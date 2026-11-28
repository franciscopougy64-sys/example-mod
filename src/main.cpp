#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(PZPlayLayer, PlayLayer) {
    bool init(GJGameLevel* level, bool useReplay, bool dontCreateObjects) {
        if (level) {
            level->m_lowDetailModeToggled = true;
        }
        return PlayLayer::init(level, useReplay, dontCreateObjects);
    }
};

class $modify(PZPlayerObject, PlayerObject) {
    void update(float dt) {
        PlayerObject::update(dt);
        if (m_playerGroundParticles) m_playerGroundParticles->setVisible(false);
        if (m_trailingParticles) m_trailingParticles->setVisible(false);
        if (m_shipClickParticles) m_shipClickParticles->setVisible(false);
        if (m_vehicleGroundParticles) m_vehicleGroundParticles->setVisible(false);
        if (m_ufoClickParticles) m_ufoClickParticles->setVisible(false);
        if (m_robotBurstParticles) m_robotBurstParticles->setVisible(false);
        if (m_dashParticles) m_dashParticles->setVisible(false);
    }
};
