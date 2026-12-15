// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);

extern char lbl_804D9398[];
extern char lbl_80557828[];
extern char lbl_80555B74[];
extern char lbl_804680E8[];
extern char lbl_8055AA98[];
extern char lbl_8055AA9C[];
extern char lbl_804985B0[];
extern char lbl_8049858C[];

int fn_8023976C(void);
void fn_800809D8(void *, int, int);
void fn_800728C0(void *);
void fn_800728E4(void *, void *, void *, int);
void fn_80239AB8(void *, int, void *, int, void *, int, int);
void fn_8007347C(void *, void *);
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *);
void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
void fn_80239D00(void *, int, void *, void *, void *);

extern int sprintf(char *, const char *, ...);
extern char lbl_804D9398[];
extern char lbl_80557828[];
extern char lbl_80555B74[];
extern char lbl_804680E8[];
extern char lbl_8055AA98[];
extern char lbl_8055AA9C[];
extern char lbl_804985B0[];
extern char lbl_8049858C[];
int fn_8023976C(void);
void fn_800809D8(void *, int, int);
void fn_800728C0(void *);
void fn_800728E4(void *, void *, void *, int);
void fn_80239AB8(void *, int, void *, int, void *, int, int);
void fn_8007347C(void *, void *);
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *);
void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
void fn_80239D00(void *, int, void *, void *, void *);
void fn_8015BF28(int *arg0, int arg1)
{
    int r26;
    int r31;
    char buf[0x100];
    int zero[0x20];
    int tmp;
    int i;
    char *base;
    char *p;

    r26 = fn_8023976C();
    r31 = (arg1 + 8) & 0xff;
    fn_800809D8(lbl_804D9398, r31, 0);
    if (arg0[0] < *(int *)(lbl_80557828 + 0x2730)) {
        sprintf(buf, lbl_80555B74, *(int *)(lbl_80557828 + 0x2734 + arg0[0] * 4));
    } else {
        sprintf(buf, lbl_804680E8 + 0x29, "");
    }
    for (i = 0; i < 0x20; i++)
        zero[i] = 0;
    tmp = arg0[1];
    *(int *)arg0[4] = 0;
    fn_800728C0((void *)arg0[7]);
    fn_800728E4((void *)arg0[7], (void *)arg0[5], (void *)arg0[6], 1);
    fn_80239AB8((void *)r26, r31, &tmp, 1, buf, 0, 0);
    base = lbl_80557828;
    p = base + r31 * 0x78;
    if (*(int *)(p + 0x480)) {
        fn_8007347C((void *)*(int *)(p + 0x480), base + 0x1068);
        *(int *)(p + 0x480) = 0;
    }
    if (*(int *)(p + 0x4ec)) {
        fn_8007347C((void *)*(int *)(p + 0x4ec), base + 0x1068);
        *(int *)(p + 0x4ec) = 0;
    }
    if (*(int *)(p + 0x47c)) {
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode((void *)(*(int *)(p + 0x47c) + 0xc), p + 0x4e0);
        fn_8007347C((void *)*(int *)(p + 0x47c), base + 0x1068);
        *(int *)(p + 0x47c) = 0;
    }
    *(float *)((char *)zero + 0) = *(float *)lbl_8055AA9C;
    *(float *)((char *)zero + 4) = *(float *)lbl_8055AA98;
    *(float *)((char *)zero + 8) = *(float *)lbl_8055AA98;
    fn_8023976C();
    fn_80239D00(base + r31 * 0x78 + 0x478, r31, zero, buf, (void *)arg0[4]);
}
