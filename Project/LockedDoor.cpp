#include "LockedDoor.h"
#include "Game.h"

LockedDoor::LockedDoor(const std::string& name, float x, float y, float w, float h, int target, float startX, const std::string& requiredItem)
	: Door(name, x, y, w, h, target, startX), m_requiredItem(requiredItem), m_isLocked(true) {
}

void LockedDoor::update(float dt) {
	// Δεν χρειάζεται να κάνουμε τίποτα εδώ για τώρα
}
void LockedDoor::draw() {
	// Δεν χρειάζεται να κάνουμε τίποτα εδώ για τώρα
}
void LockedDoor::onClick(Game& game) {
	if (m_isLocked) {
		if (game.getPlayer().hasItem(m_requiredItem)) {
			unlock();
			game.setMessage("You unlocked the door!");
		}
		else {
			game.setMessage("The door is locked! You need a " + m_requiredItem + ".");
		}
	}
	else {
		Door::onClick(game); // Κλήση της βασικής μεθόδου onClick αν η πόρτα δεν είναι κλειδωμένη
	}
}

bool LockedDoor::isLocked() const {
	return m_isLocked;
}
void LockedDoor::unlock() {
	m_isLocked = false;
}	