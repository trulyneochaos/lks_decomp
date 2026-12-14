// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048B678[];
extern char lbl_80498D54[];
extern char lbl_80498D7C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);
static void check(void *p, const char *file, int line, const char *msg)
{
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(file, line, msg);
    }
}

void fn_8031082C(int *self, float f1, float f2)
{
    float *p;

    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0x1c3, lbl_8048B678 + 0x35);
    }
    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 0x8c, lbl_80498D54);
        return;
    }
    p = (float *)self[0];
    p[0xec / 4] = f1;
    p[0xf0 / 4] = f2;
}
