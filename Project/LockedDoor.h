#pragma once
#include "Door.h"	
#include <string>

class LockedDoor : public Door {
protected:
	std::string m_requiredItem; // Το αντικείμενο που απαιτείται για να ανοίξει η πόρτα
	bool m_isLocked; // Καταγράφει αν η πόρτα είναι κλειδωμένη ή όχι
public:
	LockedDoor(const std::string& name, float x, float y, float w, float h, int target, float startX, const std::string& requiredItem);

	void update(float dt) override;
	void draw() override;
	void onClick(Game& game) override;
	bool isLocked() const; // Επιστρέφει αν η πόρτα είναι κλειδωμένη
	void unlock(); // Ξεκλειδώνει την πόρτα
};
