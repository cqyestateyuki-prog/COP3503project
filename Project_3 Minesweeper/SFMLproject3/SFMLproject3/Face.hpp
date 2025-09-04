//
//  Face.hpp
//  SFMLproject3
//
//  Created by QINGYU CAO on 4/5/19.
//  Copyright © 2019 QINGYU CAO. All rights reserved.
//

#ifndef Face_hpp
#define Face_hpp

#include <stdio.h>
using namespace std;

class Face{
private:
    bool smile_face;//只要是true就可以restart
    bool win_face;
    bool lose_face;
    bool is_click;
public:
    friend class Board;
    void set_face(){
        smile_face = true;
        win_face = false;
        lose_face = false;
        is_click = false;
    }
    bool if_win(){
        return win_face;
    }
    void set_win(){
        smile_face = true;
        win_face = true;
        lose_face = false;
        //is_click= false;
    }
    void set_lose(){
        smile_face = true;
        win_face = false;
        lose_face = true;
        //is_click = false;
    }
    bool if_smile(){
        return smile_face;
    }
    bool if_lose(){
        return lose_face;
    }
    bool set_click(){
        is_click = true;
        return is_click;}
};



#endif /* Face_hpp */
