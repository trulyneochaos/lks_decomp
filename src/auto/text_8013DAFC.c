// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_801336B4(void *self, void *key);
extern void fn_80139F24(void *self, int id);
extern void fn_8014D8F4(void *p);
typedef struct {
    short a;
    char b;
    char pad;
    int c;
    int d;
} Local8013DAFC;

int fn_8013DAFC(void *self, int value, unsigned int mode)
{
    Local8013DAFC local;

    if (mode != 5) {
        return -1;
    }
    local.a = fn_801336B4(self, &value);
    fn_801336B4(self, &value);
    local.b = fn_801336B4(self, &value);
    local.c = fn_801336B4(self, &value);
    local.d = fn_801336B4(self, &value);
    fn_80139F24(self, local.a);
    fn_8014D8F4(&local.a);
    return 0;
}
