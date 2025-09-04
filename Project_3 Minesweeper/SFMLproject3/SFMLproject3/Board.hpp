//
//  Board.hpp
//  SFMLproject3
//
//  Created by QINGYU CAO on 4/1/19.
//  Copyright © 2019 QINGYU CAO. All rights reserved.
//

#ifndef Board_hpp
#define Board_hpp
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include "Tile.hpp"
#include "Face.hpp"
#include <stdio.h>
using namespace std;
class Tile;
class Face;
class Board{
    
private:
    Tile tile[25][16];
    int remain_mine_count;
    Face face;
    bool gameover = false;
    bool debugmode = false;
    int total_mine_count = 0;
    int flag_count = 0;
    
public:
    friend class Tile;
    
    //需要一个function setup 所有状态，先全部分配成 不是mine，没有flag，没被reveal的，没被click的
    void clearboard(){
        for(int i = 0;i<25;i++){
            for(int j =0;j<16;j++){
                tile[i][j].setclick(false);
                tile[i][j].setflag(false);
                tile[i][j].setmine(false);
                tile[i][j].has_bomb(false);
                tile[i][j].setdebug(false);
            }
        }
        face.set_face();
       
    }
    
    //判断分配mine，放mine 50， 分配is mine, （draw mine）
    void assign_mine(){
        int count = 0;
        while(count < 50)
        {
            int r = rand()%25;
            int c = rand()%16;
            if( tile[r][c].is_mine == false){
                tile[r][c].is_mine = true;
                count++;
            }
            else if(tile[r][c].is_mine == true){
                r = rand()%25;
                c = rand()%16;
                continue;
            }
        }
    };
    
    //分配指针
    void assign_pointers(){
        for(int i = 0;i<25;i++){
            for(int j =0;j<16;j++){
                if(i-1<0 || j-1<0)
                    tile[i][j].neighbors[0] = nullptr;
                else
                    tile[i][j].neighbors[0] = &tile[i-1][j-1];
                if(j-1<0)
                    tile[i][j].neighbors[1] = nullptr;
                else
                    tile[i][j].neighbors[1] = &tile[i][j-1];
                if(j-1<0 || i+1>=25)//等于25就越界了
                    tile[i][j].neighbors[2] = nullptr;
                else
                    tile[i][j].neighbors[2] = &tile[i+1][j-1];
                if(i-1<0)
                    tile[i][j].neighbors[3] = nullptr;
                else
                    tile[i][j].neighbors[3] = &tile[i-1][j];
                if(i+1>=25)
                    tile[i][j].neighbors[4] = nullptr;
                else
                    tile[i][j].neighbors[4] = &tile[i+1][j];
                if(j+1>=16 || i-1<0)
                    tile[i][j].neighbors[5] = nullptr;
                else
                    tile[i][j].neighbors[5] = &tile[i-1][j+1];
                if(j+1>=16)
                    tile[i][j].neighbors[6] = nullptr;
                else
                    tile[i][j].neighbors[6] = &tile[i][j+1];
                if(i+1>=25||j+1>=16)
                    tile[i][j].neighbors[7] = nullptr;
                else
                    tile[i][j].neighbors[7] = &tile[i+1][j+1];
            }
        }
    }
    
    bool is_mine(int i,int j){
        return tile[i][j].check_ifismine();
    }
    bool is_click(int i, int j){
        return tile[i][j].check_click();
    }
    bool is_flag(int i, int j){
        return tile[i][j].check_hasflag();
    }
    int mine_count(int i, int j){
        return tile[i][j].aroundMineCount();
    }
    bool set_click(int i, int j,bool a){
        return tile[i][j].setclick(a);
    }
    bool set_mine(int i, int j,bool a){
        return tile[i][j].setmine(a);
    }
    bool set_flag(int i, int j, bool a){
        return tile[i][j].setflag(a);
    }
    void set_theset(int i, int j){
        remainmines_count();
        for(int a = 0; a< 8; a++){
            if( tile[i][j].neighbors[a]!=nullptr){
                if(tile[i][j].neighbors[a]->has_flag){
                    tile[i][j].neighbors[a]->has_flag = false;
                    flag_count--;
                }
                tile[i][j].neighbors[a]->setclick(true);
            }
        }
    }
    bool set_bomb(int i, int j,bool a){//是否爆炸
        return tile[i][j].has_bomb(a);
    }
    bool has_bomb(int i, int j){
        return tile[i][j].if_bomb();
    }
    
