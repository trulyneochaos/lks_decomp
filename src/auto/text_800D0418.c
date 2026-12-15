// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned int);
extern void *fn_800AEE70(void);
extern void fn_800B48F0(void);
extern char *fn_800B4634(void *base, int i);
extern int fn_80059C48(void *obj);
extern int fn_8004DB88(void *p, unsigned int mask);
extern int fn_8005631C(void *mgr, int id);
extern int fn_80050F40(void);
extern int fn_8011DC90(void *p);
extern void qsort(void *base, unsigned int n, unsigned int size, void *cmp);
extern float lbl_80559488;
extern float fn_8004E634(void *p);
extern void *lbl_80557568;
extern int fn_800D03C0(short *x, short *y);
typedef struct Entry Entry;
struct Entry {
    int id;
    short field;
    short pad;
};
void fn_800D0418(char *self)
{
    short buf[256];
    int n = 0;
    int i;
    int j;
    int slot;

    memset(buf, 0, 0x200);
    fn_800AEE70();
    fn_800B48F0();
    slot = 0;
    for (i = 0; i < 0x1e; i++) {
        char *obj = fn_800B4634(fn_800AEE70(), i);
        if (obj != 0 && fn_80059C48(obj) != 0) {
            if (fn_8004DB88(obj + 0x210, 1) == 0) {
                if (fn_8005631C(lbl_80557568, *(int *)(obj + 0x288)) != 0) {
                    if (fn_80050F40() != 0) {
                        int *entry = (int *)(buf + slot * 4);
                        *entry = *(int *)(obj + 0x288);
                        *(short *)(entry + 1) = fn_8011DC90(obj);
                        slot++;
                        n++;
                    }
                }
            }
        }
    }
    qsort(buf, n, 8, fn_800D03C0);
    for (j = 0; j < n; j++) {
        if (*(int *)(self + 0x194) < 0x14) {
            int *entry = (int *)(buf + j * 4);
            if (fn_8005631C(lbl_80557568, *entry) != 0) {
                int k = *(int *)(self + 0x194);
                char *s = self + k * 16;
                *(int *)(s + 0x54) = *entry;
                *(float *)(s + 0x58) = lbl_80559488;
                *(float *)(s + 0x5c) = fn_8004E634(self);
                *(short *)(s + 0x60) = 0;
                *(int *)(self + 0x194) = k + 1;
            }
        }
    }
}
