#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(MyPlayLayer, PlayLayer) {
    bool init(GJGameLevel* level, bool useReplay, bool dontCreateObjects) {
        if (level) {
            level->m_lowDetailModeToggled = true;
        }
        return PlayLayer::init(level, useReplay, dontCreateObjects);
    }
};

class $modify(MyPlayerObject, PlayerObject) {
    void update(float dt) {
        PlayerObject::update(dt);
        if (m_playerGroundParticles) m_playerGroundParticles->setVisible(false);
        if (m_trailingParticles) m_trailingParticles->setVisible(false);
        if (m_shipClickParticles) m_shipClickParticles->setVisible(false);
        if (m_vehicleGroundParticles) m_vehicleGroundParticles->setVisible(false);
        if (m_ufoClickParticles) m_ufoClickParticles->setVisible(false);
        if (m_robotBurstParticles) m_robotBurstParticles->setVisible(false);
        if (m_dashParticles) m_dashParticles->setVisible(false);
        if (m_swingBurstParticles1) m_swingBurstParticles1->setVisible(false);
        if (m_swingBurstParticles2) m_swingBurstParticles2->setVisible(false);
    }
};
