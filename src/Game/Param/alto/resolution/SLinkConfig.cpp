#include "game/param/alto/SLinkConfig.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) SLinkConfigKeys {
inline constexpr char EventPoolSize[] = "EventPoolSize";
inline constexpr char UserCreateHeapSize[] = "UserCreateHeapSize";
inline constexpr char CalcRequestQueueSize[] = "CalcRequestQueueSize";
}  // namespace SLinkConfigKeys

pp::VisitResult SLinkConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SLinkConfigKeys::EventPoolSize, getEventPoolSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SLinkConfigKeys::UserCreateHeapSize, getUserCreateHeapSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(SLinkConfigKeys::CalcRequestQueueSize, getCalcRequestQueueSize()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
