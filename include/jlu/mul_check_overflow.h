#ifndef JLU_MUL_CHECK_OVERFLOW_H
#define JLU_MUL_CHECK_OVERFLOW_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include "jlu/int_types.h"
#include "jlu/macros.h"

#pragma pop_macro("JLU_WITHOUT_PREFIX")

static inline bool JLU_mulCheckOverflowI8(
    const JLU_I8 value_1,
    const JLU_I8 value_2,
    JLU_I8* const result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I8)((JLU_U8)value_1 * (JLU_U8)value_2);
    }

    return (
        (value_1 == 0) ||
        (value_2 == 0) ||
        ((value_1 > 0) && (value_2 > 0) && (value_1 <= JLU_I8_MAX / value_2)) ||
        ((value_1 > 0) && (value_2 < 0) && (value_2 >= JLU_I8_MIN / value_1)) ||
        ((value_1 < 0) && (value_2 > 0) && (value_1 >= JLU_I8_MIN / value_2)) ||
        ((value_1 < 0) && (value_2 < 0) && (value_1 >= JLU_I8_MAX / value_2))
    );
}

static inline bool JLU_mulCheckOverflowI16(
    const JLU_I16 value_1,
    const JLU_I16 value_2,
    JLU_I16* const result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I16)((JLU_U32)value_1 * (JLU_U32)value_2);
    }

    return (
        (value_1 == 0) ||
        (value_2 == 0) ||
        ((value_1 > 0) && (value_2 > 0) && (value_1 <= JLU_I16_MAX / value_2)) ||
        ((value_1 > 0) && (value_2 < 0) && (value_2 >= JLU_I16_MIN / value_1)) ||
        ((value_1 < 0) && (value_2 > 0) && (value_1 >= JLU_I16_MIN / value_2)) ||
        ((value_1 < 0) && (value_2 < 0) && (value_1 >= JLU_I16_MAX / value_2))
    );
}

static inline bool JLU_mulCheckOverflowI32(
    const JLU_I32 value_1,
    const JLU_I32 value_2,
    JLU_I32* const result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I32)((JLU_U32)value_1 * (JLU_U32)value_2);
    }

    return (
        (value_1 == 0) ||
        (value_2 == 0) ||
        ((value_1 > 0) && (value_2 > 0) && (value_1 <= JLU_I32_MAX / value_2)) ||
        ((value_1 > 0) && (value_2 < 0) && (value_2 >= JLU_I32_MIN / value_1)) ||
        ((value_1 < 0) && (value_2 > 0) && (value_1 >= JLU_I32_MIN / value_2)) ||
        ((value_1 < 0) && (value_2 < 0) && (value_1 >= JLU_I32_MAX / value_2))
    );
}

static inline bool JLU_mulCheckOverflowI64(
    const JLU_I64 value_1,
    const JLU_I64 value_2,
    JLU_I64* const result_out
) {
    if (result_out != nullptr) {
        *result_out = (JLU_I64)((JLU_U64)value_1 * (JLU_U64)value_2);
    }

    return (
        (value_1 == 0) ||
        (value_2 == 0) ||
        ((value_1 > 0) && (value_2 > 0) && (value_1 <= JLU_I64_MAX / value_2)) ||
        ((value_1 > 0) && (value_2 < 0) && (value_2 >= JLU_I64_MIN / value_1)) ||
        ((value_1 < 0) && (value_2 > 0) && (value_1 >= JLU_I64_MIN / value_2)) ||
        ((value_1 < 0) && (value_2 < 0) && (value_1 >= JLU_I64_MAX / value_2))
    );
}

static inline bool JLU_mulCheckOverflowU8(
    const JLU_U8 value_1,
    const JLU_U8 value_2,
    JLU_U8* const restrict result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 * value_2;
    }
    return (
        (value_1 == 0u) ||
        (value_2 <= JLU_U8_MAX / value_1)
    );
}

static inline bool JLU_mulCheckOverflowU16(
    const JLU_U16 value_1,
    const JLU_U16 value_2,
    JLU_U16* const result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 * value_2;
    }
    return (
        (value_1 == 0u) ||
        (value_2 <= JLU_U16_MAX / value_1)
    );
}

static inline bool JLU_mulCheckOverflowU32(
    const JLU_U32 value_1,
    const JLU_U32 value_2,
    JLU_U32* const result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 * value_2;
    }
    return (
        (value_1 == 0u) ||
        (value_2 <= JLU_U32_MAX / value_1)
    );
}

static inline bool JLU_mulCheckOverflowU64(
    const JLU_U64 value_1,
    const JLU_U64 value_2,
    JLU_U64* const result_out
) {
    if (result_out != nullptr) {
        *result_out = value_1 * value_2;
    }
    return (
        (value_1 == 0u) ||
        (value_2 <= JLU_U64_MAX / value_1)
    );
}

