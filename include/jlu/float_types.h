#ifndef JLU_FLOAT_TYPES_H
#define JLU_FLOAT_TYPES_H

#include <float.h>

typedef float JLU_F32;
static_assert(sizeof(JLU_F32) == 4);
constexpr JLU_F32 JLU_F32_MIN = FLT_MIN;
constexpr JLU_F32 JLU_F32_MAX = FLT_MAX;
constexpr JLU_F32 JLU_F32_NAN = NAN;
constexpr JLU_F32 JLU_F32_INF = INFINITY;

typedef double JLU_F64;
static_assert(sizeof(JLU_F64) == 8);
constexpr JLU_F64 JLU_F64_MIN = DBL_MIN;
constexpr JLU_F64 JLU_F64_MAX = DBL_MAX;
constexpr JLU_F64 JLU_F64_NAN = (JLU_F64)NAN;
constexpr JLU_F64 JLU_F64_INF = (JLU_F64)INFINITY;

#endif  // JLU_FLOAT_TYPES_H

#if defined(JLU_WITHOUT_PREFIX) && !defined(JLU_FLOAT_TYPES_H_WITHOUT_PREFIX)
#define JLU_FLOAT_TYPES_H_WITHOUT_PREFIX

typedef JLU_F32 F32;
constexpr F32 F32_MIN = JLU_F32_MIN;
constexpr F32 F32_MAX = JLU_F32_MAX;
constexpr F32 F32_NAN = JLU_F32_NAN;
constexpr F32 F32_INF = JLU_F32_INF;

typedef JLU_F64 F64;
constexpr F64 F64_MIN = JLU_F64_MIN;
constexpr F64 F64_MAX = JLU_F64_MAX;
constexpr F64 F64_NAN = JLU_F64_NAN;
constexpr F64 F64_INF = JLU_F64_INF;

#endif  // JLU_FLOAT_TYPES_H_WITHOUT_PREFIX