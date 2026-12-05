#include "game/param/alto/AalConfig.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<alto::AalConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) AalConfigKeys {
inline constexpr char MaxEmitterCount[] = "MaxEmitterCount";
inline constexpr char ResourceHeapSize[] = "ResourceHeapSize";
inline constexpr char SubResourceHeapSize[] = "SubResourceHeapSize";
inline constexpr char StreamReadCacheSize[] = "StreamReadCacheSize";
inline constexpr char StreamChannelCountMax[] = "StreamChannelCountMax";
inline constexpr char SubMixCount[] = "SubMixCount";
inline constexpr char UseDeviceVolumeByManual[] = "UseDeviceVolumeByManual";
inline constexpr char OutputVolumeTV[] = "OutputVolumeTV";
inline constexpr char OutputVolumeBuildInSpeaker[] = "OutputVolumeBuildInSpeaker";
inline constexpr char OutputVolumStereoJack[] = "OutputVolumStereoJack";
inline constexpr char UseOpus[] = "UseOpus";
inline constexpr char OpusChannelCount[] = "OpusChannelCount";
inline constexpr char IsCreateSpatialCalcuratorOnInit[] = "IsCreateSpatialCalcuratorOnInit";
inline constexpr char IsPoolSpeakerBalanceUnifier[] = "IsPoolSpeakerBalanceUnifier";
inline constexpr char IsRequestLoadOnInitialize[] = "IsRequestLoadOnInitialize";
inline constexpr char MemoryMgrSmallRate[] = "MemoryMgrSmallRate";
inline constexpr char StreamCacheBlockCountRate[] = "StreamCacheBlockCountRate";
}  // namespace AalConfigKeys

namespace __attribute__((visibility("hidden"))) AalConfigDefaults {
extern const int MaxEmitterCount;  // retail default: 256 (@ 0x83f861cc)
extern const float ResourceHeapSize;  // retail default: 100.0f (@ 0x83f861d0)
extern const float SubResourceHeapSize;  // retail default: 0.0f (@ 0x83f861d4)
extern const int StreamReadCacheSize;  // retail default: 256 (@ 0x83f861d8)
extern const unsigned int StreamChannelCountMax;  // retail default: 20u (@ 0x83f861dc)
extern const int SubMixCount;  // retail default: 11 (@ 0x83f861e0)
extern const bool UseDeviceVolumeByManual;  // retail default: false (@ 0x83f861e4)
extern const float OutputVolumeTV;  // retail default: 1.0f (@ 0x83f861e8)
extern const float OutputVolumeBuildInSpeaker;  // retail default: 1.0f (@ 0x83f861ec)
extern const float OutputVolumStereoJack;  // retail default: 1.0f (@ 0x83f861f0)
extern const bool UseOpus;  // retail default: false (@ 0x83f861f4)
extern const int OpusChannelCount;  // retail default: 6 (@ 0x83f861f8)
extern const bool IsCreateSpatialCalcuratorOnInit;  // retail default: true (@ 0x83f861fc)
extern const bool IsPoolSpeakerBalanceUnifier;  // retail default: true (@ 0x83f861fd)
extern const bool IsRequestLoadOnInitialize;  // retail default: false (@ 0x83f861fe)
extern const float MemoryMgrSmallRate;  // retail default: 0.0f (@ 0x83f86200)
extern const float StreamCacheBlockCountRate;  // retail default: 1.0f (@ 0x83f86204)
}  // namespace AalConfigDefaults

pp::VisitResult AalConfig::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AalConfigKeys::Key, m##Key, &AalConfig::m##Key##Override, \
                             Index, AalConfigDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AalConfig, MaxEmitterCount, 0);
    VISIT_FIELD(AalConfig, ResourceHeapSize, 1);
    VISIT_FIELD(AalConfig, SubResourceHeapSize, 2);
    VISIT_FIELD(AalConfig, StreamReadCacheSize, 3);
    VISIT_FIELD(AalConfig, StreamChannelCountMax, 4);
    VISIT_FIELD(AalConfig, SubMixCount, 5);
    VISIT_FIELD(AalConfig, UseDeviceVolumeByManual, 6);
    VISIT_FIELD(AalConfig, OutputVolumeTV, 7);
    VISIT_FIELD(AalConfig, OutputVolumeBuildInSpeaker, 8);
    VISIT_FIELD(AalConfig, OutputVolumStereoJack, 9);
    VISIT_FIELD(AalConfig, UseOpus, 10);
    VISIT_FIELD(AalConfig, OpusChannelCount, 11);
    VISIT_FIELD(AalConfig, IsCreateSpatialCalcuratorOnInit, 12);
    VISIT_FIELD(AalConfig, IsPoolSpeakerBalanceUnifier, 13);
    VISIT_FIELD(AalConfig, IsRequestLoadOnInitialize, 14);
    VISIT_FIELD(AalConfig, MemoryMgrSmallRate, 15);
    VISIT_FIELD(AalConfig, StreamCacheBlockCountRate, 16);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace alto
