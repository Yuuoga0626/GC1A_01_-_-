#pragma once

class SceneBase {
public:
    virtual void Update(char* keys, char* preKeys) = 0;
    virtual void Draw() = 0;
    virtual ~SceneBase() {}
};