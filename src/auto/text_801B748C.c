// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned long fn_80059AB4(void);
extern unsigned long fn_802BC3A8(void);
extern unsigned char fn_8008234C(const unsigned char *data);
extern int fn_80090B34(char *a, char *b, int n);
extern int fn_80090AD4(char *a, char *b);
extern int fn_8012EDDC(void);
extern int fn_802B725C(short id, int fallback);
extern int fn_801B7B6C(void *self);
extern unsigned long fn_801B4544(void);
extern int fn_801B6320(void *);
extern int fn_8005FE94(void);
extern void fn_8016C340(int *value, int delta);
extern int fn_802BD1E4(char *p);
extern int fn_802250D8(int *p);
extern int fn_80225138(int *p, int i);
extern float fn_802BD1FC(char *p);
extern void fn_801B79F0(char *self, char *a);
extern int fn_802C3EE0(void *);
extern void fn_802C5318(void *, void *);
extern void fn_802C52B4(void *, int, void *);
extern void fn_802C4BBC(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_801B6E84(void *, int);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
extern void fn_802B657C(void *, float, float);
extern unsigned long fn_8015371C(void);
extern void *fn_80153EB4(void *handle, int index);
extern char lbl_804718A4[];
extern char lbl_804A54C0[];
extern char lbl_804A5430[];
extern char lbl_804A5420[];
extern short lbl_8055AA38;
extern float lbl_8055B958;
typedef struct {
    int *p;
    char *q;
} Pair;
extern int fn_801B7460(Pair *, Pair *);
extern int fn_8014544(void);
extern void qsort(void *, int, int, void *);
extern void *alloca(int);

void fn_801B748C(char *self)
{
    unsigned char n;
    int i;
    int j;
    Pair tbl[256];
    void *p_ret1;
    void *p_ret2;
    char *name;
    int found;
    int rv;
    float fv;
    int flag;
    int k;
    char buf[0x1b8];
    float vec[12];

    p_ret1 = (void *)fn_80059AB4();
    p_ret2 = (void *)fn_802BC3A8();
    n = fn_8008234C((const unsigned char *)self);
    for (i = 0; i < n; i++) {
        tbl[i].p = (int *)((int (*)(char *, int))((*(void ***)(*(char **)(self + 0xa04)))[9]))(self, i);
        tbl[i].q = self + 0xa28 + i * 0x1c;
    }
    qsort(tbl, n, 8, (void *)fn_801B7460);
    for (j = 0; j < n; j++) {
        Pair *slot = &tbl[j];
        name = slot->q + 3;
        found = 0;
        fv = lbl_8055B958;
        if (*(unsigned char *)(self + 0x1128) == 1) {
            if (fn_80090B34(lbl_804718A4, name, 3) == 0) {
                found = 1;
            } else if (fn_80090B34(lbl_804718A4 + 4, name, 3) == 0) {
                found = 1;
            } else if (fn_80090B34(lbl_804718A4 + 8, name, 3) == 0) {
                found = 1;
            }
        } else {
            if (fn_80090B34(lbl_804718A4, name, 3) == 0) {
                found = 3;
            } else if (fn_80090B34(lbl_804718A4 + 4, name, 3) == 0) {
                found = 3;
            } else if (fn_80090B34(lbl_804718A4 + 8, name, 3) == 0) {
                found = 3;
            }
        }
        if (found == 0 && *(short *)(slot->q + 8) >= 0) {
            found = 2;
        }
        rv = 0;
        if (fn_80090B34(lbl_804718A4 + 0xc, slot->q, 3) == 0) {
            if (fn_80090B34(lbl_804718A4 + 0x10, name, 7) == 0) {
                rv = ((int *)lbl_804A5420)[fn_8012EDDC() & 3];
            } else if (fn_80090B34(lbl_804718A4 + 0x19, name, 0xd) == 0) {
                rv = ((int *)lbl_804A5430)[(int)fn_8012EDDC() % 3];
            } else if (fn_80090B34(lbl_804718A4 + 0x28, name, 6) == 0) {
                rv = fn_802B725C(*(short *)(slot->q + 8), (int)(lbl_804718A4 + 0x27));
            }
        }
        if (found == 2) {
            if (fn_80090B34(lbl_804718A4 + 0x2f, name, 3) == 0) {
                rv = fn_801B7B6C(self);
                if (rv == 0) {
                    rv = (int)slot->p;
                }
            } else if (*(short *)(slot->q + 8) == 1) {
                flag = 0;
                if (fn_80090AD4(lbl_804718A4 + 0x33, name) == 0) {
                    flag = 1;
                    fn_801B4544();
                    rv = (int)fn_8014544();
                    if (fn_801B6320((void *)fn_801B4544()) == 8) {
                        k = 1;
                    } else {
                        k = 0;
                    }
                    rv = ((int *)lbl_804A54C0)[k * 0x40 + 0];
                }
            }
        }
        if (found == 1) {
            fn_801B79F0(self, (char *)slot);
        } else if (found == 2) {
            void *o;
            fn_802C3EE0(buf + 0);
            if (*(short *)(slot->q + 0xa) == lbl_8055AA38) {
                o = fn_80153EB4((void *)fn_8015371C(), *(short *)(slot->q + 8));
                ((void (*)(void *, void *))(*(void ***)o)[12])(o, vec);
                fn_802C5318(buf + 0, vec);
                fn_802C52B4(buf + 0, *(short *)(slot->q + 0xa), (void *)rv);
                fn_802C4BBC(buf + 0, 0);
                __destroy_arr(buf + 0x11c, (void *)__dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
                dtor_801B6E84(buf + 0x90, 0);
            }
        } else if (found == 3) {
            fn_802B657C((void *)rv, 1.0f, 1.0f);
        } else {
            fn_802B657C((void *)rv, fv, lbl_8055B958);
        }
    }
}
