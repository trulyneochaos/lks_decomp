// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "src/auto/object_801F4BB0.h"
extern Obj801F4BB0 **lbl_80557778;
#pragma cplusplus reset
int fn_801F5430(int *p)
{
    void *object = *lbl_80557778;
    short value = (*(short (***)(void *))object)[9](object);
    int ok = 0;
    if (p[0] == 3 && p[1] != 0)
        ok = 1;
    if (ok && ((int *)p[1])[0] == 0)
        ((int *)p[1])[1] = value;
    return 1;
}
