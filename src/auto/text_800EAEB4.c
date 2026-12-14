// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class C800EAEB4 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(int, int);
};
extern "C" void fn_800EAEB4(char *self, void *arg);
extern "C" C800EAEB4 *fn_800FB240(char *p);
#pragma cplusplus reset
extern float lbl_80559F34;
extern void fn_800FB8B8(char *p);
extern int fn_80397C58(char *pos, float radius);
extern void fn_800FB8B0(char *p);
extern void fn_80126714(char *p, void *arg);
extern void fn_8009A450(char *p, void *arg);
void fn_800EAEB4(char *self, void *arg)
{
    void **vt;
    char *p = self;
    int one;
    int zero;

    one = 1;
    zero = 0;
    if (*(int *)(p + 0x168) != 0) {
        if (*(int *)(p + 0x18c) != 0) {
            fn_800EAEB4(*(char **)(p + 0x18c), arg);
        }
        if ((*(unsigned int *)(*(int *)(p + 0x168) + 0x68) & 4) != 0) {
            fn_800FB8B8(p + 0xc);
        }
        vt = (void **)fn_800FB240(p + 0xc);
        if (fn_80397C58(p + 0x154, lbl_80559F34) == 0) {
            ((void (*)(void **, int, int))vt[8])(vt, one, one);
            ((void (*)(void **, int, int))vt[8])(vt, 2, one);
            ((void (*)(void **, int, int))vt[8])(vt, 5, one);
            *(unsigned char *)(p + 0x164) &= 0x7f;
            return;
        }
        *(unsigned char *)(p + 0x164) |= 0x80;
        fn_80126714(p + 0x16c, arg);
        if ((*(unsigned char *)(p + 0x164) & 1) != 0) {
            fn_800FB8B0(p + 0xc);
            fn_8009A450(p + 0x178, arg);
            ((void (*)(void **, int, int))vt[8])(vt, one, zero);
            ((void (*)(void **, int, int))vt[8])(vt, 2, zero);
            ((void (*)(void **, int, int))vt[8])(vt, 5, zero);
        }
    }
}
