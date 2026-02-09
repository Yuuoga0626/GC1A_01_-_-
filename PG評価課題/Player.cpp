#include "Player.h"
#include"Novice.h"

Player::Player() {
    pos_ = { 640, 600 };
    speed_ = 5.0f;
    radius_ = 16;
    hp_ = 3;
}

void Player::Update(char* keys) {
    if (keys[DIK_A]) {
        pos_.x -= speed_;
    }
    if (keys[DIK_D]) {
        pos_.x += speed_;
    }
    if (keys[DIK_W]) {
        pos_.y -= speed_;
    }
    if (keys[DIK_S]) {
        pos_.y += speed_;
    }
}

void Player::Draw()  {
    Novice::DrawEllipse(
        (int)pos_.x, (int)pos_.y,
        radius_, radius_,
        0.0f, WHITE, kFillModeSolid
    );
}