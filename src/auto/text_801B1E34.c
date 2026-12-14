// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
struct Obj {
    void *vtbl[6];
    char pad[0x85];
    unsigned char unk_89;
};

extern char lbl_80471391[];
extern char lbl_804A534D[];
extern void OSReport(const char *fmt, ...);
extern int fn_8016FEB0(int);
extern int fn_8015371C(void);
extern Obj *fn_80153EB4(int, short);
extern void fn_802C5084(short);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801B1E34(int arg0, int arg1)
{
    int v2;
    unsigned int i;
    unsigned int first;
    Obj *o;

    OSReport(lbl_80471391 + 0xc0, lbl_804A534D);
    if (arg1 != 1) {
        return 0;
    }
    v2 = fn_8016FEB0(arg0);
    v2 = v2 != 0;
    first = fn_8015371C();
    for (i = 2; i < 0x146; i++) {
        o = fn_80153EB4(first, (short)i);
        if (o == 0) continue;
        if (((int (*)(Obj *))o->vtbl[5])(o) == 0) continue;
        o->unk_89 = v2;
        if (v2 == 0) {
            fn_802C5084((short)i);
        }
    }
    return 1;
}
