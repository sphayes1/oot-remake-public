#include "game/gamePayloadLookup.h"

extern "C" bool ready(void*);
extern "C" game::ComponentLookupResult* lookup(void*, void*, int);

namespace game {

void ActorPayloadComponent::copyPayloadTo(ComponentPayload* outPayload) {
    if (ready(&mComponentAnchor)) {
        ComponentLookupResult* found = lookup(&mComponentAnchor, nullptr, 0);
        if (found) {
            outPayload->mSecondary = 0;
            outPayload->mPrimary = 0;
            uint64_t primary = found->mPayload.mPrimary;
            uint32_t secondary = found->mPayload.mSecondary;
            outPayload->mSecondary = secondary;
            outPayload->mPrimary = primary;
        }
    }
}

}  // namespace game
