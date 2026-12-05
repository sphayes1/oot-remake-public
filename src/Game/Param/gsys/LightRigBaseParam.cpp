#include "game/param/gsys/LightRigBaseParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) LightRigBaseParamKeys {
inline constexpr char AnmType[] = "AnmType";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Color[] = "Color";
inline constexpr char ColorOffset[] = "ColorOffset";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusOffset[] = "RadiusOffset";
inline constexpr char CycleA[] = "CycleA";
inline constexpr char CycleB[] = "CycleB";
inline constexpr char CycleAR[] = "CycleAR";
inline constexpr char CycleBR[] = "CycleBR";
inline constexpr char DampParam[] = "DampParam";
inline constexpr char Offset[] = "Offset";
inline constexpr char IsOffsetWorld[] = "IsOffsetWorld";
inline constexpr char IsSyncScale[] = "IsSyncScale";
}  // namespace LightRigBaseParamKeys

pp::VisitResult LightRigBaseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(LightRigBaseParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(AnmType);
    VISIT_VALUE(Intensity);
    VISIT_VALUE(Color);
    VISIT_VALUE(ColorOffset);
    VISIT_VALUE(Radius);
    VISIT_VALUE(RadiusOffset);
    VISIT_VALUE(CycleA);
    VISIT_VALUE(CycleB);
    VISIT_VALUE(CycleAR);
    VISIT_VALUE(CycleBR);
    VISIT_VALUE(DampParam);
    VISIT_VALUE(Offset);
    VISIT_VALUE(IsOffsetWorld);
    VISIT_VALUE(IsSyncScale);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace gsys
