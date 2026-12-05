#pragma once

namespace pp {

struct Reader;
struct ParamTextBuffer;

}  // namespace pp

extern "C" {
int pp_param_query_8349fe70(pp::Reader* reader);
void pp_param_read_8349fed0(pp::Reader* reader, pp::ParamTextBuffer* buffer, int length);
unsigned long pp_fnv1a_hash_801939e0(const char* text, int seed);
}

namespace pp {

struct ParamTextBuffer {
    char* mData;
    int mCapacity;
    char mStorage[64];

    ParamTextBuffer() : mData(mStorage), mCapacity(64) {
        mStorage[63] = '\0';
        mStorage[0] = '\0';
    }

    void assureTermination() { mData[mCapacity - 1] = '\0'; }
};

static_assert(__builtin_offsetof(ParamTextBuffer, mData) == 0);
static_assert(__builtin_offsetof(ParamTextBuffer, mCapacity) == 8);
static_assert(__builtin_offsetof(ParamTextBuffer, mStorage) == 12);
static_assert(sizeof(ParamTextBuffer) == 80);

template <int (*LookupFn)(unsigned long), bool EarlyValueLoad = false>
class TypedParamEnumStr {
public:
    void readText(Reader* reader) {
        static_assert(__builtin_offsetof(TypedParamEnumStr, mVtable) == 0);
        static_assert(__builtin_offsetof(TypedParamEnumStr, mValue) == 8);

        ParamTextBuffer buf;
        const int len = pp_param_query_8349fe70(reader);
        if (len == 0) [[likely]] {
            return;
        }
        pp_param_read_8349fed0(reader, &buf, len);
        buf.assureTermination();
        const unsigned long key = pp_fnv1a_hash_801939e0(buf.mData, 0);
        if constexpr (EarlyValueLoad) {
            int* dst = mValue;
            const int resolved = LookupFn(key);
            if (resolved >= 0) {
                *dst = resolved;
            }
        } else {
            const int resolved = LookupFn(key);
            if (resolved >= 0) {
                *mValue = resolved;
            }
        }
    }

private:
    void* mVtable;
    int* mValue;
};

namespace detail {
int dummyEnumLookup(unsigned long);
}  // namespace detail

static_assert(sizeof(TypedParamEnumStr<detail::dummyEnumLookup, false>) == 16);
static_assert(sizeof(TypedParamEnumStr<detail::dummyEnumLookup, true>) == 16);

}  // namespace pp
