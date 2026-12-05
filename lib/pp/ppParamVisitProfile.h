#pragma once

// Keep the field list independent of the early-exit probabilities used by the build.
#if defined(PP_PARAM_FIRST_STOP_PROBABILITY) && defined(PP_PARAM_STOP_PROBABILITY)
#define PP_PARAM_EXPECT_INDEXED_STOP(index, condition) \
    __builtin_expect_with_probability((condition), true, \
        (index) == 0 ? PP_PARAM_FIRST_STOP_PROBABILITY : PP_PARAM_STOP_PROBABILITY)
#else
#define PP_PARAM_EXPECT_INDEXED_STOP(index, condition) (condition)
#endif

#if defined(PP_PARAM_BASE_STOP_PROBABILITY)
#define PP_PARAM_EXPECT_BASE_STOP(condition) \
    __builtin_expect_with_probability((condition), true, PP_PARAM_BASE_STOP_PROBABILITY)
#else
#define PP_PARAM_EXPECT_BASE_STOP(condition) (condition)
#endif
