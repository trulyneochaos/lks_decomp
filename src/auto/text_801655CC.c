// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80165AF4(void *);
extern void *fn_80165650(void *, void *, int);
extern void fn_80165508(void *, unsigned int, void *);

#pragma cplusplus on
#ifdef __MWERKS__
#include "src/auto/virtual_80165414.h"
#else
#include "virtual_80165414.h"
#endif

extern "C" int fn_801655CC(void *a, void *b, unsigned int c, void **d)
{
    char buf[0x28];
    V80165414 *object = (V80165414 *)fn_80165AF4(a);
    if (object == 0)
        return 0;
    fn_80165650(buf, *d, 0);
    fn_80165508(object->s15(b, 1), (unsigned char)c, buf);
    return 1;
}
