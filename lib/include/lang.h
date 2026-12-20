/**
 * Compatability macros for deprecated/future C++ features
 */

#ifndef LANG_H
#define LANG_H

#if __cplusplus >= 199711L
#ifndef noexcept
#define noexcept throw()
#endif
#ifndef override
#define override
#endif
#endif

#endif
