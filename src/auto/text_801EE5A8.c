// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *s[4]; } NameTbl;
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma frame_pointer on
#pragma force_frame_pointer on
extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
int sprintf(char *, const char *, ...);
int OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B4654(void *, int);
void fn_800CD920(void *);
void fn_800CD9C4(void *, void *, int);
void *fn_80059AB4(void);
void *fn_800733DC(unsigned long, void *);
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void *memcpy(void *, const void *, unsigned long);
void fn_8008FBA8(void *, void *);

int fn_801EE5A8(int *self)
{
    int id;
    void *obj;
    char buf[0x40];
    char buf2[0x40];
    char rp[0x2c];
    void *list;
    void *p;
    int flag;
    void *mgr;
    void *base;
    void *v;

    if (self[0] == 0) {
        id = self[1];
    } else {
        NameTbl names = lbl_80473548;
        sprintf(buf, lbl_8049D6D8, names.s[self[0]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B4654(fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    if (self[2] == 0) {
        p = (void *)self[3];
    } else {
        NameTbl names2 = lbl_80473548;
        sprintf(buf2, lbl_8049D6D8, names2.s[self[2]], names2.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        p = 0;
    }
    fn_800CD920(rp);
    fn_800CD9C4(rp, *(void **)((char *)obj + 0x288), (int)p);
    mgr = fn_80059AB4();
    base = (char *)mgr + 0x164c;
    if (*(unsigned char *)((char *)mgr + 0x1680) == 0) {
        v = 0;
    } else {
        v = fn_800733DC(0x2c, (char *)base + 0x10);
        if (v != 0) {
            fn_800CD920(self);
        } else {
            fn_8007347C(v, (char *)base + 0x10);
            fn_803C7660(0, 0, 0);
        }
    }
    list = v;
    if (v == 0) {
        list = 0;
    } else {
        memcpy(v, rp, 0x2c);
        fn_8008FBA8(base, v);
    }
    flag = 0;
    if (self[4] == 3 && self[5] != 0)
        flag = 1;
    if (flag != 0) {
        int *q = (int *)self[5];
        if (q[0] == 0)
            q[1] = (int)list;
    }
    return 1;
}
