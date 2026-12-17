// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int a, b, c, d;
} Quad;

typedef struct {
    char *a, *b;
} Pair;

extern unsigned int fn_800A2254(void);
extern unsigned int fn_800A224C(void *);
extern void fn_800721F4(void *, void *, int);
extern int fn_800F5650(char *, unsigned int);
extern int fn_800F733C(char *, int, unsigned int, void **, unsigned int);
extern void *fn_8007E62C(void *);
extern int fn_8005FE94(int);
extern unsigned short fn_802393F8(int, int);
extern void *fn_802CC0A0(void);
extern void *fn_802E86C4(void *, void *, int);
extern void *fn_80337AA0(int *, void *);
extern int fn_80317F38(void *, void *, int);
extern int fn_80317A24(void *);
extern void *fn_80333878(void *, int);
extern void fn_80333470(void *, int);
extern int fn_8033C2248_placeholder(void *);
extern void *fn_800F2C74(char *, unsigned int);
extern void GXInitTexObj(void *, int, int, int, int, int, int);
extern int GXGetTexObjFmt(void *);
extern int GXGetTexObjWidth(void *);
extern int GXGetTexObjHeight(void *);
extern int GXGetTexObjMipMap(void *);
extern void *fn_803C2248(void *);
extern void fn_800FB748(void *, const char *, int);
extern char *fn_8008B3B8(void);
extern void OSReport(const char *, ...);
extern void sprintf(char *, const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80465228[];
extern char lbl_804651CC[];
extern char lbl_80465210[];
extern char lbl_8049C0BA[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_80555774;
#pragma use_lmw_stmw on
void fn_800F50D0(char *self)
{
    int i;
    int off;
    unsigned int n;
    char *p;
    int h;
    int sel;
    char *mgr;
    int *texobj;
    int *t;
    char buf[0x60];
    int arr[0x10];
    int *im;
    int v;
    unsigned short id;
    unsigned int fmt;
    void *a;
    unsigned int w;
    unsigned int ht;
    unsigned int mm;
    char *g;
    int flag;
    unsigned int q[6];
    unsigned int s[6];
    int k;
    int r;

    off = 0;
    for (i = 0; i < 0x13; i++) {
        p = self + off;
        h = *(int *)(p + 0x48);
        if (h != 0 && *(int *)(h + 0x80) == 3) {
            n = fn_800A2254();
            if (n > 0x14000u) {
                OSReport(lbl_80465228 + 0x145, lbl_80465228 + 0x79, 0x453, lbl_8049C0BA,
                         n, 0x14000);
            } else {
                fn_800721F4(*(void **)(p + 0x44), (void *)fn_800A224C((void *)h), n);
                fn_800F5650(self, i);
                h = fn_800F733C(self + 0xf90, 0x2134, i, (void **)arr, 1);
                if (h == 0) {
                    h = fn_800F733C(self + 0xf90, 0x2135, i, (void **)arr, 1);
                }
                if (h != 0 && arr[0] != 0) {
                    im = (int *)fn_8007E62C((char *)arr[0] + 0x10);
                    if (im != 0) {
                        id = fn_802393F8((int)fn_8005FE94(0) + 0x35de4, 0);
                        mgr = (char *)fn_802CC0A0();
                        fn_802E86C4((void *)0x18, mgr + 0x2dc, id);
                        sel = *(int *)(self + 0x2c);
                        if ((unsigned int)sel <= 6) {
                            switch (sel) {
                            case 0: sprintf(buf, lbl_80465228 + 0x1ae); break;
                            case 1: sprintf(buf, lbl_80465228 + 0x1bc); break;
                            case 2: sprintf(buf, lbl_80465228 + 0x1c7); break;
                            case 3: sprintf(buf, lbl_80465228 + 0x1d5); break;
                            case 4: sprintf(buf, lbl_80465228 + 0x1e4); break;
                            case 5: sprintf(buf, lbl_80465228 + 0x1f1); break;
                            case 6: sprintf(buf, lbl_80465228 + 0x1ff); break;
                            }
                        }
                        r = (int)fn_80337AA0(&arr[0], buf);
                        if (r == 0) {
                            Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C,
                                                       &lbl_80554F0C, &lbl_80555774);
                        } else {
                            fn_80317F38(arr, im, *(int *)(r + 0xc));
                            if (arr[0] != 0) {
                                texobj = (int *)fn_80317A24(arr);
                                t = (int *)fn_80333878(&texobj, 0);
                                t = (int *)fn_800F2C74(self, 0);
                                if (t != 0) {
                                    fmt = GXGetTexObjFmt(t);
                                    a = (void *)fn_803C2248(t);
                                    w = GXGetTexObjWidth(t);
                                    ht = GXGetTexObjHeight(t);
                                    mm = GXGetTexObjMipMap(t);
                                    GXInitTexObj((void *)0xc, (int)a, w, ht, fmt, mm, 0);
                                    fn_80333470(&texobj, 0);
                                } else {
                                    OSReport(lbl_80465228 + 0x20b, buf, w, sel);
                                }
                            } else {
                                OSReport(lbl_80465228 + 0x25c, buf, w, sel);
                            }
                        }
                        k = 0;
                        do {
                            q[k] = *(unsigned int *)(lbl_804651CC + k * 4);
                            k++;
                        } while (k < 6);
                        k = 0;
                        do {
                            s[k] = *(unsigned int *)(lbl_80465210 + k * 4);
                            k++;
                        } while (k < 6);
                        for (k = 0; k < 6; k++) {
                            if (flag == 0) {
                                if (sel == k) {
                                    fn_800FB748(texobj, (char *)q[k], 1);
                                    if (s[k] != 0) {
                                        fn_800FB748(texobj, (char *)s[k], 1);
                                    }
                                } else {
                                    fn_800FB748(texobj, (char *)q[k], 0);
                                    if (s[k] != 0) {
                                        fn_800FB748(texobj, (char *)s[k], 0);
                                    }
                                }
                            }
                        }
                        if (flag == 0) {
                            fn_800FB748(texobj, lbl_80465228 + 0x2b7, 0);
                            fn_800FB748(texobj, lbl_80465228 + 0x2c1, 0);
                            fn_800FB748(texobj, lbl_80465228 + 0x2c7, 1);
                        } else {
                            fn_800FB748(texobj, lbl_80465228 + 0x2b7, 1);
                            fn_800FB748(texobj, lbl_80465228 + 0x2c1, 1);
                            fn_800FB748(texobj, lbl_80465228 + 0x2c7, 0);
                        }
                    }
                } else {
                    OSReport(lbl_80465228 + 0x2cd, i, h);
                }
            }
        }
        off += 0x4c;
    }
    flag = 1;
    off = 0;
    for (i = 0; i < 0x13; i++) {
        p = self + off;
        h = *(int *)(p + 0x48);
        if (h != 0) {
            if (*(int *)(h + 0x80) == 3) {
                *(int *)(h + 0x80) = 4;
                *(int *)(p + 0x48) = 0;
            } else if (*(int *)(h + 0x80) == 0) {
                *(int *)(p + 0x48) = 0;
            } else {
                flag = 0;
            }
        }
        off += 0x4c;
    }
    g = fn_8008B3B8();
    (*(void (**)(char *))(*(int *)(g + 8) + 0x10))(g);
    self[0x5a4] = flag;
}
