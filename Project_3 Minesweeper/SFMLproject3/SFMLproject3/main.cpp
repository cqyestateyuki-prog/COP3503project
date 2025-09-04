#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include "Board.hpp"
#include "Tile.hpp"
#include <map>
#include <iostream>
using namespace std;
using std::map;
int main()
{
    sf::RenderWindow window(sf::VideoMode(800,600),"Minesweeper");
    map<string,sf::Texture> Alltextures;
    map<int,sf::Texture>digittextures;
    //还差digit的image没有load
    sf::Texture mineTexture,tile_hiddenTexture,tile_revealedTexture,flagTexture,debugTexture,face_happyTexture,face_loseTexture,face_winTexture,number_1Texture,number_2Texture,number_3Texture,number_4Texture,number_5Texture,number_6Texture,number_7Texture,number_8Texture,test1Texture,test2Texture,test3Texture,digit0Texture,digit1Texture,digit2Texture,digit3Texture,digit4Texture,digit5Texture,digit6Texture,digit7Texture,digit8Texture,digit9Texture,negativeTexture;
    tile_hiddenTexture.loadFromFile("images/tile_hidden.png");
    tile_revealedTexture.loadFromFile("images/tile_revealed.png");
    flagTexture.loadFromFile("images/flag.png");
    mineTexture.loadFromFile("images/mine.png");
    debugTexture.loadFromFile("images/debug.png");
    face_happyTexture.loadFromFile("images/face_happy.png");
    face_winTexture.loadFromFile("images/face_win.png");
    face_loseTexture.loadFromFile("images/face_lose.png");
    number_1Texture.loadFromFile("images/number_1.png");
    number_2Texture.loadFromFile("images/number_2.png");
    number_3Texture.loadFromFile("images/number_3.png");
    number_4Texture.loadFromFile("images/number_4.png");
    number_5Texture.loadFromFile("images/number_5.png");
    number_6Texture.loadFromFile("images/number_6.png");
    number_7Texture.loadFromFile("images/number_7.png");
    number_8Texture.loadFromFile("images/number_8.png");
    test1Texture.loadFromFile("images/test_1.png");
    test2Texture.loadFromFile("images/test_2.png");
    test3Texture.loadFromFile("images/Test_3.png");
    
    //todo  一片一片的load
    digit0Texture.loadFromFile("images/digits.png",sf::IntRect(0,0,21,32));
    digit1Texture.loadFromFile("images/digits.png",sf::IntRect(21,0,21,32));
    digit2Texture.loadFromFile("images/digits.png",sf::IntRect(42,0,21,32));
    digit3Texture.loadFromFile("images/digits.png",sf::IntRect(63,0,21,32));
    digit4Texture.loadFromFile("images/digits.png",sf::IntRect(84,0,21,32));
    digit5Texture.loadFromFile("images/digits.png",sf::IntRect(105,0,21,32));
    digit6Texture.loadFromFile("images/digits.png",sf::IntRect(126,0,21,32));
    digit7Texture.loadFromFile("images/digits.png",sf::IntRect(147,0,21,32));
    digit8Texture.loadFromFile("images/digits.png",sf::IntRect(168,0,21,32));
    digit9Texture.loadFromFile("images/digits.png",sf::IntRect(189,0,21,32));
    negativeTexture.loadFromFile("images/digits.png",sf::IntRect(210,0,21,32));
    
    digittextures.emplace(0,digit0Texture);
    digittextures.emplace(1,digit1Texture);
    digittextures.emplace(2,digit2Texture);
    digittextures.emplace(3,digit3Texture);
    digittextures.emplace(4,digit4Texture);
    digittextures.emplace(5,digit5Texture);
    digittextures.emplace(6,digit6Texture);
    digittextures.emplace(7,digit7Texture);
    digittextures.emplace(8,digit8Texture);
    digittextures.emplace(9,digit9Texture);
    Alltextures.emplace("negative",negativeTexture);
    
    Alltextures.emplace("mine",mineTexture);
    Alltextures.emplace("flag",flagTexture);
    Alltextures.emplace("tile_hidden",tile_hiddenTexture);
    Alltextures.emplace("tile_revealed",tile_revealedTexture);
    Alltextures.emplace("debug",debugTexture);
    Alltextures.emplace("face_happy",face_happyTexture);
    Alltextures.emplace("face_lose",face_loseTexture);
    Alltextures.emplace("number_1",number_1Texture);
    Alltextures.emplace("number_2",number_2Texture);
    Alltextures.emplace("number_3",number_3Texture);
    Alltextures.emplace("number_4",number_4Texture);
    Alltextures.emplace("number_5",number_5Texture);
    Alltextures.emplace("number_6",number_6Texture);
    Alltextures.emplace("number_7",number_7Texture);
    Alltextures.emplace("number_8",number_8Texture);
    Alltextures.emplace("face_win",face_winTexture);
    Alltextures.emplace("test1",test1Texture);
    Alltextures.emplace("test2",test2Texture);
    Alltextures.emplace("test3",test3Texture);
    
    sf::Sprite test1sprite,test2sprite,test3sprite,minesprite,flagsprite,tile_hiddensprite,tile_revealedsprite,debugsprite,face_happysprite,face_winsprite,face_losesprite,number_1sprite,number_2sprite,number_3sprite,number_4sprite,number_5sprite,number_6sprite,number_7sprite,number_8sprite;
    
    minesprite.setTexture(Alltextures["mine"]);
    flagsprite.setTexture(Alltextures["flag"]);
    tile_hiddensprite.setTexture(Alltextures["tile_hidden"]);
    tile_revealedsprite.setTexture(Alltextures["tile_revealed"]);
    debugsprite.setTexture(Alltextures["debug"]);
    face_happysprite.setTexture(Alltextures["face_happy"]);
    face_winsprite.setTexture(Alltextures["face_win"]);
    face_losesprite.setTexture(Alltextures["face_lose"]);
    number_1sprite.setTexture(Alltextures["number_1"]);
    number_2sprite.setTexture(Alltextures["number_2"]);
    number_3sprite.setTexture(Alltextures["number_3"]);
    number_4sprite.setTexture(Alltextures["number_4"]);
    number_5sprite.setTexture(Alltextures["number_5"]);
    number_6sprite.setTexture(Alltextures["number_6"]);
    number_7sprite.setTexture(Alltextures["number_7"]);
    number_8sprite.setTexture(Alltextures["number_8"]);
    test1sprite.setTexture(Alltextures["test1"]);
    test2sprite.setTexture(Alltextures["test2"]);
    test3sprite.setTexture(Alltextures["test3"]);
    
    Board board;
    board.clearboard();
    board.assign_mine();
    board.assign_pointers();
    board.totalmines_count();
    
    //处理事件
    while(window.isOpen())
    {
        sf::Vector2i pos = sf::Mouse::getPosition(window);
        int x = pos.x/32;//得到press的点是在哪个tile[x][y]上面
        int y = pos.y/32;
       
        sf::Event event;
        while(window.pollEvent(event))
        {
            board.check_ifwin();
            if(event.type == sf::Event::Closed)
                window.close();
            
            else if(event.type == sf::Event::MouseButtonPressed){
                if (event.mouseButton.button == sf::Mouse::Left){//如果按下左鼠标，是不是alive
                  
                    //position 限制tile 范围内
                    if(pos.x >= 0 && pos.x <= 800 && pos.y>=0 && pos.y <= 512 && board.gameover1()==false && board.is_flag(x,y)==false){
                        board.set_click(x, y,true);
                        board.check_ifwin();
                        if(board.is_mine(x, y))
                            board.die();
                        //输掉游戏
                    }
                    else if(pos.x >= 352 && pos.x <= 416 && pos.y>512 && pos.y<= 576){//position限制笑脸范围
                        board.restart();
                    }
                    else if(pos.x>=480 && pos.x<=544 && pos.y> 512 && pos.y<=576){//debug范围
                        if(board.debugmode1()==false)
                            board.debug();
                        else
                            board.quit_debug();
                    }
                    
                    else if(pos.x >544 && pos.x<=608 && pos.y > 512 && pos.y <=576 && board.gameover1()==false){//test1范围
                        board.restart_test("boards/testboard1.brd");
                    }
                    else if(pos.x > 608 && pos.x <= 672 && pos.y> 512 && pos.y<=576 && board.gameover1()==false){//test2范围
                         board.restart_test("boards/testboard2.brd");
                    }
                    else if(pos.x > 672 && pos.x <= 736 && pos.y> 512 && pos.y<=576 && board.gameover1()==false){//test3范围
                        board.restart_test("boards/testboard3.brd");
                    }
                }//event left
                
                if (event.mouseButton.button == sf::Mouse::Right && pos.x>=0 && pos.x <=800 && pos.y >=0 && pos.y<=512){//如果按下右鼠标
                    if(board.is_flag(x, y)== true && board.is_click(x, y)==false && board.gameover1()==false ){
                        board.unflag_it(x, y);
                        board.check_ifwin();
                    }
                    else if(board.is_flag(x, y)== false &&  board.is_click(x, y)==false && board.gameover1()==false){
                        board.flag_it(x, y);
                        board.check_ifwin();
                    }
                        //如果是tile hidden的状态，按下去会插flag；如果不是，无事发生；如果已经有flag了，再按一次flag没掉
                    }//event right
                }//最大的else if
            
        }//while
       window.clear(sf::Color::White);
       
        //draw objects
        for(int i = 0;i<25;i++){
            for(int j = 0; j< 16;j++){
                sf::Sprite sprite1,sprite2;
                //先确定tile是click还是unclick，click有flag还是没flag，没flag的话是mine还是不是mine；unclick是没reveal
                if( board.is_click(i, j)==true){//如果被click了是true，reveal
                        sprite1 = tile_revealedsprite;
                        sprite1.setPosition(i*32,j*32);
                        window.draw(sprite1);
                        
                        if(board.is_mine(i, j)){
                            sprite2 = minesprite;
                            sprite2.setPosition(i*32,j*32);
                            window.draw(sprite2);
                        }
                
                        else{//点一下出一片
                            if(board.is_click(i,j)== true && board.mine_count(i, j)==0 && board.is_mine(i, j)==false){
                                board.set_theset(i, j);
                            }
                            else{
                                sprite1 = tile_revealedsprite;
                                sprite1.setPosition(i*32,j*32);
                                window.draw(sprite1);
                            
                                //如果是周围有一个雷，几个雷，sprite2就是数字x几
                                if(board.is_click(i,j)== true && board.mine_count(i, j)==1 ){//&& board.is_mine(i, j)==false
                                    sprite2 = number_1sprite;
                                }
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==2 && board.is_mine(i, j)==false)
                                    sprite2 = number_2sprite;
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==3 && board.is_mine(i, j)==false)
                                    sprite2 = number_3sprite;
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==4 && board.is_mine(i, j)==false)
                                    sprite2 = number_4sprite;
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==5 && board.is_mine(i, j)==false)
                                    sprite2 = number_5sprite;
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==6 && board.is_mine(i, j)==false)
                                    sprite2 = number_6sprite;
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==7 && board.is_mine(i, j)==false)
                                    sprite2 = number_7sprite;
                                else if(board.is_click(i,j)== true && board.mine_count(i, j)==8 && board.is_mine(i, j)==false)
                                    sprite2 = number_8sprite;
                                sprite2.setPosition(i*32,j*32);
                                window.draw(sprite2);
                            }
                        }
                    }
        
                //board.is_click(i, j)==false
                else{//如果没有被click，是hidden的，false的话
                    sprite1 = tile_hiddensprite;
                    sprite1.setPosition(i*32,j*32);
                    window.draw(sprite1);
                    
                    if(board.is_flag(i, j)){
                        sprite2 = flagsprite;
                        sprite2.setPosition(i*32,j*32);
                        window.draw(sprite2);
                    }
                    if(board.has_debug(i, j)){
                        sprite2 = minesprite;
                        sprite2.setPosition(i*32,j*32);
                        window.draw(sprite2);
                    }
                }//else end
            }
        }//for loop tiles end

        //画出笑脸
        sf::Sprite sprite3;
        //正常笑脸
        if(board.loseface()==false && board.winface() == false && board.smileface()==true){
            sprite3 = face_happysprite;
            sprite3.setPosition(352, 512);
            window.draw(sprite3);
        }
        //输掉的时候
        else if(board.loseface() == true && board.winface() == false && board.smileface()==true){
            sprite3 = face_losesprite;
            sprite3.setPosition(352, 512);
            window.draw(sprite3);
        }
        //赢了winning face
        else if(board.loseface()==false && board.winface() == true && board.smileface()==true){
            sprite3 = face_winsprite;
            sprite3.setPosition(352, 512);
            window.draw(sprite3);
        }
        
        //画debug
        sf::Sprite sprite4;
        sprite4 = debugsprite;
        sprite4.setPosition(480,512);
        window.draw(sprite4);
        
        //画test1，2，3
        sf::Sprite sprite5,sprite6,sprite7;
        sprite5 = test1sprite;
        sprite6 = test2sprite;
        sprite7 = test3sprite;
        sprite5.setPosition(544,512);
        window.draw(sprite5);
        sprite6.setPosition(608,512);
        window.draw(sprite6);
        sprite7.setPosition(672,512);
        window.draw(sprite7);
        
        ////画mine和数字的display,不知道用3位还是4位的？？？
        sf::Sprite sprite_a,sprite_b,sprite_c;
        if(board.remainmines_count()>=0){
            int aa, bb, cc;
            aa = board.remainmines_count() / 100; //百位
            bb = (board.remainmines_count()/10) % 10; //十位
            cc = board.remainmines_count() % 10;
            sprite_a.setTexture(digittextures[aa]);
            sprite_b.setTexture(digittextures[bb]);
            sprite_c.setTexture(digittextures[cc]);
        }
        else{
            int reverse = -board.remainmines_count();
            int aa, bb, cc;
            aa = reverse / 100; //百位
            bb = (reverse /10) % 10; //十位
            cc = reverse %10; //个位
            if(aa==0){
                string neg= "-";//digittextures[10]规定10号就是它
                sprite_a.setTexture(Alltextures["negative"]);
                sprite_b.setTexture(digittextures[bb]);
                sprite_c.setTexture(digittextures[cc]);
            }
            else{
                sprite_a.setTexture(digittextures[aa]);
                sprite_b.setTexture(digittextures[bb]);
                sprite_c.setTexture(digittextures[cc]);
            }
        }
        sprite_a.setPosition(0,512);
        sprite_b.setPosition(21,512);
        sprite_c.setPosition(42,512);
        window.draw(sprite_a);
        window.draw(sprite_b);
        window.draw(sprite_c);
        
        window.display();
    }
    return 0;
}

//对于每一个Tile, reveal了没有,没有的话直接画那个盖着的图 完事了
//reveal了的话,是不是雷 是雷的话画一个雷 完事,不是雷的话 周围有没有雷 有的话画数字 没有的话不管
//click 了，是雷，画全部雷（包括没有被click的雷）

//剩余任务：
//load test1,test2,test3
//（其实还有一点点问题就是 正常扫雷会保证你第一次点到的不是雷）
//我的想法是 如果第一次点到雷了 重新生成一遍 如果再点到 再重新生成
