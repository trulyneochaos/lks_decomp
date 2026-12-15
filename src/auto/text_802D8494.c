// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma frame_pointer on
#pragma optimization_level 0
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef struct Sampler {
    void *vt[0x9c / 4];
    float (*s0)(void *);
    int (*s1)(void *);
    int (*s2)(void *);
    char pad[0x134 - 0x9c - 12];
    int (*s3)(void *);
} Sampler;

extern char lbl_80557568[];
extern float lbl_8055DC8C;
extern float lbl_8055DC98;
extern unsigned short fn_800566A8(char *p);
extern int fn_800566B0(char *p, unsigned int i);
extern char *fn_80056288(char *p);
extern int fn_8014D68C(void *p, int i);
extern int fn_8004B4C4(void *p);
extern int fn_8014D818(void *p);
extern int fn_8004B4DC(void *p);
extern int fn_8004DB88(void *p, unsigned int mask);
extern int fn_80052F60(float a, float b);
extern void fn_8004BDD0(void *p);
extern void fn_802D80F4(char *p, void *a, int *b, float scale, int c);
#pragma force_active on
void fn_802D8494(void *a, int *b, float scale)
{
    char *g = lbl_80557568;
    char *o;
    unsigned int cnt;
    int id;
    unsigned int i;

    cnt = fn_800566A8(g);
    o = fn_80056288(g);
    id = 0;
    if (o != 0) {
        id = fn_8014D68C((void *)*(int *)(o + 0x10), 0);
    }
    for (i = 0; i < cnt; i++) {
        char *e;
        unsigned char c;
        if (fn_8004B4C4((e = (char *)fn_800566B0(g, i))) == 0)
            continue;
        if ((*(float (**)(char *))(*(int *)e + 0x9c))(e) <= lbl_8055DC8C)
            continue;
        if (fn_8014D68C((void *)*(int *)(e + 0x10), 0) != id)
            continue;
        if (fn_8014D818((void *)*(int *)(e + 0x10)) != 0)
            continue;
        if (!fn_8004B4DC(e))
            continue;
        if (!(*(int (**)(char *))(*(int *)e + 0x94))(e))
            continue;
        c = fn_8004DB88(e + 0x344, 0xc);
        if (c != 0)
            continue;
        c = fn_8004DB88(e + 0x344, 1);
        if (c != 0)
            continue;
        if (!(*(int (**)(char *))(*(int *)e + 0x134))(e))
            continue;
        if (fn_80052F60(*(float *)((char *)b + 8), *(float *)((char *)(*(int (**)(char *))(*(int *)e + 0x94))(e) + 8)) == 0)
            continue;
        fn_8004BDD0(e);
        c = (int)(lbl_8055DC98 * (*(float (**)(char *))(*(int *)e + 0x9c))(e));
        fn_802D80F4(e + 0x388, a, b, scale, c);
    }
}
