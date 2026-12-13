// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80085664(void);
typedef int (*Fn)(void *);

typedef struct Vtbl_8007BAA4 {
    Fn unk_0x00[12];
    Fn unk_0x30;
} Vtbl_8007BAA4;
int fn_8007BAA4(void *p)
{
    Fn fp;
    fp = *(Fn *)(*(char **)p + 0x30);
    if (fp(p))
        return fn_80085664();
    return 1;
}
