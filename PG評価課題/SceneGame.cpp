#include "SceneGame.h"
#include "SceneGameOver.h"
#include <Novice.h>
#include<math.h>

bool IsHit(Vector2 a, int ar, Vector2 b, int br) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    return (dx * dx + dy * dy) <= (ar + br) * (ar + br);
}

extern SceneBase* scene;

SceneGame::SceneGame() {
    player_ = new Player();
    bullet_ = new Bullet();

    for (int i = 0; i < kEnemyCount; i++) {
        enemies_[i] = new Enemy();
        enemies_[i]->Respawn(i);
    }
}

SceneGame::~SceneGame() {
    delete player_;
    delete bullet_;
    for (int i = 0; i < kEnemyCount; i++) {
        delete enemies_[i];
    }
}

void SceneGame::Update(char* keys, char* preKeys) {
    player_->Update(keys);

    for (int i = 0; i < kEnemyCount; i++) {
        if (!enemies_[i]->IsAlive()) {
            enemies_[i]->Respawn(i);
        }
    }

    for (int i = 0; i < kEnemyCount; i++) {
        enemies_[i]->Update(player_->GetPos());
    }

    if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
        if (!bullet_->IsAlive()) {
            bullet_->Fire(player_->GetPos());
        }
    }

    bullet_->Update();

    for (int i = 0; i < kEnemyCount; i++) {
        if (bullet_->IsAlive() && enemies_[i]->IsAlive()) {
            if (IsHit(
                bullet_->GetPos(), bullet_->GetRadius(),
                enemies_[i]->GetPos(), enemies_[i]->GetRadius())) {

                enemies_[i]->Kill();
            }
        }
    }

    for (int i = 0; i < kEnemyCount; i++) {
        if (enemies_[i]->IsAlive()) {
            if (IsHit(
                player_->GetPos(), player_->GetRadius(),
                enemies_[i]->GetPos(), enemies_[i]->GetRadius())) {

                enemies_[i]->Kill();
                player_->Damage(1);
            }
        }
    }

   
    if (player_->GetHP() <= 0) {
        delete scene;
        scene = new SceneGameOver();
    }
}

void SceneGame::Draw() {
    player_->Draw();
    for (int i = 0; i < kEnemyCount; i++) {
        enemies_[i]->Draw();
    }
    bullet_->Draw();

    Novice::ScreenPrintf(5, 5, "PlayerHP : %d", player_->GetHP());
    Novice::ScreenPrintf(5, 20, "Move : WASD");
    Novice::ScreenPrintf(5, 35, "Bullet : SPACE");
}