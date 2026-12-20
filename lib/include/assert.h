/* <assert.h> is deliberately not idempotent (C89 4.2): it is re-read on every
   inclusion so that NDEBUG can be redefined between them. */

#undef assert

#ifdef NDEBUG
#ifndef assert
#define assert(expression) ((void)0)
#endif
#else
#ifndef _MSL_ASSERT_H_
#define _MSL_ASSERT_H_

#ifdef __cplusplus
extern "C" {
#endif

void __assertion_failed(char const* expression, char const* file, int line);

#ifdef __cplusplus
}
#endif

#endif
#ifndef assert
#define assert(expression) \
    ((expression) ? (void)0 : __assertion_failed(#expression, __FILE__, __LINE__))
#endif
#endif
