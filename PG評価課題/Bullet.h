#pragma once
#include"Vector2.h"
class Bullet {
private:
    Vector2 pos_;
    float speed_;
    bool isAlive_;

public:
    Bullet();

    void Fire(Vector2 start);
    void Update();
    void Draw() ;

    bool IsAlive()  { return isAlive_; }
    Vector2 GetPos()  { return pos_; }
    int GetRadius()  { return 6; }
};
