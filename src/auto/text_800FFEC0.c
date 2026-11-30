// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p; char pad[0x10]; } Res_800FFEC0;

int fn_800FFBE0(int, int);
int fn_80101F3C(int, signed char, Res_800FFEC0 *);
int fn_80100974(void *);

int fn_800FFEC0(int a, int b, signed char c)
{
    int r = fn_800FFBE0(a, b);
    Res_800FFEC0 local;

    if (r != 0) {
        if (c >= 0) {
            if (fn_80101F3C(r, c, &local) != 0 && local.p != 0)
                return *(int *)((char *)local.p + 0x10);
        } else {
            return fn_80100974((void *)r);
        }
    }
    return 0;
}
