#pragma once 
#include "raylib.h"

class Paddle {

    private:
        float x, y;
        float width, height;
        float speed;
        Color color;

    public:

        Paddle(float startx, float starty, float w, float h, float s, Color c);

        void Update(int upkey, int downkey);
        void Draw() const;

        Rectangle GetRect() const {

            return {

                x, y, width, height
            };
        };

};