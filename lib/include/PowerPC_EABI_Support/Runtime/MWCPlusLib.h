#ifndef _RUNTIME_MWCPLUSLIB_H
#define _RUNTIME_MWCPLUSLIB_H

#include "stddef.h"

#ifndef CTORARG_TYPE
#define CTORARG_TYPE     int
#endif
#ifndef CTORARG_PARTIAL
#define CTORARG_PARTIAL  (0)
#endif
#ifndef CTORARG_COMPLETE
#define CTORARG_COMPLETE (1)
#endif

#ifndef CTORCALL_COMPLETE
#define CTORCALL_COMPLETE(ctor, objptr)                                        \
	(((void (*)(void*, CTORARG_TYPE))ctor)(objptr, CTORARG_COMPLETE))
#endif

#ifndef DTORARG_TYPE
#define DTORARG_TYPE short // MP8: short (needed for ExPPC_UnwindStack register allocation)
#endif

#ifndef DTORCALL_COMPLETE
#define DTORCALL_COMPLETE(dtor, objptr)                                        \
	(((void (*)(void*, DTORARG_TYPE))dtor)(objptr, -1))
#endif
#ifndef DTORCALL_PARTIAL
#define DTORCALL_PARTIAL(dtor, objptr)                                         \
	(((void (*)(void*, DTORARG_TYPE))dtor)(objptr, 0))
#endif

typedef void* ConstructorDestructor;

#ifdef __cplusplus
extern "C" {
#endif

extern void* __copy(char* to, char* from, size_t size);

extern void __construct_array(void* ptr, ConstructorDestructor ctor,
                              ConstructorDestructor dtor, size_t size,
                              size_t n);
extern void __destroy_arr(void* block, ConstructorDestructor* dtor, size_t size,
                          size_t n);
extern void* __construct_new_array(void* block, ConstructorDestructor ctor,
                                   ConstructorDestructor dtor_arg, size_t size,
                                   size_t n);
extern void __destroy_new_array(void* block, ConstructorDestructor dtor);
extern void __destroy_new_array2();
extern void __destroy_new_array3();

#ifdef __cplusplus
}
#endif

#endif
