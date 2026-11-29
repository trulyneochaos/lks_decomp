// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A90D8[];
extern char lbl_804A90B0[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
int fn_8027DD78(void *p)
{
    if ((*(int (**)(void *))(*(char **)p + 0x28))(p) == 0) {
        fn_8045BE3C(lbl_804A90D8, 0x35, lbl_804A90B0);
    }
    return 0;
}
typedef struct Unk8027DD78Vtbl {
    unsigned char pad_00[0x28];
    int (*unk_28)(void *);
} Unk8027DD78Vtbl;

typedef struct Unk8027DD78 {
    Unk8027DD78Vtbl *vtbl;
} Unk8027DD78;

extern char lbl_804A90D8[];
extern char lbl_804A90B0[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
