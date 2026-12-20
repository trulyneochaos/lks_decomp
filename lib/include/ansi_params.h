#ifndef ANSI_PARAMS_H
#define ANSI_PARAMS_H

#ifndef _MSL_CANT_THROW
#define _MSL_CANT_THROW __attribute__((nothrow))
#endif

#ifndef _MSL_THROW
#define _MSL_THROW throw()
#endif

#ifndef _MSL_LOCALDATA
#define _MSL_LOCALDATA(_a) _a
#endif

#ifndef __std
#define __std(ref) ref
#endif

#endif // ANSI_PARAMS_H
