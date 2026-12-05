#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

class TypedParameterNode : public ActionParameterNode {
protected:
    bool bindObjectOutput(const sead::SafeString& name, ParamPtr<void*>& destination,
                          bool required = true, const char** typeName = nullptr);
    void bindStringSetting(const sead::SafeString& name, StringParameter& destination,
                           bool required = true, bool optional = false);
    void bindVectorSetting(const sead::SafeString& name, ParamPtr<sead::Vector3f>& destination,
                           bool required = true, bool optional = false);
    void bindStringOutput(const sead::SafeString& name, ParamPtr<sead::SafeString>& destination,
                          bool required = true);
    void bindBoolSetting(const sead::SafeString& name, ParamPtr<bool>& destination,
                         bool required = true, bool optional = false);
    void bindBoolOutput(const sead::SafeString& name, ParamPtr<bool>& destination, bool required = true);
    void bindIntOutput(const sead::SafeString& name, ParamPtr<int32_t>& destination, bool required = true);
    void bindFloatOutput(const sead::SafeString& name, ParamPtr<float>& destination, bool required = true);
};

static_assert(sizeof(TypedParameterNode) == 0x20);

}  // namespace game::ai
