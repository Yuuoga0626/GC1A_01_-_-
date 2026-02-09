#include "SceneGameOver.h"
#include "SceneTitle.h"
#include <Novice.h>

extern SceneBase* scene;

void SceneGameOver::Update(char* keys, char* preKeys) {
    if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
        delete scene;
        scene = new SceneTitle();
    }
}

void SceneGameOver::Draw() {
    Novice::ScreenPrintf(600, 360, "GAME OVER", WHITE);
    Novice::ScreenPrintf(580, 400, "PRESS SPACE");
}