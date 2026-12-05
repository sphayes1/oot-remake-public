#include "game/gameMorphaRideQuery.h"
#include "sead/prim/seadSafeString.h"

inline void* operator new(size_t, void* address) noexcept { return address; }
void operator delete(void* address, size_t size) noexcept;

namespace game::ai {

struct MorphaComponent;
struct MorphaComponentTable;
struct MorphaComponentSlot {
    MorphaComponent* mComponent;
};

extern "C" ActorMgr1F0* queryMorphaActor(QueryMorphaIsRideOn*);
extern "C" MorphaComponentTable* queryMorphaComponents(ActorMgr1F0*);
extern "C" const char dungeonBossMorphaCustom[];
extern "C" MorphaComponentSlot* findMorphaComponent(MorphaComponentTable*,
                                                    const sead::SafeString&, int);
extern "C" MorphaContactSet* getMorphaContactSet(MorphaComponent*);
extern "C" void* allocateMorphaQuery(size_t, sead::Heap*, int alignment);
extern "C" void* morphaRideQueryVtable[];
extern "C" const char morphaIsRideKey[], morphaIsNoRideKey[];
extern "C" void bindMorphaOutput(QueryMorphaIsRideOn*, const sead::SafeString&, ParamPtr<bool>&, bool);
extern "C" void destroyMorphaQueryBase(QueryMorphaIsRideOn*);

QueryMorphaIsRideOn* QueryMorphaIsRideOn::create(sead::Heap* heap) {
    auto* storage = allocateMorphaQuery(sizeof(QueryMorphaIsRideOn), heap, alignof(QueryMorphaIsRideOn));
    auto* query = new (storage) QueryMorphaIsRideOn;
    query->mNode = {nullptr, {}, 0xff};
    query->mIsRide = {};
    query->mIsNoRide = {};
    query->mVtable = morphaRideQueryVtable;
    return query;
}

void QueryMorphaIsRideOn::evaluate() {
    mIsRide.set(false);
    mIsNoRide.set(false);

    auto* components = queryMorphaComponents(queryMorphaActor(this));
    if (!components) [[likely]]
        return;
    auto* slot = findMorphaComponent(components, sead::SafeString(dungeonBossMorphaCustom), 0);
    auto* contacts = getMorphaContactSet(slot->mComponent);
    if (!contacts)
        return;

    bool allInactive = true;
#pragma clang loop unroll(full)
    for (const auto& contact : contacts->mContacts) {
        if (contact.mActive) {
            allInactive = false;
            if (contact.mState == MorphaContactState::RideOn) [[likely]]
                mIsRide.set(true);
        }
    }
    if (allInactive)
        mIsNoRide.set(true);
}

void QueryMorphaIsRideOn::bindOutputs() {
    bindMorphaOutput(this, sead::SafeString(morphaIsRideKey), mIsRide, true);
    bindMorphaOutput(this, sead::SafeString(morphaIsNoRideKey), mIsNoRide, true);
}

void QueryMorphaIsRideOn::destroy() {
    destroyMorphaQueryBase(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::ai
