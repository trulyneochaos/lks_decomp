// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#ifdef __MWERKS__
#include "src/auto/object_801F4BB0.h"
#else
#include "object_801F4BB0.h"
#endif
extern Obj801F4BB0 **lbl_80557778;
#pragma cplusplus on
extern "C" int fn_801F5430(S801F4BB0 *p)
{
    short value = (*lbl_80557778)->s7();
    int ok = 0;
    if (p->kind == 3 && p->next != 0)
        ok = 1;
    if (ok && p->next[0] == 0)
        p->next[1] = value;
    return 1;
}
#pragma cplusplus reset
