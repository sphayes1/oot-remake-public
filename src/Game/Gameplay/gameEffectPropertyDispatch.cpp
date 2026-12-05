#include "game/gameEffectPropertyDispatch.h"

namespace game {

// Handlers are identified by their first property ID. Some adjacent IDs share a handler.
template <unsigned Property>
void applySample(EffectParamTarget*, EffectPropertyKey key, const EffectParamSample&);

template <unsigned Property>
void applyIndexedSample(EffectParamTarget*, EffectPropertyKey key, unsigned index, const EffectParamSample&);

void EffectPropertyDispatch::apply(uint32_t packedKey, unsigned index, const EffectParamSample& sample) const {
    const EffectPropertyKey key{packedKey};
    if (packedKey & 1u)
        applyProperty(key, index, sample);
    else
        applyValue(key, index, sample);
}

void EffectPropertyDispatch::applyProperty(EffectPropertyKey key, unsigned index,
                                         const EffectParamSample& sample) const {
    switch (key.property()) {
    case 1:
        return applySample<1>(mTarget, key, sample);
    case 2:
        return applySample<2>(mTarget, key, sample);
    case 3:
        return applySample<3>(mTarget, key, sample);
    case 4:
        return applySample<4>(mTarget, key, sample);
    case 5:
        return applySample<5>(mTarget, key, sample);
    case 7:
        return applySample<7>(mTarget, key, sample);
    case 8:
        return applySample<8>(mTarget, key, sample);
    case 9:
        return applySample<9>(mTarget, key, sample);
    case 10:
        return applySample<10>(mTarget, key, sample);
    case 11:
        return applySample<11>(mTarget, key, sample);
    case 15:
        return applySample<15>(mTarget, key, sample);
    case 16:
        return applySample<16>(mTarget, key, sample);
    case 18:
        return applySample<18>(mTarget, key, sample);
    case 19:
        return applySample<19>(mTarget, key, sample);
    case 20:
        return applySample<20>(mTarget, key, sample);
    case 21:
        return applySample<21>(mTarget, key, sample);
    case 22:
        return applySample<22>(mTarget, key, sample);
    case 23:
        return applySample<23>(mTarget, key, sample);
    case 24:
        return applySample<24>(mTarget, key, sample);
    case 25:
        return applySample<25>(mTarget, key, sample);
    case 26:
        return applySample<26>(mTarget, key, sample);
    case 27:
        return applySample<27>(mTarget, key, sample);
    case 28:
        return applySample<28>(mTarget, key, sample);
    case 29:
        return applySample<29>(mTarget, key, sample);
    case 30:
        return applySample<30>(mTarget, key, sample);
    case 31:
        return applySample<31>(mTarget, key, sample);
    case 32:
        return applySample<32>(mTarget, key, sample);
    case 33:
        return applySample<33>(mTarget, key, sample);
    case 35:
        return applySample<35>(mTarget, key, sample);
    case 36:
        return applySample<36>(mTarget, key, sample);
    case 37:
        return applySample<37>(mTarget, key, sample);
    case 54:
        return applySample<54>(mTarget, key, sample);
    case 57:
        return applySample<57>(mTarget, key, sample);
    case 58:
        return applySample<58>(mTarget, key, sample);
    case 59:
        return applySample<59>(mTarget, key, sample);
    case 60:
        return applySample<60>(mTarget, key, sample);
    case 61:
        return applySample<61>(mTarget, key, sample);
    case 62:
        return applySample<62>(mTarget, key, sample);
    case 63:
        return applySample<63>(mTarget, key, sample);
    case 64:
        return applySample<64>(mTarget, key, sample);
    case 65:
        return applySample<65>(mTarget, key, sample);
    case 67:
        return applySample<67>(mTarget, key, sample);
    case 68:
        return applySample<68>(mTarget, key, sample);
    case 69:
        return applySample<69>(mTarget, key, sample);
    case 73:
        return applySample<73>(mTarget, key, sample);
    case 81:
        return applyIndexedSample<81>(mTarget, key, index, sample);
    case 83:
        return applySample<83>(mTarget, key, sample);
    case 84:
        return applySample<84>(mTarget, key, sample);
    case 86:
        return applySample<86>(mTarget, key, sample);
    case 87:
        return applySample<87>(mTarget, key, sample);
    case 88:
        return applySample<88>(mTarget, key, sample);
    case 89:
        return applySample<89>(mTarget, key, sample);
    case 90:
        return applySample<90>(mTarget, key, sample);
    case 91:
    case 92:
        return applySample<91>(mTarget, key, sample);
    case 94:
    case 95:
        return applySample<94>(mTarget, key, sample);
    case 98:
        return applySample<98>(mTarget, key, sample);
    case 101:
        return applySample<101>(mTarget, key, sample);
    case 104:
        return applySample<104>(mTarget, key, sample);
    case 107:
        return applySample<107>(mTarget, key, sample);
    case 110:
    case 111:
        return applySample<110>(mTarget, key, sample);
    case 113:
        return applySample<113>(mTarget, key, sample);
    case 114:
        return applySample<114>(mTarget, key, sample);
    case 115:
    case 116:
        return applySample<115>(mTarget, key, sample);
    case 118:
        return applySample<118>(mTarget, key, sample);
    case 119:
        return applySample<119>(mTarget, key, sample);
    case 120:
        return applySample<120>(mTarget, key, sample);
    case 121:
    case 122:
        return applySample<121>(mTarget, key, sample);
    case 124:
        return applySample<124>(mTarget, key, sample);
    case 125:
        return applySample<125>(mTarget, key, sample);
    case 126:
        return applySample<126>(mTarget, key, sample);
    case 127:
        return applySample<127>(mTarget, key, sample);
    case 128:
        return applySample<128>(mTarget, key, sample);
    case 131:
        return applySample<131>(mTarget, key, sample);
    case 136:
        return applySample<136>(mTarget, key, sample);
    case 137:
        return applySample<137>(mTarget, key, sample);
    case 138:
        return applySample<138>(mTarget, key, sample);
    case 139:
        return applySample<139>(mTarget, key, sample);
    case 140:
        return applySample<140>(mTarget, key, sample);
    case 141:
        return applySample<141>(mTarget, key, sample);
    case 142:
        return applySample<142>(mTarget, key, sample);
    case 143:
        return applySample<143>(mTarget, key, sample);
    case 144:
        return applySample<144>(mTarget, key, sample);
    case 145:
        return applySample<145>(mTarget, key, sample);
    case 146:
        return applySample<146>(mTarget, key, sample);
    case 149:
        return applySample<149>(mTarget, key, sample);
    case 150:
        return applySample<150>(mTarget, key, sample);
    case 151:
        return applySample<151>(mTarget, key, sample);
    case 152:
        return applySample<152>(mTarget, key, sample);
    case 153:
        return applySample<153>(mTarget, key, sample);
    case 154:
        return applySample<154>(mTarget, key, sample);
    case 155:
        return applySample<155>(mTarget, key, sample);
    case 156:
        return applySample<156>(mTarget, key, sample);
    case 157:
        return applySample<157>(mTarget, key, sample);
    case 159:
        return applySample<159>(mTarget, key, sample);
    case 160:
        return applySample<160>(mTarget, key, sample);
    case 161:
        return applySample<161>(mTarget, key, sample);
    case 162:
        return applySample<162>(mTarget, key, sample);
    case 165:
        return applySample<165>(mTarget, key, sample);
    case 166:
        return applySample<166>(mTarget, key, sample);
    case 167:
        return applySample<167>(mTarget, key, sample);
    case 168:
        return applySample<168>(mTarget, key, sample);
    case 169:
        return applySample<169>(mTarget, key, sample);
    case 172:
        return applySample<172>(mTarget, key, sample);
    case 173:
        return applySample<173>(mTarget, key, sample);
    case 174:
        return applySample<174>(mTarget, key, sample);
    case 175:
        return applySample<175>(mTarget, key, sample);
    case 176:
        return applySample<176>(mTarget, key, sample);
    case 177:
        return applySample<177>(mTarget, key, sample);
    case 178:
        return applySample<178>(mTarget, key, sample);
    case 181:
        return applySample<181>(mTarget, key, sample);
    case 183:
        return applySample<183>(mTarget, key, sample);
    case 184:
        return applySample<184>(mTarget, key, sample);
    case 185:
        return applySample<185>(mTarget, key, sample);
    case 188:
        return applySample<188>(mTarget, key, sample);
    case 189:
        return applySample<189>(mTarget, key, sample);
    case 192:
        return applySample<192>(mTarget, key, sample);
    case 193:
        return applySample<193>(mTarget, key, sample);
    case 196:
        return applySample<196>(mTarget, key, sample);
    case 197:
        return applySample<197>(mTarget, key, sample);
    case 200:
        return applySample<200>(mTarget, key, sample);
    case 201:
        return applySample<201>(mTarget, key, sample);
    case 202:
        return applySample<202>(mTarget, key, sample);
    case 203:
        return applySample<203>(mTarget, key, sample);
    case 204:
        return applySample<204>(mTarget, key, sample);
    case 207:
        return applySample<207>(mTarget, key, sample);
    case 208:
        return applySample<208>(mTarget, key, sample);
    case 209:
        return applySample<209>(mTarget, key, sample);
    case 210:
        return applySample<210>(mTarget, key, sample);
    case 212:
        return applySample<212>(mTarget, key, sample);
    case 213:
        return applySample<213>(mTarget, key, sample);
    case 214:
        return applySample<214>(mTarget, key, sample);
    case 215:
        return applySample<215>(mTarget, key, sample);
    case 223:
        return applySample<223>(mTarget, key, sample);
    case 224:
        return applySample<224>(mTarget, key, sample);
    case 225:
        return applySample<225>(mTarget, key, sample);
    case 226:
        return applySample<226>(mTarget, key, sample);
    case 227:
        return applySample<227>(mTarget, key, sample);
    case 230:
        return applySample<230>(mTarget, key, sample);
    case 233:
        return applySample<233>(mTarget, key, sample);
    case 234:
        return applySample<234>(mTarget, key, sample);
    case 235:
        return applySample<235>(mTarget, key, sample);
    case 236:
        return applySample<236>(mTarget, key, sample);
    case 237:
        return applySample<237>(mTarget, key, sample);
    case 238:
        return applySample<238>(mTarget, key, sample);
    case 239:
        return applySample<239>(mTarget, key, sample);
    case 240:
        return applySample<240>(mTarget, key, sample);
    case 241:
        return applySample<241>(mTarget, key, sample);
    case 242:
        return applySample<242>(mTarget, key, sample);
    case 243:
        return applySample<243>(mTarget, key, sample);
    case 244:
        return applySample<244>(mTarget, key, sample);
    case 245:
        return applySample<245>(mTarget, key, sample);
    case 246:
        return applySample<246>(mTarget, key, sample);
    case 247:
        return applySample<247>(mTarget, key, sample);
    case 248:
        return applySample<248>(mTarget, key, sample);
    case 249:
        return applySample<249>(mTarget, key, sample);
    case 251:
        return applySample<251>(mTarget, key, sample);
    case 252:
        return applySample<252>(mTarget, key, sample);
    case 255:
        return applySample<255>(mTarget, key, sample);
    case 256:
        return applySample<256>(mTarget, key, sample);
    case 257:
        return applySample<257>(mTarget, key, sample);
    case 258:
        return applySample<258>(mTarget, key, sample);
    case 259:
        return applySample<259>(mTarget, key, sample);
    case 260:
        return applySample<260>(mTarget, key, sample);
    case 261:
        return applySample<261>(mTarget, key, sample);
    case 264:
        return applySample<264>(mTarget, key, sample);
    case 267:
        return applySample<267>(mTarget, key, sample);
    case 268:
        return applySample<268>(mTarget, key, sample);
    case 269:
        return applySample<269>(mTarget, key, sample);
    case 270:
        return applySample<270>(mTarget, key, sample);
    case 271:
        return applySample<271>(mTarget, key, sample);
    case 272:
        return applySample<272>(mTarget, key, sample);
    case 273:
        return applySample<273>(mTarget, key, sample);
    case 274:
        return applySample<274>(mTarget, key, sample);
    case 275:
        return applySample<275>(mTarget, key, sample);
    case 276:
        return applySample<276>(mTarget, key, sample);
    case 287:
        return applyIndexedSample<287>(mTarget, key, index, sample);
    case 288:
        return applyIndexedSample<288>(mTarget, key, index, sample);
    case 289:
        return applyIndexedSample<289>(mTarget, key, index, sample);
    case 290:
        return applyIndexedSample<290>(mTarget, key, index, sample);
    case 293:
        return applyIndexedSample<293>(mTarget, key, index, sample);
    case 297:
        return applySample<297>(mTarget, key, sample);
    case 298:
        return applySample<298>(mTarget, key, sample);
    case 299:
        return applySample<299>(mTarget, key, sample);
    case 300:
        return applySample<300>(mTarget, key, sample);
    case 305:
        return applySample<305>(mTarget, key, sample);
    case 306:
        return applySample<306>(mTarget, key, sample);
    case 307:
        return applySample<307>(mTarget, key, sample);
    case 308:
        return applySample<308>(mTarget, key, sample);
    case 311:
        return applySample<311>(mTarget, key, sample);
    case 367:
        return applySample<367>(mTarget, key, sample);
    case 368:
        return applySample<368>(mTarget, key, sample);
    case 369:
        return applySample<369>(mTarget, key, sample);
    case 370:
    case 371:
    case 372:
        return applySample<370>(mTarget, key, sample);
    case 373:
        return applySample<373>(mTarget, key, sample);
    case 375:
        return applySample<375>(mTarget, key, sample);
    case 376:
        return applySample<376>(mTarget, key, sample);
    case 377:
        return applySample<377>(mTarget, key, sample);
    case 393:
        return applySample<393>(mTarget, key, sample);
    default:
        return;
    }
}

}  // namespace game
