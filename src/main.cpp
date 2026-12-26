#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto win = CCDirector::get()->getWinSize();

        for (int i = 0; i < 80; i++) {
            float size = 2.f + CCRANDOM_0_1() * 3.f;
            auto flake = CCLayerColor::create(ccc4(255, 255, 255, 180), size, size);

            float x = CCRANDOM_0_1() * win.width;
            float y = win.height + CCRANDOM_0_1() * win.height;
            float time = 4.f + CCRANDOM_0_1() * 4.f;

            flake->setPosition({x, y});
            flake->runAction(CCRepeatForever::create(CCSequence::create(
                CCMoveTo::create(time, {x, -10.f}),
                CCPlace::create({x, win.height + 10.f}),
                nullptr
            )));

            this->addChild(flake, 100);
        }

        return true;
    }
};
