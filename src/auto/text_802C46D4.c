// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Pair {
    float *pos;
    int s[3];
    char flag;
};

typedef struct {
    char unk0[8];
    char *self;
    int *args;
    unsigned char flag;
    char pad[3];
    char unk14[0x20];
    char buf[0xe0];
} Frame;

extern char *fn_80059AB4(void);
extern void fn_80090110(void *, void *, void *);
extern void fn_802C45B4(void *);
extern char *strcpy(char *, const char *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void *fn_8008FBA8(void *, void *);
extern void dtor_802C4870(void *, short);
extern const float lbl_8055DA40;
extern const float lbl_8055DA18;
extern int fn_802C4600(void *, void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma scheduling on
int fn_802C46D4(char *self, float *pos)
{
    char buf[0xe0];
    int v[3];
    char *list;
    char *desc;
    void *p;
    int r;

    list = fn_80059AB4() + 0x1684;
    v[0] = (int)(lbl_8055DA40 * pos[0] + lbl_8055DA18);
    v[1] = (int)(lbl_8055DA40 * pos[1] + lbl_8055DA18);
    v[2] = (int)(lbl_8055DA40 * pos[2] + lbl_8055DA18);
    fn_80090110(list, fn_802C4600, v);
    if (*(unsigned char *)buf == 0) {
        fn_802C45B4(buf + 0x20);
        strcpy(buf + 0x40, self);
        if (*(unsigned char *)(list + 0x34) == 0) {
            p = 0;
        } else {
            desc = list + 0x10;
            p = fn_800733DC(0xe0, desc);
            if (p != 0) {
                fn_802C45B4(buf + 0x20);
            } else {
                fn_8007347C(p, desc);
                fn_803C7660(0, 0, 0);
            }
            if (p == 0) {
                r = 0;
            } else {
                memcpy(p, buf + 0x20, 0xe0);
                r = (int)fn_8008FBA8(list, p);
            }
            dtor_802C4870(buf + 0x20, -1);
            return r;
        }
    }
    return 0;
}
