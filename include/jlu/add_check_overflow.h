#ifndef JLU_ADD_CHECK_OVERFLOW_H
#define JLU_ADD_CHECK_OVERFLOW_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include "jlu/int_types.h"
#include "jlu/macros.h"

#pragma pop_macro("JLU_WITHOUT_PREFIX")

static inline bool JLU_addCheckOverflowI8(
    const JLU_I8 value_1,
    const JLU_I8 value_2,
    JLU_I8* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I8)((JLU_U8)value_1 + (JLU_U8)value_2);
    }
    return (
        (value_2 >= 0 && value_1 <= JLU_I8_MAX - value_2) ||
        (value_2 < 0 && value_1 >= JLU_I8_MIN - value_2)
    );
}

static inline bool JLU_addCheckOverflowI16(
    const JLU_I16 value_1,
    const JLU_I16 value_2,
    JLU_I16* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I16)((JLU_U16)value_1 + (JLU_U16)value_2);
    }
    return (
        (value_2 >= 0 && value_1 <= JLU_I16_MAX - value_2) ||
        (value_2 < 0 && value_1 >= JLU_I16_MIN - value_2)
    );
}

static inline bool JLU_addCheckOverflowI32(
    const JLU_I32 value_1,
    const JLU_I32 value_2,
    JLU_I32* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I32)((JLU_U32)value_1 + (JLU_U32)value_2);
    }
    return (
        (value_2 >= 0 && value_1 <= JLU_I32_MAX - value_2) ||
        (value_2 < 0 && value_1 >= JLU_I32_MIN - value_2)
    );
}

static inline bool JLU_addCheckOverflowI64(
    const JLU_I64 value_1,
    const JLU_I64 value_2,
    JLU_I64* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I64)((JLU_U64)value_1 + (JLU_U64)value_2);
    }
    return (
        (value_2 >= 0 && value_1 <= JLU_I64_MAX - value_2) ||
        (value_2 < 0 && value_1 >= JLU_I64_MIN - value_2)
    );
}

static inline bool JLU_addCheckOverflowU8(
    const JLU_U8 value_1,
    const JLU_U8 value_2,
    JLU_U8* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 + value_2;
    }
    return (value_1 <= JLU_U8_MAX - value_2);
}

static inline bool JLU_addCheckOverflowU16(
    const JLU_U16 value_1,
    const JLU_U16 value_2,
    JLU_U16* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 + value_2;
    }
    return (value_1 <= JLU_U16_MAX - value_2);
}

static inline bool JLU_addCheckOverflowU32(
    const JLU_U32 value_1,
    const JLU_U32 value_2,
    JLU_U32* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 + value_2;
    }
    return (value_1 <= JLU_U32_MAX - value_2);
}

static inline bool JLU_addCheckOverflowU64(
    const JLU_U64 value_1,
    const JLU_U64 value_2,
    JLU_U64* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 + value_2;
    }
    return (value_1 <= JLU_U64_MAX - value_2);
}

#define JLU_addCheckOverflow_GENERIC_2(value_1, value_2) _Generic( \
    (value_1),                                                     \
    JLU_I8: _Generic(                                              \
        (value_2),                                                 \
        JLU_I8: JLU_addCheckOverflowI8,                            \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_I16: _Generic(                                             \
        (value_2),                                                 \
        JLU_I16: JLU_addCheckOverflowI16,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_I32: _Generic(                                             \
        (value_2),                                                 \
        JLU_I32: JLU_addCheckOverflowI32,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_I64: _Generic(                                             \
        (value_2),                                                 \
        JLU_I64: JLU_addCheckOverflowI64,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U8: _Generic(                                              \
        (value_2),                                                 \
        JLU_U8: JLU_addCheckOverflowU8,                            \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U16: _Generic(                                             \
        (value_2),                                                 \
        JLU_U16: JLU_addCheckOverflowU16,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U32: _Generic(                                             \
        (value_2),                                                 \
        JLU_U32: JLU_addCheckOverflowU32,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U64: _Generic(                                             \
        (value_2),                                                 \
        JLU_U64: JLU_addCheckOverflowU64,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    default: JLU_INVALID_ARGUMENT_TYPES                            \
)(value_1, value_2, nullptr)

#define JLU_addCheckOverflow_GENERIC_3(value_1, value_2, result_out) _Generic( \
    (value_1),                                                                 \
    JLU_I8: _Generic(                                                          \
        (value_2),                                                             \
        JLU_I8: _Generic(                                                      \
            (result_out),                                                      \
            JLU_I8*: JLU_addCheckOverflowI8,                                   \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_I16: _Generic(                                                         \
        (value_2),                                                             \
        JLU_I16: _Generic(                                                     \
            (result_out),                                                      \
            JLU_I16*: JLU_addCheckOverflowI16,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_I32: _Generic(                                                         \
        (value_2),                                                             \
        JLU_I32: _Generic(                                                     \
            (result_out),                                                      \
            JLU_I32*: JLU_addCheckOverflowI32,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_I64: _Generic(                                                         \
        (value_2),                                                             \
        JLU_I64: _Generic(                                                     \
            (result_out),                                                      \
            JLU_I64*: JLU_addCheckOverflowI64,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U8: _Generic(                                                          \
        (value_2),                                                             \
        JLU_U8: _Generic(                                                      \
            (result_out),                                                      \
            JLU_U8*: JLU_addCheckOverflowU8,                                   \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U16: _Generic(                                                         \
        (value_2),                                                             \
        JLU_U16: _Generic(                                                     \
            (result_out),                                                      \
            JLU_U16*: JLU_addCheckOverflowU16,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U32: _Generic(                                                         \
        (value_2),                                                             \
        JLU_U32: _Generic(                                                     \
            (result_out),                                                      \
            JLU_U32*: JLU_addCheckOverflowU32,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U64: _Generic(                                                         \
        (value_2),                                                             \
        JLU_U64: _Generic(                                                     \
            (result_out),                                                      \
            JLU_U64*: JLU_addCheckOverflowU64,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    default: JLU_INVALID_ARGUMENT_TYPES                                        \
)(value_1, value_2, result_out)

#define JLU_addCheckOverflow(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JLU_addCheckOverflow_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JLU_ADD_CHECK_OVERFLOW_H

#if defined(JLU_WITHOUT_PREFIX) && !defined(JLU_ADD_CHECK_OVERFLOW_H_WITHOUT_PREFIX)
#define JLU_ADD_CHECK_OVERFLOW_H_WITHOUT_PREFIX

#define addCheckOverflowJLU_I8 JLU_addCheckOverflowJLU_I1
#define addCheckOverflowJLU_I16 JLU_addCheckOverflowJLU_I16
#define addCheckOverflowJLU_I32 JLU_addCheckOverflowJLU_I32
#define addCheckOverflowJLU_I64 JLU_addCheckOverflowJLU_I64

#define addCheckOverflowJLU_U8 JLU_addCheckOverflowJLU_U8
#define addCheckOverflowJLU_U16 JLU_addCheckOverflowJLU_U16
#define addCheckOverflowJLU_U32 JLU_addCheckOverflowJLU_U32
#define addCheckOverflowJLU_U64 JLU_addCheckOverflowJLU_U64

#define addCheckOverflow(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JLU_addCheckOverflow_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JLU_ADD_CHECK_OVERFLOW_H_WITHOUT_PREFIX