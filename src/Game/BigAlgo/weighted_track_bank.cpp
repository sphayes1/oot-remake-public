#include "game/gameWeightedTrackBank.h"

namespace game {

void WeightedTrackBank::setWeightsEnabled(bool enabled) {
    constexpr uint32_t transition = WeightedTrack::Transition9 | WeightedTrack::Transition10;
    constexpr uint32_t reset = transition | WeightedTrack::Transition11;

    forEachList([enabled](WeightedTrackList& list) {
        for (int i = 0; i < list.mCount; ++i) {
            WeightedTrack* track = list.mEntries[i];
            if (!track)
                continue;

            if (enabled) {
                if (!(track->mFlags & WeightedTrack::Enabled))
                    continue;
                if (track->mWeight >= 1.0f && !(track->mFlags & transition))
                    continue;

                track->mWeight = 1.0f;
                track->mFlags &= ~reset;
            } else {
                if (track->mWeight <= 0.0f && !(track->mFlags & transition))
                    continue;

                track->mWeight = 0.0f;
                track->mFlags = (track->mFlags & ~(reset | WeightedTrack::State6)) | WeightedTrack::State7;
            }
        }
    });
}

}  // namespace game
