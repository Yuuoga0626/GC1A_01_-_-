#pragma once
#include "Vector2.h"
class Player {
private:
    Vector2 pos_;
    float speed_;
    int radius_;
    int hp_;

public:
    Player();

    void Update(char* keys);
    void Draw();

    Vector2 GetPos()  { return pos_; }
    int GetRadius()  { return radius_; }
    int GetHP() { return hp_; }        
    void Damage(int dmg) { hp_ -= dmg; } 

};
