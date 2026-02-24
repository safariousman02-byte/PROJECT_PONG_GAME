#include "Ball.h"

Ball::Ball(float x, float y, float sx, float sy, float r, Color c)
: position({x, y}), speed({sx, sy}), radius(r), color(c){}

void Ball::Update() {
    position.x += speed.x;
    position.y += speed.y;

    if (position.y - radius <= 0 || position.y + radius >= GetScreenHeight()) {
        Bouncey();
    }
}

void Ball::Draw() const {

    DrawCircleV(position, radius, color);

    DrawCircleGradient(position.x, position.y, radius + 5, Fade(color, 0.3f), BLACK);
}

void Ball::Reset(float x, float y) {

    position = {x, y};
    speed.x *= -1;
}
