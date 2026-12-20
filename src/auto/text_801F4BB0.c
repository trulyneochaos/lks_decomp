// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#ifdef __MWERKS__
#include "src/auto/object_801F4BB0.h"
#else
#include "object_801F4BB0.h"
#endif
extern Obj801F4BB0 **lbl_80557778;
extern "C" int fn_801F4BB0(S801F4BB0 *p);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_801F4BB0(S801F4BB0 *p)
{
    int v = (*lbl_80557778)->s15();
    int ok = 0;
    if (p->kind == 3 && p->next != 0)
        ok = 1;
    if (ok && p->next[0] == 0)
        p->next[1] = v;
    return 1;
}
#pragma cplusplus reset
