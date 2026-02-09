#include "Enemy.h"
#include"Novice.h"
#include <math.h>
Enemy::Enemy() {
    isAlive_ = false;
}

void Enemy::Respawn(int index) {
    pos_.x = float(200 + index * 400);
    pos_.y = 0;
    speed_ = 3.0f;
    radius_ = 16;
    isAlive_ = true;
}

void Enemy::Update(Vector2 target) {
    if (!isAlive_) return;

    float dx = target.x - pos_.x;
    float dy = target.y - pos_.y;

    float length = sqrtf(dx * dx + dy * dy);
    if (length == 0.0f) return;

    dx /= length;
    dy /= length;

    pos_.x += dx * speed_;
    pos_.y += dy * speed_;
}

void Enemy::Kill() {
    isAlive_ = false;
}

void Enemy::Draw()  {
    if (!isAlive_) return;
    Novice::DrawEllipse(
        (int)pos_.x, (int)pos_.y,
        radius_, radius_,
        0.0f, BLUE, kFillModeSolid
    );
}

