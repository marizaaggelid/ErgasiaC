#pragma once
#include <string>
#include "GameObject.h"

// Αόρατη περιοχή πάνω στην πόρτα της φωτογραφίας
class Door : public GameObject {
private:
    int m_target;    // σε ποια πίστα οδηγεί
    float m_startX;  // πού εμφανίζεται το κορίτσι

public:
    Door(const std::string& name, float x, float y, float w, float h, int target, float startX);

    void update(float dt) override;
    void draw() override;
    void onClick(Game& game) override;
};

