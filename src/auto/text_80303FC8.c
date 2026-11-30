// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_80556AA8[];
extern void fn_8045BE3C(const char *, int, const char *, const char *, ...);
typedef struct { char pad[0x32]; unsigned short v; } Inner;
typedef struct { Inner *p; } Outer;

unsigned short fn_80303FC8(Outer *o)
{
    if (o->p == 0) {
        fn_8045BE3C(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, lbl_80556AA8);
    }
    return o->p->v;
}
