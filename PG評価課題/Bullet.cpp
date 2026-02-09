#include "Bullet.h"
#include"Novice.h"

Bullet::Bullet() {
    pos_ = { 0,0 };
    isAlive_ = false;
    speed_ = 8.0f;
}

void Bullet::Fire(Vector2 start) {
    pos_ = start;
    isAlive_ = true;
}

void Bullet::Update() {
    if (!isAlive_) return;
    pos_.y -= speed_;
    if (pos_.y < 0) {
        isAlive_ = false;
    }
}

void Bullet::Draw()  {
    if (!isAlive_) return;
    Novice::DrawEllipse(
        (int)pos_.x, (int)pos_.y,
        6, 6,
        0.0f, RED, kFillModeSolid
    );
}