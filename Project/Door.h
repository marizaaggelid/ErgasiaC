#pragma once
#include <string>
#include "GameObject.h"

// Η κλάση Door αντιπροσωπεύει μια πόρτα που οδηγεί σε άλλη πίστα. Κληρονομεί από την GameObject και προσθέτει πληροφορίες για το στόχο και τη θέση εκκίνησης.
class Door : public GameObject {
protected:
	int m_target;    // σε ποια πίστα οδηγεί
	float m_startX;  // πού εμφανίζεται το κορίτσι
public:
	Door(const std::string& name, float x, float y, float w, float h, int target, float startX)
		: GameObject(name, x, y, w, h), m_target(target), m_startX(startX) {
	}
	void update(float dt) override {}
	void draw() override {}
	void onClick(Game& game) override;
		
};

