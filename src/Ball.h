#pragma once
#include "raylib.h"

class Ball {

    private:
        Vector2 position;
        Vector2 speed;
        float radius;
        Color color;

    public:
        Ball(float x, float y, float sx, float sy, float r, Color c);

        void Update();
        void Draw() const;

        void Bouncex() {
            speed.x *= -1;
        }

        void Bouncey() {
            speed.y *= -1;
        }

        Vector2 Getposition() const {
            return position;
        }

        float GetRadius() const {
            return radius;
        }

        void Reset(float x, float y);
};