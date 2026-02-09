#pragma once
#include "SceneBase.h"
#include "Player.h"
#include "Enemy.h"
#include "Bullet.h"

class SceneGame : public SceneBase {
private:
    Player* player_;
    static const int kEnemyCount = 3;
    Enemy* enemies_[kEnemyCount];
    Bullet* bullet_;

public:
    SceneGame();
    ~SceneGame();

    void Update(char* keys, char* preKeys) override;
    void Draw() override;
};