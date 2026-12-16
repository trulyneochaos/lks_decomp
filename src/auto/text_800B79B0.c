// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float v[3]; float pad; } V4;

extern void fn_8008E024(void);
extern char *fn_800651A8(void);
extern int fn_800FFBE0(char *, int);
extern int fn_8010153C(void *, void *, int);
extern float fn_8007235C(float);
extern void fn_80072554(void *, void *, float);
extern float fn_8007231C(void);
extern void *fn_800EC4AC(void *);
extern void fn_800E8FB0(void *, void *, float);
extern void fn_8011DF48(void *);
extern float lbl_805593E8;
extern float lbl_805593F0;
extern float lbl_80559410;
extern float lbl_80559420;
extern float lbl_80559424;
extern float lbl_8055946C;
extern char lbl_80461DC4[];
extern char *lbl_805576A8;
void fn_800B79B0(int id)
{
    char *mgr;
    char *o;
    char *e;
    char *p;
    int i;
    float pos[3];
    float pos2[3];
    float pos3[3];
    float off[3];
    float tmp[3];
    struct { char pad[0x8]; float v[3]; float s; char pad2[4]; } path[7];
    int cnt;

    fn_8008E024();
    mgr = fn_800651A8();
    if (!fn_800FFBE0(mgr + 4, id)) return;
    fn_8010153C(o = 0, 0, 0);
    *(int *)0 = 0;
    (void)path;
    {
        for (i = 0; i < 5; i++) {
            pos[0] = lbl_805593F0;
            pos2[0] = lbl_805593F0;
            pos2[1] = lbl_805593F0;
            pos2[2] = fn_8007235C(lbl_80559410 + pos[0] + *(float *)(p + 4));
            fn_80072554(p + 8, pos, *p);
        }
    }
    pos[2] = fn_8007235C(lbl_80559410 + pos[0]);
    pos[0] = lbl_805593F0;
    pos[1] = lbl_805593F0;
    fn_80072554(pos3, off, lbl_8055946C);
    pos3[0] = pos[0] + pos3[0];
    pos3[1] = pos[1] + pos3[1];
    pos3[2] = pos[2] + pos3[2];
    fn_80072554(pos3, off, lbl_80559424);
    cnt = 0;
    for (i = 0; i < 30; i++, e += 0x6c8) {
        if (i < 30)
            e = (char *)(*(char **)(lbl_805576A8 + 0x77e4) + i * 0x6c8);
        else
            e = 0;
        if (*(int *)(e + 0x288) == 0) continue;
        o = fn_800EC4AC(e);
        if (o) {
            tmp[0] = pos3[0] + pos[0];
            tmp[1] = pos3[1] + pos[1];
            tmp[2] = pos3[2] + pos[2];
            (void)fn_8007231C();
            *(float *)&tmp[0] = lbl_805593E8 - fn_8007231C();
            (void)fn_8007231C();
            fn_800E8FB0(tmp, (void *)0, lbl_80559420);
            ((void (*)(void *, void *))(*(void ****)o)[5])(o, tmp);
            cnt++;
            if (cnt % 5 == 0) {
                pos[0] += pos3[0];
                pos[1] += pos3[1];
                pos[2] += pos3[2];
            }
        }
        fn_8011DF48(e);
    }
}
