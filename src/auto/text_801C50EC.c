// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[8];
    unsigned char a;
    unsigned char b;
    unsigned char pad1[2];
} Buf8;

extern void fn_80081F44(int, int);
extern void fn_8020EFF4(void *, int, int);
extern void *fn_80158654(void);
extern void fn_8015B7BC(void *, int, int);
extern void *fn_80059AB4(void);
extern void fn_802C7C60(void *, int);
extern void fn_801C30CC(int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801C50EC(int param_1)
{
    unsigned char buf[4];
    unsigned char local[4];
    unsigned char *pl;
    int c;
    void *g;

    if (*(unsigned char *)(param_1 + 0xf1c) == 0) {
        fn_80081F44(param_1 + 0xe90, 3);
    }
    pl = local;
    pl[2] = 0xff;
    c = *(unsigned char *)(param_1 + 0xe8c);
    if (c == 0) {
        if (*(short *)(param_1 + 0xe8e) != -1) {
            fn_8020EFF4(buf, (int)*(short *)(param_1 + 0xe8e), 0);
            pl[2] = buf[0];
            pl[3] = buf[1];
        }
    } else {
        pl[2] = c;
        pl[3] = *(unsigned char *)(param_1 + 0xe8d);
    }
    c = pl[2];
    if (c != 0xff) {
        fn_8015B7BC(fn_80158654(), c, 0);
        fn_8015B7BC(fn_80158654(), c, 1);
    }
    g = fn_80059AB4();
    if (g != 0) {
        fn_802C7C60((char *)g + 0x28f8, 0);
    }
    fn_801C30CC(param_1);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
