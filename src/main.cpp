#include <Geode/Geode.hpp>

using namespace geode::prelude;

class BetterFullscreen : public Mod {
	const char* const id = "sukirane.better_fullscreen";

	void init() {
		logInfo() << "Better Fullscreen loaded — press F11 to toggle fullscreen";
	}
};

class F11Fullscreen : geode::modify<GameLayer> {
	const void keyPressed(cocos2d::Keyboard::KeyCode keyCode, cocos2d::Event* event, GameLayer* self) {
		this->super(keyCode, event);
		if (keyCode==cocos2d::Keyboard::KeyCode::KEY_F11) {
			auto* gl=cocos2d::GL::getInstance();
			gl->setFullscreen(!gl->isFullscreen());
		}
	}
};
