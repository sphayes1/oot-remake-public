#include "game/param/gsys/EnvObjSetTemplateParamValueAccess.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace [[gnu::visibility("hidden")]] EnvObjSetTemplateParamValueAccessKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char Num[] = "Num";
inline constexpr char AmbientLightNum[] = "AmbientLightNum";
inline constexpr char DirectionalLightNum[] = "DirectionalLightNum";
inline constexpr char HemisphereLightNum[] = "HemisphereLightNum";
inline constexpr char FogNum[] = "FogNum";
inline constexpr char TemplateName[] = "TemplateName";
}  // namespace EnvObjSetTemplateParamValueAccessKeys

namespace [[gnu::visibility("hidden")]] EnvObjSetTemplateParamValueAccess {
bool& getEnable(EnvObjSetTemplateParam& owner);
int& getNum(EnvObjSetTemplateParam& owner);
int& getAmbientLightNum(EnvObjSetTemplateParam& owner);
int& getDirectionalLightNum(EnvObjSetTemplateParam& owner);
int& getHemisphereLightNum(EnvObjSetTemplateParam& owner);
int& getFogNum(EnvObjSetTemplateParam& owner);
sead::SafeString& getTemplateName(EnvObjSetTemplateParam& owner);
}  // namespace EnvObjSetTemplateParamValueAccess

pp::VisitResult visitValues(EnvObjSetTemplateParam& owner, pp::ValueVisitor& visitor) {
    namespace keys = EnvObjSetTemplateParamValueAccessKeys;
    namespace access = EnvObjSetTemplateParamValueAccess;

    if (visitor.field(keys::Enable, access::getEnable(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Num, access::getNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AmbientLightNum, access::getAmbientLightNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DirectionalLightNum, access::getDirectionalLightNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HemisphereLightNum, access::getHemisphereLightNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FogNum, access::getFogNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TemplateName, access::getTemplateName(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
