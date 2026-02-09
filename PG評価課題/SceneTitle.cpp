#include "SceneTitle.h"
#include "SceneGame.h" 
#include <Novice.h>

extern SceneBase* scene;

void SceneTitle::Update(char* keys, char* preKeys) {
    if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
        delete scene;
        scene = new SceneGame();
    }
}

void SceneTitle::Draw() {
    Novice::ScreenPrintf(500, 360, "PRESS SPACE", WHITE);
}