    //face class
    void winning(){
        face.set_win();
    }
    void losing(){
        face.set_lose();
    }
    bool smileface(){
        return face.if_smile();
    }
    bool winface(){
        return face.if_win();
    }
    bool loseface(){
        return face.if_lose();
    }
    bool face_is_click(){
        return face.is_click;
    }
    void set_face_click(){
        face.set_click();
        
    }

    void check_ifwin(){////check everytime
        int condition_flag = 0;
        int condition_reveal = 0;
        for(int i = 0; i<25; i++){
            for(int j = 0; j<16;j++){
                
                if(tile[i][j].check_ifismine() && tile[i][j].check_hasflag()){
                    condition_flag++;//当condition1 = total mine count 并且condition2 = 400 - total mine count时
                }
                if(tile[i][j].check_ifismine()==false && tile[i][j].check_click())
                    condition_reveal++;
            }
        }
        int reveal_count = 400 - flag_count;
        if(total_mine_count == condition_flag && reveal_count == condition_reveal){
            winning();
            gameover = true;
        }
    }
    void die(){
        for(int i = 0; i<25; i++){
            for(int j = 0; j<16;j++){
            
                if(tile[i][j].check_ifismine()){
                    tile[i][j].has_bomb(true);
                    tile[i][j].setclick(true);
                }
            }
        }
        losing();
        gameover = true;
    }
    void restart(){
        clearboard();
        assign_mine();
        assign_pointers();
        totalmines_count();
        gameover = false;
        debugmode = false;
        flag_count = 0;
    }
    //emmmmmmmmm
    void restart_test(string filename){
        clearboard();
        loadtest(filename);//assign mine
        assign_pointers();
        totalmines_count();
        gameover = false;
        debugmode = false;
        flag_count = 0;
    }
    bool gameover1(){
        return gameover;
    }
    
    //debug
    void debug(){
        for(int i = 0; i<25; i++){
            for(int j = 0; j<16;j++){
                if(tile[i][j].check_ifismine()){
                    tile[i][j].setdebug(true);
                }
            }
        }
        debugmode = true;
    }
    bool has_debug(int i, int j){
        return tile[i][j].debg;
    }
    void quit_debug(){
        for(int i = 0; i<25; i++){
            for(int j = 0; j<16;j++){
                if(tile[i][j].check_ifismine()){
                    tile[i][j].setdebug(false);
                }
            }
        }
        debugmode = false;
    }
    bool debugmode1(){
        return debugmode;
    }
    
    void flag_it(int x, int y){
        set_flag(x, y, true);
        flag_count++;
    }
    void unflag_it(int x, int y){
        set_flag(x,y,false);
        flag_count--;
    }
    
    int remainmines_count(){
        remain_mine_count = total_mine_count - flag_count;
        return remain_mine_count;
    }
    void totalmines_count(){
        total_mine_count = 0;
        for(int i = 0; i<25; i++){
            for(int j = 0; j<16;j++){
                if(tile[i][j].check_ifismine()){
                    total_mine_count++;
                }
            }
        }
    }
    
    //先存在一个临时变量里 然后检查这个变量的值
    //是0就在对应位置不放雷 是1就在对应位置放雷
    //要关注的一个问题是 你的i是0～24 就是25行 然后读文件的时候是一行一行读 所以要关注一下放的下标
    //我们画东西什么的  都是一列一列来的
    void loadtest(string filename){//实际上是assign mine用
        ifstream file(filename);
        char value;
        if(file.is_open()){
            for(int i = 0; i< 16; i++){
                for(int j = 0; j < 25;j++){
                    file >> value;
                    //cout << value;
                    if(value == '1')
                        tile[j][i].setmine(true);
                    else if(value == '0')
                        tile[j][i].setmine(false);
                }
            }
                
        }//if file is open
    }//void loadtest end
    
};

#endif /* Board_hpp */

