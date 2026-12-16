// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char *fn_8005FE94(int);
extern void *fn_800604D0(char *);
extern void fn_801934DC(void *, void *);
extern void *fn_80191278(char *);
extern void *fn_80193538(void *, void *);
extern unsigned int fn_8016C4CC(void *);
extern int fn_8016D0A4(void *);
extern int fn_8016C524(void *, unsigned int);
extern int fn_8016D104(void *, int);
extern short fn_8016C300(int);
extern void *fn_8020CF34(void);
extern void *fn_8020DBD4(void *, int);
extern int fn_8020D400(void *, int);
extern unsigned short fn_8016C308(int);
extern int fn_801917E0(void *, int);
extern int fn_8016D254(void *, int);
extern void dtor_8005FFA8(void *, int);
extern void dtor_8019349C(void *, int);
extern char lbl_8046E1E8[];
typedef struct { int w[4]; } S4;
typedef struct { int w[3]; } S3;
typedef struct { void *w[0x17]; } S23;
void fn_80193150(char *self)
{
    char buf[0x170];
    char list[0x270];
    unsigned int i, off;
    unsigned int n, p;
    int ids[4];
    int flags[3];
    int vals[3];
    void *idlist[0x17];
    int k;
    short id;
    int q;

    fn_801934DC(buf, fn_800604D0(fn_8005FE94(0)));
    fn_80193538(list, fn_80191278(fn_8005FE94(0)));
    n = fn_8016C4CC(buf);
    *(unsigned int *)(self + 0x1900) = n;
    *(unsigned int *)(self + 0x1900) += fn_8016D0A4(fn_80191278(fn_8005FE94(0)));
    for (i = 0, off = 0; i < *(unsigned int *)(self + 0x1900); i++, off += 0x10) {
        if (i < n) {
            p = fn_8016C524(buf, i);
        } else {
            p = fn_8016D104(fn_80191278(fn_8005FE94(0)), i - n);
        }
        if (p != 0) {
            int e = (int)(self + off);
            *(int *)(e + 0x12c0) = fn_8016C300(p);
            q = (int)fn_8020DBD4(fn_8020CF34(), *(int *)(e + 0x12c0));
            *(int *)(e + 0x12c4) = *(int *)(q + 0x34);
            *(int *)(e + 0x12c8) = fn_8020D400(fn_8020CF34(), *(int *)(e + 0x12c0));
            *(int *)(e + 0x12cc) = fn_8016C308(p);
        }
    }
    for (i = 0; i < 4; i++) {
        ids[i] = *(int *)(lbl_8046E1E8 + 0x1cc + i * 4);
    }
    for (i = 0; i < 3; i++) {
        flags[i] = *(int *)(lbl_8046E1E8 + 0x1ec + i * 4);
    }
    for (i = 0; i < 3; i++) {
        vals[i] = *(int *)(lbl_8046E1E8 + 0x208 + i * 4);
    }
    *(int *)(self + 0x1b04) = 0;
    for (k = 0; k < 7; k++) {
        *(int *)(self + 0x1b08 + k * 4) = ids[k];
        *(char *)(self + 0x1b28 + k) = fn_801917E0(fn_8005FE94(0), flags[k]);
        *(int *)(self + 0x1b30 + k * 4) = vals[k];
        if (*(char *)(self + 0x1b28 + k) != 0) {
            *(int *)(self + 0x1b04) += 1;
        }
    }
    *(char *)(self + 0x1b2f) = fn_801917E0(fn_8005FE94(0), *(int *)(self + 0x5c));
    for (i = 0; i < 0xb; i++) {
        idlist[i] = *(void **)(lbl_8046E1E8 + 0x224 + i * 4);
    }
    for (i = 0; i < 0x17; i++) {
        if (i < 0x10) {
            *(char *)(self + 0x1904 + i) = fn_801917E0(fn_8005FE94(0), (int)idlist[i]);
        } else {
            *(char *)(self + 0x1904 + i) = fn_8016D254(fn_80191278(fn_8005FE94(0)), (int)idlist[i]);
        }
        *(int *)(self + 0x191c + i * 4) = *(int *)(lbl_8046E1E8 + 0x308 + i * 4);
        *(int *)(self + 0x1978 + i * 4) = *(int *)(lbl_8046E1E8 + 0x45c + i * 4);
    }
    dtor_8005FFA8(list, -1);
    dtor_8019349C(buf, -1);
}
