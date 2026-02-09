#pragma once
#include "SceneBase.h"

class SceneGameOver : public SceneBase {
public:
    void Update(char* keys, char* preKeys) override;
    void Draw() override;
};