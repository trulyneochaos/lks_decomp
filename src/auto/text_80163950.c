// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object80163950 {
public:
    virtual void *slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void *slot0C(void *, void *, void *);
};

class Object80163950B {
public:
    virtual void *slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void *slot0C(void *, void *);
};

extern "C" char lbl_80468528[];
extern "C" char lbl_804A24D0[];
extern "C" float lbl_8055ABB0;
extern "C" void OSReport(const char *, ...);
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void *fn_80163C5C(void *);
extern "C" void *fn_80383CC0(void *);
extern "C" int fn_80382164(void *, void *);
extern "C" void fn_8038232C(void *, void *);
extern "C" void fn_803C9B60(void *);

typedef struct {
    char pad[0x14];
    int count;
    char pad2[4];
    void *link1c;
    char pad3[0x14];
    void *link34;
} MemObj;

typedef struct {
    char pad[0xc];
    void *slot0C;
    int field14;
    char pad2[0x34];
} Obj80163950;

#pragma cplusplus on
extern "C" int fn_80163950(Object80163950 *self, void *vt, char *name, void *desc,
                           void *arc, void *path, void *arg, char *out, void *arg2)
{
    char *r;
    int i;
    void (**ml)(void);

    ml = (void (**)(void))0;
    *(void **)((char *)self + 0xb0) = arg;
    if (desc == 0) {
        OSReport(lbl_80468528 + 0x2d, 0x6d, lbl_804A24D0);
        return 0;
    }
    *(void **)((char *)self + 0xac) = desc;
    r = (char *)fn_800733DC(0xa4, path);
    if (r != 0) {
        *(void **)ml = (void *)0x34;
        *(void **)ml = self;
        fn_80163C5C(r);
        *(void **)((char *)self + 0xc) = r;
    }
    r = (char *)fn_800733DC(0x20, path);
    if (r != 0) {
        *(void **)ml = (void *)0x1c;
        *(void **)ml = self;
        fn_80383CC0(r);
    }
    fn_8007347C(r, path);
    fn_803C7660(0, 0, 0);
    *(void **)((char *)self + 0x10) = r;
    if (*(void **)((char *)self + 0xc) == 0 || r == 0) {
        OSReport(lbl_80468528 + 0x41, 0x75, lbl_804A24D0, name);
        return 0;
    }
    if (fn_80382164(vt, arg) == 0) {
        OSReport(lbl_80468528 + 0x7a, 0x7a, lbl_804A24D0, name);
        return 0;
    }
    fn_8038232C(self, *(void **)((char *)self + 0xc));
    r = (char *)((Object80163950 *)vt)->slot0C(vt, (void *)0, out);
    if (r == 0) {
        OSReport(lbl_80468528 + 0xc3, 0x88, lbl_804A24D0, name, out);
        return 0;
    }
    if (((Object80163950B *)r)->slot0C(vt, (void *)0) == 0) {
        OSReport(lbl_80468528 + 0x11f, 0x8c, lbl_804A24D0, name, out);
        return 0;
    }
    *(void **)((char *)self + 0x14) = arg2;
    if (out == 0) {
        OSReport(lbl_80468528 + 0x17f, 0x95, lbl_804A24D0, name);
        return 0;
    }
    for (i = 0; i < *(int *)((char *)self + 0x14); i++) {
        *(void **)((char *)self + 0x18 + i * 4) = 0;
    }
    if (*(void **)((char *)self + 0x48) == 0) {
        OSReport(lbl_80468528 + 0x1d1, 0x9f, lbl_804A24D0, name);
        return 0;
    }
    for (i = 0; i < *(int *)((char *)self + 0x14); i++) {
        *(float *)((char *)self + 0x48 + i * 4) = lbl_8055ABB0;
    }
    *(void **)((char *)self + 0xa8) = arg2;
    return 1;
}
#pragma cplusplus reset
