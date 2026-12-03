// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ObjVtbl ObjVtbl;

struct ObjVtbl {
    void *pad[4];
    void (*unk10)(ObjVtbl *);
};

typedef struct Obj {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    ObjVtbl **vtbl;
} Obj;

extern int fn_801336B4(void *self, void *key);
extern void OSReport(const char *, ...);
extern char lbl_80467335[];
int fn_8013DB9C(void *self, int value, unsigned int mode)
{
    void *obj;
    int local = value;
    if (mode != 4) {
        return -1;
    }
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    obj = *((void **)((char *)self + 0x10));
    (*(void (**)(void *))((char *)(*((void **)obj)) + 0x10))(obj);
    OSReport(lbl_80467335 + 0x18);
    return 0;
}
