#ifndef JLU_INT_TYPES_H
#define JLU_INT_TYPES_H

#include <stddef.h>
#include <stdint.h>

typedef uint8_t JLU_Byte;

typedef int8_t JLU_I8;
constexpr JLU_I8 JLU_I8_MIN = INT8_MIN;
constexpr JLU_I8 JLU_I8_MAX = INT8_MAX;

typedef int16_t JLU_I16;
constexpr JLU_I16 JLU_I16_MIN = INT16_MIN;
constexpr JLU_I16 JLU_I16_MAX = INT16_MAX;

typedef int32_t JLU_I32;
constexpr JLU_I32 JLU_I32_MIN = INT32_MIN;
constexpr JLU_I32 JLU_I32_MAX = INT32_MAX;

typedef int64_t JLU_I64;
constexpr JLU_I64 JLU_I64_MIN = INT64_MIN;
constexpr JLU_I64 JLU_I64_MAX = INT64_MAX;

typedef uint8_t JLU_U8;
constexpr JLU_U8 JLU_U8_MAX = UINT8_MAX;

typedef uint16_t JLU_U16;
constexpr JLU_U16 JLU_U16_MAX = UINT16_MAX;

typedef uint32_t JLU_U32;
constexpr JLU_U32 JLU_U32_MAX = UINT32_MAX;

typedef uint64_t JLU_U64;
constexpr JLU_U64 JLU_U64_MAX = UINT64_MAX;

typedef size_t JLU_USize;
constexpr JLU_USize JLU_USIZE_MAX = SIZE_MAX;

typedef uintptr_t JLU_UPointer;
constexpr JLU_UPointer JLU_UPOINTER_MAX = UINTPTR_MAX;

typedef max_align_t JLU_MaxAlign;

#endif  // JLU_INT_TYPES_H

#if defined(JLU_WITHOUT_PREFIX) && !defined(JLU_INT_TYPES_H_WITHOUT_PREFIX)
#define JLU_INT_TYPES_H_WITHOUT_PREFIX

typedef JLU_Byte Byte;

typedef JLU_I8 I8;
constexpr I8 I8_MIN = JLU_I8_MIN;
constexpr I8 I8_MAX = JLU_I8_MAX;

typedef JLU_I16 I16;
constexpr I16 I16_MIN = JLU_I16_MIN;
constexpr I16 I16_MAX = JLU_I16_MAX;

typedef JLU_I32 I32;
constexpr I32 I32_MIN = JLU_I32_MIN;
constexpr I32 I32_MAX = JLU_I32_MAX;

typedef JLU_I64 I64;
constexpr I64 I64_MIN = JLU_I64_MIN;
constexpr I64 I64_MAX = JLU_I64_MAX;

typedef JLU_U8 U8;
constexpr U8 U8_MAX = JLU_U8_MAX;

typedef JLU_U16 U16;
constexpr U16 U16_MAX = JLU_U16_MAX;

typedef JLU_U32 U32;
constexpr U32 U32_MAX = JLU_U32_MAX;

typedef JLU_U64 U64;
constexpr U64 U64_MAX = JLU_U64_MAX;

typedef JLU_USize Size;
constexpr USize USIZE_MAX = JLU_USIZE_MAX;

typedef UPointer JLU_UPointer;
constexpr UPointer UPOINTER_MAX = JLU_UPOINTER_MAX;

typedef JLU_MaxAlign MaxAlign;

#endif  // JLU_INT_TYPES_H_WITHOUT_PREFIX