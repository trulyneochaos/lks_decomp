// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x1c];
    int (*fn1c)(void *, int, int, int);
} UnkVt8019F070;

typedef struct {
    char pad[0x8];
    UnkVt8019F070 *vt;
} UnkObj8019F070;

extern int OSReport(const char *msg, ...);

int fn_8019F070(char *self, int i)
{
    if (i >= 3) {
        return 0;
    }
    if (fn_8019F138(self, i)) {
        return 1;
    }
    {
        int handle = fn_8019EE48(i);
        UnkObj8019F070 *o = (UnkObj8019F070 *)fn_8008B3B8();
        self += i * 4;
        *(int *)(self + 0x3850) = o->vt->fn1c(o, handle, -1, 0x40);
    }
    if (*(int *)(self + 0x3850) == 0) {
        OSReport("lbl_8046FD57", 0x5a6, 0x5a, "lbl_804A4C07", fn_8019EE48(i), i);
        return 0;
    }
    fn_800A225C(1);
    return 1;
}
