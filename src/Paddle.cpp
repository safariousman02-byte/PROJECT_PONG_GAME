#include "Paddle.h"

Paddle::Paddle(float startx, float starty, float w, float h, float s, Color c)
:x(startx), y(starty), width(w), height(h), speed(s), color(c) {}

void Paddle::Update(int upkey, int downkey) {
    if (IsKeyDown(upkey) && y > 0) y -= speed;
    if (IsKeyDown(downkey) && y + height < GetScreenHeight()) y += speed;
}

void Paddle::Draw() const {
    DrawRectangleRounded(GetRect(), 0.5f, 8, color);
}