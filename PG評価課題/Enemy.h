#pragma once
#include "Vector2.h"
class Enemy {
private:
    Vector2 pos_;
    float speed_;
    int radius_;
    bool isAlive_;

public:
    Enemy();

    void Update(Vector2 target);
    void Draw();
    void Respawn(int index);
    void Kill();

    Vector2 GetPos() { return pos_; }
    int GetRadius() { return radius_; }
    bool IsAlive() { return isAlive_; }
};

