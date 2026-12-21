#include "Door.h"
#include "Game.h"

Door::Door(const std::string& name, float x, float y, float w, float h, int target, float startX)
    : GameObject(name, x, y, w, h), m_target(target), m_startX(startX) {
}

void Door::update(float dt) {}
void Door::draw() {}

void Door::onClick(Game& game) {
    if (game.getPlayer().isDressed()) {
        game.goTo(m_target, m_startX);
        game.setMessage("Great!");
    }
    else {
        game.setMessage("It is cold! Wear your hat and gloves first.");
    }
}