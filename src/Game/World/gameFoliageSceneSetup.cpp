#include "game/gameFoliageSceneSetup.h"

namespace game::foliage {

extern "C" const unsigned char foliageParameterMethods[];
extern "C" const unsigned char foliageCallbackMethods[];
extern "C" const char foliageModelCallbackName[sizeof("game::foliage::Scene::ModelCallback")];
extern "C" void initializeFoliageCallbackBase(SceneModelCallback*);
extern "C" void* memcpy(void*, const void*, size_t);

SceneParameters::SceneParameters()
    : mVtable(foliageParameterMethods), mCategory(0), mContext(nullptr), mIndex(-1),
      mEnabled(true), mFlag1d(false), mActive(false), mCapacity(800), mMode(2),
      mValue28(6.0f), mValue2c(0.8f), mValue30(0.2f), mRangeStart(20.0f),
      mRangeEnd(15.0f), mValue3c(4.0f), mValue40(0.12f) {}

SceneModelCallback::SceneModelCallback(Scene* scene) {
    initializeFoliageCallbackBase(this);
    mScene = scene;
    mVtable = foliageCallbackMethods;

    char* buffer = mName;
    if (buffer != foliageModelCallbackName) {
        constexpr int nameSize = sizeof(foliageModelCallbackName);
        const int limit = mNameCapacity < nameSize ? mNameCapacity : nameSize;
        const int length = limit - 1;
        memcpy(buffer, foliageModelCallbackName, length);
        buffer[length] = '\0';
    }
}

}  // namespace game::foliage
