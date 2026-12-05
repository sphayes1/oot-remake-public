#pragma once

namespace sead {

using s32 = __INT32_TYPE__;
using size_t = __SIZE_TYPE__;

class SafeString {
public:
    static constexpr s32 cMaximumLength = 0x400000;

    SafeString(const char* str) : mStringTop(str) {}

    const char* cstr() const { return mStringTop; }

    bool isEqual(const SafeString& rhs) const {
        const char* lhsStr = mStringTop;
        const char* rhsStr = rhs.mStringTop;
        if (lhsStr == rhsStr) {
            return true;
        }
        for (s32 i = 0; i <= cMaximumLength; ++i) {
            const char c1 = *lhsStr++;
            const char c2 = *rhsStr++;
            if (c1 != c2) {
                return false;
            }
            if (c1 == '\0') {
                return true;
            }
        }
        return false;
    }

    s32 calcLength() const {
        if (!mStringTop || *mStringTop == '\0') {
            return 0;
        }
        s32 len = 0;
        while (len != cMaximumLength && mStringTop[len + 1] != '\0') {
            ++len;
        }
        return len == cMaximumLength ? 0 : len + 1;
    }

protected:
    const char* mStringTop;
};

class BufferedSafeString : public SafeString {
public:
    BufferedSafeString(char* buffer, s32 size)
        : SafeString(buffer), mBufferSize(size) {
        assureTerminationImpl_();
    }

    void assureTermination() const {
        assureTerminationImpl_();
    }

    s32 copy(const SafeString& rhs) {
        char* dst = getMutableStringTop_();
        const char* src = rhs.cstr();
        if (dst == src) {
            return 0;
        }
        s32 len = rhs.calcLength();
        if (len >= mBufferSize) {
            len = mBufferSize - 1;
        }
        __builtin_memcpy(dst, src, static_cast<size_t>(len));
        dst[len] = '\0';
        return len;
    }

protected:
    char* getMutableStringTop_() const {
        return const_cast<char*>(mStringTop);
    }

    void assureTerminationImpl_() const {
        getMutableStringTop_()[mBufferSize - 1] = '\0';
    }

    s32 mBufferSize;
};

template <s32 L>
class FixedSafeString : public BufferedSafeString {
public:
    FixedSafeString(const SafeString& rhs)
        : BufferedSafeString(mBuffer, L) {
        copy(rhs);
    }

private:
    char mBuffer[L];
};

}  // namespace sead
