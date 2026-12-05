#include "game/param/alto/SLinkConfig.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<alto::SLinkConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) SLinkConfigKeys {
inline constexpr char EventPoolSize[] = "EventPoolSize";
inline constexpr char UserCreateHeapSize[] = "UserCreateHeapSize";
inline constexpr char CalcRequestQueueSize[] = "CalcRequestQueueSize";
}  // namespace SLinkConfigKeys

namespace __attribute__((visibility("hidden"))) SLinkConfigDefaults {
extern const int EventPoolSize;  // retail default: 256 (@ 0x83f867a4)
extern const int UserCreateHeapSize;  // retail default: 512 (@ 0x83f867a8)
extern const int CalcRequestQueueSize;  // retail default: 256 (@ 0x83f867ac)
}  // namespace SLinkConfigDefaults

pp::VisitResult SLinkConfig::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SLinkConfigKeys::Key, m##Key, &SLinkConfig::m##Key##Override, \
                             Index, SLinkConfigDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SLinkConfig, EventPoolSize, 0);
    VISIT_FIELD(SLinkConfig, UserCreateHeapSize, 1);
    VISIT_FIELD(SLinkConfig, CalcRequestQueueSize, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace alto
