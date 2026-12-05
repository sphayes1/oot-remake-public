#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game::foliage {

class Scene;

struct SceneParameters {
    SceneParameters();

    const void* mVtable;
    int32_t mCategory;
    void* mContext;
    int32_t mIndex;
    bool mEnabled;
    bool mFlag1d;
    uint8_t mReserved1e;
    bool mActive;
    int32_t mCapacity;
    int32_t mMode;
    float mValue28;
    float mValue2c;
    float mValue30;
    float mRangeStart;
    float mRangeEnd;
    float mValue3c;
    float mValue40;
};

struct SceneModelCallback {
    explicit SceneModelCallback(Scene* scene);

    const void* mVtable;
    uint8_t mReserved08[0xd8 - 0x08];
    char* mName;
    int32_t mNameCapacity;
    uint8_t mReservedE4[0x128 - 0xe4];
    Scene* mScene;
};

static_assert(offsetof(SceneParameters, mIndex) == 0x18);
static_assert(offsetof(SceneParameters, mCapacity) == 0x20);
static_assert(offsetof(SceneParameters, mValue40) == 0x40);
static_assert(sizeof(SceneParameters) == 0x48);
static_assert(offsetof(SceneModelCallback, mName) == 0xd8);
static_assert(offsetof(SceneModelCallback, mScene) == 0x128);
static_assert(sizeof(SceneModelCallback) == 0x130);

}  // namespace game::foliage
