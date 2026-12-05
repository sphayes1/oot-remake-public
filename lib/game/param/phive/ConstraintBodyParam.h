#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintBodyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBodyAliasA();
    sead::SafeString& getBodyAliasB();
    bool& getBodyBIsGround();

    unsigned char mReserved00[0x38];
    sead::SafeString mBodyAliasA;
    sead::SafeString mBodyAliasB;
    bool mBodyBIsGround;
    unsigned char mBodyAliasAOverride;
    unsigned char mBodyAliasBOverride;
    unsigned char mBodyBIsGroundOverride;
};

}  // namespace phive
