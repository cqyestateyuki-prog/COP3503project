//
//  Tile.hpp
//  SFMLproject3
//
//  Created by QINGYU CAO on 4/1/19.
//  Copyright © 2019 QINGYU CAO. All rights reserved.
//

#ifndef Tile_hpp
#define Tile_hpp

#include <stdio.h>
using namespace std;

class Tile{
   
private:
    bool is_mine;
    bool has_flag;
    bool click;
    bool bomb;
    bool debg = false;
    Tile* neighbors[8];//pointers
    
public:
    friend class Board;
    bool check_ifismine(){
        return is_mine;//有没有mine
    }
    bool setmine(bool a){
        is_mine = a;
        return is_mine;
    }
    bool check_hasflag(){
        return has_flag;//有没有flag
    }
    bool setflag(bool a){
        has_flag = a;
        return has_flag;
    }
    bool check_click(){
        return click;//有没有被click, reveal了没有
    }
    bool setclick(bool a){
        click = a;
        return click;
    }
    bool has_bomb(bool a){
        bomb = a;
        return bomb;
    }
    bool if_bomb(){
        return bomb;
    }
    int aroundMineCount(){
        int count = 0;
        for(int i = 0;i <8; i++)
        {
            if(neighbors[i]!=nullptr){
                if(neighbors[i]->is_mine==true)
                    count++;
            }
        }
        return count;
    }
    bool setdebug(bool a){
        debg = a;
        return debg;
    }
    
    Tile(){
        for(int i = 0; i<8;i++)
            neighbors[i]=nullptr;
    }
};


#endif /* Tile_hpp */
