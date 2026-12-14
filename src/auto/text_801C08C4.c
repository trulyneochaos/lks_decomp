// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Object8007B64C {
public:
    virtual void slot08();
    virtual void slot0C();
};
#pragma cplusplus reset

extern char lbl_804723DC[];
extern char lbl_80498180[];
extern char lbl_80498174[];
extern void *fn_800733DC(int size, void *arg);
extern void fn_8007347C(void *p, void *arg);
extern void fn_803C7660(int, int, int);
extern void fn_8007BCC8(void *p);
extern void fn_8007BBFC(void *p);
extern void OSReport(const char *str, ...);
struct Buf801C08C4 {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    char unk18;
    char pad19[3];
    void *unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
};
extern float lbl_8055BA88;
extern unsigned int fn_800731B4(void *arg);
extern int fn_8007C800(char *self, void *arg);
extern void fn_8007E994(void *p, float, float, float);
#pragma cplusplus on
class Obj801C08C4 {
public:
    virtual void slot08();
    virtual void slot0C();
};
struct C8C4Obj {
    unsigned char type;
    unsigned char pad[0x1f];
};
struct C8C4Call : C8C4Obj {
    virtual void reserved() = 0;
    virtual int vcall(int) = 0;
};
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *fn_801C08C4(void *self, void *arg) {
    char *p;
    if (arg == 0) {
        OSReport(lbl_804723DC);
        return 0;
    }
    if ((unsigned int)fn_800731B4(arg) > 0x800) {
        char buf[0x20];
        char *s = (char *)arg;
        fn_8007BBFC(buf);
        ((int *)buf)[1] = 2;
        *(int *)(buf + 0x20) = 0x7000;
        *(int *)(buf + 4) = *(int *)(s + 0);
        *(int *)(buf + 8) = *(int *)(s + 4);
        buf[0x18] = 0;
        *(char **)(buf + 0xc) = s;
        *(int *)(buf + 0x2c) = 0;
        p = (char *)fn_800733DC(0x138, arg);
        if (p != 0) {
            fn_8007BCC8(p);
        }
    }
    fn_8007347C(p, arg);
    fn_803C7660(0, 0, 0);
    (*(Object8007B64C **)p)->slot0C();
    fn_8007C800(p, (char *)self);
    fn_8007E994(p, lbl_8055BA88, lbl_8055BA88, lbl_8055BA88);
    return p;
}
