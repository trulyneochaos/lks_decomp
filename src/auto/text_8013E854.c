// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(char *self, int **cursor);
extern int fn_80133804(char *self, int **cursor);
extern int fn_80139F24(char *self, short id);
extern int fn_8014D1B0(char *self);
extern int fn_8014E3A4(int id, int a);
extern int fn_800651A8(void);
extern int fn_80067F60(int owner, int a, int id, int b, int c);
extern void fn_8013C20C(int *obj, float value);
extern short lbl_8055AA38;

typedef struct FloatVec4 {
    float x, y, z, w;
} FloatVec4;

int fn_8013E854(char *self, int *p, unsigned int n)
{
    int *cursor = p;
    int a, b, c, d, id;
    short handle;
    int entry;
    float val[4];

    if (n != 5)
        return -1;
    a = fn_801336B4(self, &cursor);
    b = fn_80133804(self, &cursor);
    c = fn_80133804(self, &cursor);
    d = fn_80133804(self, &cursor);
    id = fn_80133804(self, &cursor);
    entry = fn_80139F24(self, lbl_8055AA38);
    handle = fn_8014D1B0(self);
    fn_80067F60(fn_800651A8(), handle, a, fn_8014E3A4(entry, a), (int)val);
    fn_8013C20C((int *)(*(int *)(self + 8) + b * 8), val[0]);
    fn_8013C20C((int *)(*(int *)(self + 8) + c * 8), val[1]);
    fn_8013C20C((int *)(*(int *)(self + 8) + d * 8), val[2]);
    fn_8013C20C((int *)(*(int *)(self + 8) + id * 8), val[3]);
    return 0;
}
