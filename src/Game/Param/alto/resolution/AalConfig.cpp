#include "game/param/alto/AalConfig.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
extern template class TypedParam<bool>;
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

pp::VisitResult AalConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AalConfigKeys::MaxEmitterCount, getMaxEmitterCount())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::ResourceHeapSize, getResourceHeapSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::SubResourceHeapSize, getSubResourceHeapSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::StreamReadCacheSize, getStreamReadCacheSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::StreamChannelCountMax, getStreamChannelCountMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::SubMixCount, getSubMixCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::UseDeviceVolumeByManual, getUseDeviceVolumeByManual()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::OutputVolumeTV, getOutputVolumeTV()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::OutputVolumeBuildInSpeaker, getOutputVolumeBuildInSpeaker()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::OutputVolumStereoJack, getOutputVolumStereoJack()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::UseOpus, getUseOpus()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::OpusChannelCount, getOpusChannelCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::IsCreateSpatialCalcuratorOnInit, getIsCreateSpatialCalcuratorOnInit()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::IsPoolSpeakerBalanceUnifier, getIsPoolSpeakerBalanceUnifier()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::IsRequestLoadOnInitialize, getIsRequestLoadOnInitialize()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::MemoryMgrSmallRate, getMemoryMgrSmallRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(AalConfigKeys::StreamCacheBlockCountRate, getStreamCacheBlockCountRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
