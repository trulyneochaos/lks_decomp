// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw off
#pragma optimize_for_size off
extern char lbl_804610A0[];
extern char lbl_80499068[];
extern char lbl_80499088[];
extern char lbl_80499098[];
extern char lbl_804990B8[];
extern char lbl_804990C8[];
extern char lbl_804990E2[];
extern char lbl_80555274[];
extern char lbl_80555268[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_80333930(void *, int);
extern int fn_80333878(void *, int);
extern void fn_803339F4(void *, int);
extern void fn_803343CC(void *, int);
extern void fn_8033436C(void *, int);
extern void fn_80335BD0(void *, int, int, int, int, int, int);
extern void fn_803332F0(void *, int);
extern void fn_803333F0(void *, int);
extern void fn_803341C0(void *, int, void *);
extern void fn_8033427C(void *, int, int, int, int);
extern void fn_8033A05C(void *, int);
extern void fn_80339804(void *, int, int);
extern void fn_80339358(void *, int, int, int, int, int);
extern void fn_80339434(void *, int, int, int);
extern void fn_80339BB4(void *, int, int, int, int);
extern void fn_80339DBC(void *, int, int, int, int, int);
extern void fn_80339EE8(void *, int, int, int, int, int, int);
extern void fn_80339560(void *, int, int, int, int, int);
extern void fn_80339690(void *, int, int, int, int, int, int);
extern void fn_8033A378(void *, int);
extern void PSMTXIdentity(void *);
extern float lbl_80558CE8;
extern void fn_80334F98(void *, int, unsigned char *);

typedef struct {
    int filed;
    unsigned char sz1;
    unsigned char pad[3];
} Obj1;

typedef struct {
    int p0;
    unsigned char p1_pad[9];
    unsigned char mode;
    unsigned char pad[3];
    unsigned char st[4];
} Obj5;

typedef struct {
    unsigned char f[0x40];
    unsigned char st[4];
    unsigned char pad[0x54];
    unsigned char mode;
} U0;

typedef struct {
    unsigned char m[0x30];
} Mat;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800917BC(U0 *a, int b, Obj1 **c, Obj5 **e, void **f, void **g, void **h, int i, int unused)
{
    int x0, x1, x2;
    int i0, i1;
    unsigned char d[4];
    Mat m2;
    Mat m1;

    if (*c == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x26e, lbl_804610A0 + 0x14, lbl_804610A0 + 0xc1);
    }
    if (*e == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x26f, lbl_804610A0 + 0x14, lbl_804610A0 + 0xe9);
    }
    if (*f == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x270, lbl_804610A0 + 0x14, lbl_804610A0 + 0x112);
    }
    if (*g == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x271, lbl_804610A0 + 0x14, lbl_804610A0 + 0x13e);
    }
    if (*h == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x272, lbl_804610A0 + 0x14, lbl_804610A0 + 0x165);
    }
    if (*h == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x273, lbl_804610A0 + 0x14, lbl_804610A0 + 0x18c);
    }
    if (*c == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80499088, 0xc3, lbl_80499068);
    }
    if (*c) {
        x0 = (*c)->sz1;
    } else {
        x0 = 0;
    }
    if (*c == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990B8, 0xd1, lbl_80499098);
    }
    if (*c) {
        x1 = (*c)->pad[2];
    } else {
        x1 = 0;
    }
    if (*e == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990E2, 0x25, lbl_804990C8, lbl_80555274, lbl_80555268);
    }
    x2 = (*e)->pad[3];
    if (b > 6) {
        OSReport(lbl_804610A0 + 0x1b0);
        return 0;
    }
    if (x0 > 6) {
        OSReport(lbl_804610A0 + 0x1cd);
        return 0;
    }
    if (x1 > 0xc) {
        OSReport(lbl_804610A0 + 0x1e6);
        return 0;
    }
    i0 = fn_80333930(*f, b);
    if (i0 != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x298, lbl_804610A0 + 0x14, lbl_804610A0 + 0x201);
    }
    i1 = fn_80333930(*f, b + 1);
    if (i1 != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x299, lbl_804610A0 + 0x14, lbl_804610A0 + 0x23f);
    }
    fn_80333878(*f, b);
    fn_80333878(*f, b + 1);
    fn_803339F4(*f, b);
    fn_803339F4(*f, b + 1);
    fn_803343CC(*c, (x1 + 4) & 0xff);
    fn_8033436C(*c, (x0 + 2) & 0xff);
    d[0] = a->st[0];
    d[1] = a->st[1];
    d[2] = a->st[2];
    d[3] = a->st[3];
    fn_80334F98(*e, 3, d);
    fn_803332F0(*e, 0);
    fn_80335BD0(*f, x0, 0, 0, 0, 0, (x0 * 3) + 0x40);
    fn_80335BD0(*f, x0 + 1, 0, 0, 0, 0, ((x0 + 1) * 3) + 0x40);
    fn_803333F0(*f, 0);
    PSMTXIdentity(&m2);
    PSMTXIdentity(&m1);
    fn_803341C0(*g, x0, &m2);
    fn_803341C0(*g, x0 + 1, &m1);
    fn_8033427C(*g, x0, 2, x2, -1);
    fn_8033427C(*g, x0 + 1, 2, x2, -1);
    fn_8033A05C(*e, (x1 + 4) & 0xff);
    fn_80339804(*e, x1 + 1, 0x1f);
    fn_80339804(*e, x1 + 2, 0x1f);
    fn_80339804(*e, x1 + 3, 0xf);
    fn_80339358(*e, 3, 0, 1, 2, 3);
    fn_80339434(*e, x1, 0, 0);
    fn_80339BB4(*e, x1, 0xff, 0xff, 0xff);
    fn_80339DBC(*e, x1, 0xf, 0xf, 0xf, 0);
    fn_80339EE8(*e, x1, 0, 0, 0, 1, 0);
    fn_80339434(*e, x1 + 1, 0, 0);
    fn_80339BB4(*e, x1 + 1, x0, b, 0xff);
    fn_80339DBC(*e, x1 + 1, 0xf, 8, 0xd, 0xf);
    fn_80339EE8(*e, x1 + 1, 0, 0, 0, 1, 1);
    fn_80339434(*e, x1 + 2, 0, 0);
    fn_80339BB4(*e, x1 + 2, x0 + 1, b + 1, 0xff);
    fn_80339DBC(*e, x1 + 2, 2, 8, 0xd, 0xf);
    fn_80339EE8(*e, x1 + 2, 0, 0, 0, 1, 1);
    fn_80339434(*e, x1 + 3, 0, 0);
    fn_80339BB4(*e, x1 + 3, 0xff, 0xff, 0xff);
    fn_80339DBC(*e, x1 + 3, 0, 0xe, 2, 0xf);
    fn_80339EE8(*e, x1 + 3, 0, 0, 0, 1, 0);
    fn_80339560(*e, x1 + 1, 7, 7, 7, 0);
    fn_80339690(*e, x1 + 1, 0, 0, 0, 1, 0);
    fn_80339560(*e, x1 + 2, 7, 7, 7, 0);
    fn_80339690(*e, x1 + 2, 0, 0, 0, 1, 0);
    fn_80339560(*e, x1 + 3, 7, 7, 7, 0);
    fn_80339690(*e, x1 + 3, 0, 0, 0, 1, 0);
    (*e)->mode = 0xc3;
    fn_8033A378(*e, 0);
    if (x1 != x2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x312, lbl_804610A0 + 0x14, lbl_804610A0 + 0x27d);
    }
    if ((*e)->mode != 0xc3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x315, lbl_804610A0 + 0x14, lbl_804610A0 + 0x2b3);
    }
    return 1;
}