#define JLU_mulCheckOverflow_GENERIC_2(value_1, value_2) _Generic( \
    (value_1),                                                     \
    JLU_I8: _Generic(                                              \
        (value_2),                                                 \
        JLU_I8: JLU_mulCheckOverflowI8,                            \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_I16: _Generic(                                             \
        (value_2),                                                 \
        JLU_I16: JLU_mulCheckOverflowI16,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_I32: _Generic(                                             \
        (value_2),                                                 \
        JLU_I32: JLU_mulCheckOverflowI32,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_I64: _Generic(                                             \
        (value_2),                                                 \
        JLU_I64: JLU_mulCheckOverflowI64,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U8: _Generic(                                              \
        (value_2),                                                 \
        JLU_U8: JLU_mulCheckOverflowU8,                            \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U16: _Generic(                                             \
        (value_2),                                                 \
        JLU_U16: JLU_mulCheckOverflowU16,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U32: _Generic(                                             \
        (value_2),                                                 \
        JLU_U32: JLU_mulCheckOverflowU32,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    JLU_U64: _Generic(                                             \
        (value_2),                                                 \
        JLU_U64: JLU_mulCheckOverflowU64,                          \
        default: JLU_INVALID_ARGUMENT_TYPES                        \
    ),                                                             \
    default: JLU_INVALID_ARGUMENT_TYPES                            \
)(value_1, value_2, nullptr)

#define JLU_mulCheckOverflow_GENERIC_3(value_1, value_2, result_out) _Generic( \
    (value_1),                                                                 \
    JLU_I8: _Generic(                                                          \
        (value_2),                                                             \
        JLU_I8: _Generic(                                                      \
            (result_out),                                                      \
            JLU_I8*: JLU_mulCheckOverflowI8,                                   \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_I16: _Generic(                                                         \
        (value_2),                                                             \
        JLU_I16: _Generic(                                                     \
            (result_out),                                                      \
            JLU_I16*: JLU_mulCheckOverflowI16,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_I32: _Generic(                                                         \
        (value_2),                                                             \
        JLU_I32: _Generic(                                                     \
            (result_out),                                                      \
            JLU_I32*: JLU_mulCheckOverflowI32,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_I64: _Generic(                                                         \
        (value_2),                                                             \
        JLU_I64: _Generic(                                                     \
            (result_out),                                                      \
            JLU_I64*: JLU_mulCheckOverflowI64,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U8: _Generic(                                                          \
        (value_2),                                                             \
        JLU_U8: _Generic(                                                      \
            (result_out),                                                      \
            JLU_U8*: JLU_mulCheckOverflowU8,                                   \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U16: _Generic(                                                         \
        (value_2),                                                             \
        JLU_U16: _Generic(                                                     \
            (result_out),                                                      \
            JLU_U16*: JLU_mulCheckOverflowU16,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U32: _Generic(                                                         \
        (value_2),                                                             \
        JLU_U32: _Generic(                                                     \
            (result_out),                                                      \
            JLU_U32*: JLU_mulCheckOverflowU32,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    JLU_U64: _Generic(                                                         \
        (value_2),                                                             \
        JLU_U64: _Generic(                                                     \
            (result_out),                                                      \
            JLU_U64*: JLU_mulCheckOverflowU64,                                 \
            default: JLU_INVALID_ARGUMENT_TYPES                                \
        ),                                                                     \
        default: JLU_INVALID_ARGUMENT_TYPES                                    \
    ),                                                                         \
    default: JLU_INVALID_ARGUMENT_TYPES                                        \
)(value_1, value_2, result_out)

#define JLU_mulCheckOverflow(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JLU_mulCheckOverflow_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JLU_MUL_CHECK_OVERFLOW_H

#if defined(JLU_WITHOUT_PREFIX) && !defined(JLU_MUL_CHECK_OVERFLOW_H_WITHOUT_PREFIX)
#define JLU_MUL_CHECK_OVERFLOW_H_WITHOUT_PREFIX

#define mulCheckOverflowJLU_I8 JLU_mulCheckOverflowJLU_I1
#define mulCheckOverflowJLU_I16 JLU_mulCheckOverflowJLU_I16
#define mulCheckOverflowJLU_I32 JLU_mulCheckOverflowJLU_I32
#define mulCheckOverflowJLU_I64 JLU_mulCheckOverflowJLU_I64

#define mulCheckOverflowJLU_U8 JLU_mulCheckOverflowJLU_U8
#define mulCheckOverflowJLU_U16 JLU_mulCheckOverflowJLU_U16
#define mulCheckOverflowJLU_U32 JLU_mulCheckOverflowJLU_U32
#define mulCheckOverflowJLU_U64 JLU_mulCheckOverflowJLU_U64

#define mulCheckOverflow(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JLU_mulCheckOverflow_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JLU_MUL_CHECK_OVERFLOW_H_WITHOUT_PREFIX