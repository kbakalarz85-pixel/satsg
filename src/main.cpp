#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(HatPlayerObject, PlayerObject) {
    bool init(int player, int ship, GJBaseGameLayer* gameLayer, cocos2d::CCLayer* layer, bool playLayer) {
        if (!PlayerObject::init(player, ship, gameLayer, layer, playLayer)) {
            return false;
        }

        auto hat = CCSprite::create("czapka.png"_spr);
        if (hat) {
            hat->setPosition({ 0.f, 15.f });
            hat->setScale(0.15f);
            hat->setZOrder(10);
            this->addChild(hat);
        }

        return true;
    }
};
