// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#define _savegpr_29() __savegpr(29)
#define _restgpr_29() __restgpr(29)

extern int fn_801336B4(char *, int **);
extern float fn_8013375C(const char *, int **);
extern void *fn_80056614(void *, int);
extern void *lbl_80557568;
extern double lbl_8055A8A0;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8014001C(char *self, int id)
{
    int *cursor;
    int value;
    int count;
    int limit;
    char *obj;
    char *vt;
    float scale;

    cursor = (int *)id;
    value = (short)fn_801336B4(self, &cursor);
    scale = fn_8013375C(self, &cursor);
    obj = fn_80056614(lbl_80557568, value);
    vt = *(char **)(obj);
    limit = (*(int (**)(char *))(vt + 0xd8))(obj);
    count = (int)((float)limit * scale);
    if (count < 0) count = 0;
    if (count > limit) count = limit;
    (*(void (**)(char *, int))(*(char **)obj + 0xcc))(obj, count);
    return 0;
}
