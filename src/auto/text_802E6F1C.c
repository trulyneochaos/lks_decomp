// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int w[6];
} Blk24;

extern void fn_8005FE94(int);
extern void *fn_8019BDF8(void);
extern unsigned int fn_802393F8(void *, int);
extern void fn_802CC0A0(void);
extern void *fn_802E6488(void);
extern void fn_802E86C4(void *, void *, int);
extern void fn_80272558(void *, int, int);
extern void fn_80272500(void *, int, int);
extern void fn_802E701C(void *);
extern void fn_802E7734(void *);
#pragma use_lmw_stmw on
void fn_802E6F1C(char *self, int a)
{
    int id;
    char *obj;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    int k;
    Blk24 b;

    *(int *)(self + 0xa4) = a;
    fn_8005FE94(0);
    id = fn_802393F8(fn_8019BDF8(), *(int *)(self + 0xa4)) & 0xffff;
    fn_802CC0A0();
    obj = (char *)fn_802E6488();
    fn_802E86C4(&b, obj, id);
    *(int *)(self + 0x5bc) = b.w[5];
    fn_802E7734(self);
    n = *(unsigned int *)(self + 0xa8);
    j = 0;
    for (i = 0; i < n; i++) {
        if (*(unsigned int *)(self + 0xac + i * 0xc) == id) {
            j = i;
        }
    }
    k = j / 9;
    fn_80272558(self + 0x18, k, 0);
    fn_80272500(self + 0x18, j - k * 9, 0);
    fn_802E701C(self);
}

#pragma use_lmw_stmw reset

int fn_802E6F2C_probe;
#pragma use_lmw_stmw on
void fn_802E6F54_probe(char *self, int a)
{
    Blk24 b;
    *(int *)(self + 0xa4) = a;
    *(int *)(self + 0x5bc) = b.w[5];
}
#pragma use_lmw_stmw reset
