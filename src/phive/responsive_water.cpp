#include "phive/phiveResponsiveWater.h"

namespace phive {

void ResponsiveWaterState::clear() {
    for (auto& channel : mSamples)
        channel.fill({});
    for (auto& channel : mSurfaces)
        channel.fill({});
    for (auto& channel : mMotions)
        channel.fill({});
    for (auto& channel : mContacts)
        channel.fill({});
    for (auto& channel : mPairs)
        channel.fill({});
}

}  // namespace phive
