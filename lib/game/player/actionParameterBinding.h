#pragma once

#include "game/ai/playerScheduler.h"
#include "sead/math/seadVector.h"

namespace game::ai {

struct ActorLink;

struct StringParameter {
    ParamPtr<sead::SafeString> value;
    uintptr_t storage;
};
static_assert(sizeof(StringParameter) == 0x10);

class ActionParameterNode : public PlayerSchedulerNode {
protected:
    void bindFloatSetting(const sead::SafeString& name, ParamPtr<float>& destination,
                          bool required = true, bool optional = false);
    void bindIntSetting(const sead::SafeString& name, ParamPtr<int32_t>& destination,
                        bool required = true, bool optional = false);
    void bindFloatInput(const sead::SafeString& name, ParamPtr<float>& destination,
                        bool required = true, bool optional = false);
    void bindIntInput(const sead::SafeString& name, ParamPtr<int32_t>& destination,
                      bool required = true, bool optional = false);
    void bindBoolInput(const sead::SafeString& name, ParamPtr<bool>& destination,
                       bool required = true, bool optional = false);
    void bindStringInput(const sead::SafeString& name, StringParameter& destination,
                         bool required = true, bool optional = false);
    void bindVectorInput(const sead::SafeString& name, ParamPtr<sead::Vector3f>& destination,
                         bool required = true, bool optional = false);
    void bindActorInput(const sead::SafeString& name, ParamPtr<ActorLink>& destination,
                        bool required = true, const char** typeName = nullptr, bool optional = false);
    void bindVectorOutput(const sead::SafeString& name, ParamPtr<sead::Vector3f>& destination,
                          bool required = true);
    void bindActorOutput(const sead::SafeString& name, ParamPtr<ActorLink>& destination,
                         bool required = true, const char** typeName = nullptr);
};

}  // namespace game::ai
