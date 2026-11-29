#ifndef PTR_H
#define PTR_H

/*
 * Portable spellings for memory that holds pointers, virtual calls and function pointers.
 * With armcc they expand to plain C and change no generated code. A build for another target
 * can define them before including this header. See notes/PORTABILITY.md.
 */

#include "types.h"

/* A pointer stored in memory (struct field, global, array element): P(cFoo) mpFoo; */
#ifndef P
#define P(T) T *
#endif

/* A function pointer stored in memory, from a function type: typedef void FnUpdate(void *); FPTR(FnUpdate) mpUpdate; */
#ifndef FPTR
#define FPTR(F) F *
#endif
#ifndef CALL_FPTR
#define CALL_FPTR(f) (f)
#endif

/* Virtual call through the vtable at offset 0: VCALL(self, 13, FnDraw)(self, ctx); */
#ifndef VCALL
#define VCALL(obj, slot, F) ((*(F ***)(obj))[slot])
#endif

/* Typed loads at a byte offset, for layouts not yet in a header */
#ifndef LD
#define LD(T, p, off) (*(T *)((u8 *)(p) + (off)))
#endif
#ifndef LDP
#define LDP(T, p, off) (*(P(T) *)((u8 *)(p) + (off)))
#endif


/* Layout checks: compile-time, no code */
#define PTR_CAT_(a, b) a##b
#define PTR_CAT(a, b) PTR_CAT_(a, b)
#define STATIC_ASSERT(c) typedef char PTR_CAT(static_assert_line_, __LINE__)[(c) ? 1 : -1]
#define OFFSET_OF(T, m) ((u32)&((T *)0)->m)
#define ASSERT_SIZE(T, n) STATIC_ASSERT(sizeof(T) == (n))
#define ASSERT_OFFSET(T, m, off) STATIC_ASSERT(OFFSET_OF(T, m) == (off))

#endif
