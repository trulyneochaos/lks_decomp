// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007C0BC(void *, void *);
void *fn_8009AD34(void *);
void fn_80051B3C(void *, int, void *, void *, void *);
void fn_8009AFAC(void *, int);
void fn_8007A01C(void *);
void fn_8009B084(void *, void *);
void fn_8007A318(void *, void *);
void *fn_8020CF34(void);
int fn_8020D1E4(void *, void *);
int fn_8020DBD4(void *, void *);
void __destroy_arr(void *, void *, int, int);
void dtor_8004CD58(void);
extern char lbl_80557568[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma optimization_level 4
void fn_8011DDF4(char *self, void *a)
{
    char buf[0x38];
    void *r = 0;
    void *vt;

    if (fn_8007C0BC(self + 0x3b4, lbl_80557568 + 0x3c04) != 0) {
        ((void (*)(char *, char *))(*(void ***)(self + 0x3b4))[4])(self + 0x3b4, lbl_80557568 + 0x3c04);
        *(unsigned short *)(self + 0x60c) = 0;
        ((void (*)(char *))(*(void ***)(self + 0x3b4))[3])(self + 0x3b4);
        *(void **)(self + 0x600) = 0;
        fn_8009AD34(buf + 0x40);
        fn_80051B3C(lbl_80557568, 3, a, (void *)&r, buf + 4);
        if (r != 0) {
            fn_8009AFAC(buf + 0x40, (int)r);
            fn_8007A01C(buf + 0xc);
            fn_8009B084(buf + 0x40, buf + 0xc);
            *(void **)(buf + 0x18) = lbl_80557568 + 0x3c04;
            *(int *)(buf + 0x2c) = 0xa8;
            buf[0x24] = 0;
            fn_8007A318(self + 0x3b4, buf + 0xc);
            *(unsigned short *)(self + 0x60c) |= 4;
            vt = (void *)fn_8020CF34();
            if (fn_8020D1E4(vt, a) != 0) {
                *(void **)(self + 0x600) = (void *)fn_8020DBD4(vt, a);
            }
        }
        __destroy_arr(buf + 4, (void *)dtor_8004CD58, 8, 0xa);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
typedef struct {
    char pad0[0x3c];
    int f3c;
    int f40;
    int f44;
    int f48;
    char pad4c[0x8];
    unsigned char f54;
    char pad55[0x3];
    int f58;
} Work;

typedef struct {
    char pad0[0x38];
    int f38;
    char pad3c[0x8];
    void *f44;
    void *f48;
    void *f4c;
    void *f50;
    void *f54;
    void *f58;
} Args;

int fn_8007C0BC(void *, void *);
void *fn_8009AD34(void *);
void fn_80051B3C(void *, int, void *, void *, void *);
void fn_8007A01C(void *);
void fn_8009B084(void *, void *);
void fn_8007A318(void *, void *);
void *fn_8020CF34(void);
int fn_8020D1E4(void *, void *);
int fn_8020DBD4(void *, void *);
void __destroy_arr(void *, void *, int, int);
void dtor_8004CD58(void);

extern char lbl_80557568[];
