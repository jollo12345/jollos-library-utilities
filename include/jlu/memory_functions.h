#ifndef JLU_MEMORY_FUNCTIONS_H
#define JLU_MEMORY_FUNCTIONS_H

#include <stddef.h>

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include "jlu/int_types.h"

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef void*(JLU_MallocFunc)(void* context, JLU_USize size);
typedef void*(JLU_CallocFunc)(void* context, JLU_USize num, JLU_USize size);
typedef void*(JLU_ReallocFunc)(void* context, void* ptr, JLU_USize new_size);
typedef void(JLU_FreeFunc)(void* context, void* ptr);

typedef struct JLU_MemoryFunctions {
    void* context;
    JLU_MallocFunc* malloc;
    JLU_CallocFunc* calloc;
    JLU_ReallocFunc* realloc;
    JLU_FreeFunc* free;
} JLU_MemoryFunctions;

#endif  // JLU_MEMORY_FUNCTIONS_H

#if defined(JLU_WITHOUT_PREFIX) && !defined(JLU_MEMORY_FUNCTIONS_H_WITHOUT_PREFIX)

typedef JLU_MallocFunc MallocFunc;
typedef JLU_CallocFunc CallocFunc;
typedef JLU_ReallocFunc ReallocFunc;
typedef JLU_FreeFunc FreeFunc;

typedef JLU_MemoryFunctions MemoryFunctions;

#endif  // JLU_MEMORY_FUNCTIONS_H_WITHOUT_PREFIX