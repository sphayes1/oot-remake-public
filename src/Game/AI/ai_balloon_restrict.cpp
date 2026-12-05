#include "game/ai/gameBalloonRestrict.h"

namespace game {
namespace ai {

void ExecuteAIScheduleBalloonMessageDisplayRestrictionInfo::onEnter() {
    if (BalloonRestrictActorCtrl* ctrl = mRoot->mLevel1->mLevel2->mCtrl) {
        if (BalloonRestrictSched* sch = ctrl->mSchedule) {
            uint64_t* textPtrSlot = *mTextHandle;
            uint64_t textPtr = textPtrSlot ? *textPtrSlot : 0;
            uint32_t value = *reinterpret_cast<const uint32_t*>(mValueArg & ~uintptr_t(3));
            uint8_t flag = *mRestrictArg;
            sch->mTextPtr = textPtr;
            sch->mRestrictFlag = flag;
            sch->mValue = value;
        }
    }
    mFlags = (mFlags & 0x3fffffffu) | 0x80000000u;
}

void ExecuteAIScheduleBalloonMessageDisplayRestrictionInfo::onUpdate() {
    if (BalloonRestrictActorCtrl* ctrl = mRoot->mLevel1->mLevel2->mCtrl) {
        if (BalloonRestrictSched* sch = ctrl->mSchedule) {
            uint64_t* textPtrSlot = *mTextHandle;
            uint64_t textPtr = textPtrSlot ? *textPtrSlot : 0;
            uint32_t value = *reinterpret_cast<const uint32_t*>(mValueArg & ~uintptr_t(3));
            uint8_t flag = *mRestrictArg;
            sch->mTextPtr = textPtr;
            sch->mRestrictFlag = flag;
            sch->mValue = value;
        }
    }
    mFlags = (mFlags & 0x3fffffffu) | 0x80000000u;
}

}  // namespace ai
}  // namespace game
