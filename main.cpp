#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(NoNGMenuLayer, MenuLayer) {
	bool init() {
		if (!MenuLayer::init()) return false;

		// Busca el botón de Newgrounds por su ID en cualquier parte del menú
		if (auto btn = this->getChildByIDRecursive("newgrounds-button")) {
			auto parent = btn->getParent();
			btn->removeFromParent();

			// Reajusta el layout del menú que lo contenía
			if (parent) parent->updateLayout();
		}

		return true;
	}
};
