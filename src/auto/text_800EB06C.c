// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, short);
extern float PSVECMag(void *);
extern float lbl_80464DD0[];

typedef float VFloat[4];
typedef struct { short id; short pad; float dist; } Ent;
int fn_800EB06C(char *self, short a)
{
    char *o;
    float v[4];
    float tbl[32];
    int i;
    int id;
    float *best;
    float dist;

    fn_8015371C();
    o = (char *)fn_80153EB4(fn_8015371C(), a);
    if (!o)
        return 0;
    (*(void (**)(char *, char *))(*(char **)o + 0x30))(o, (char *)v + 4);
    v[0] = *(float *)((char *)v + 4) - *(float *)(self + 0x154);
    v[1] = *(float *)((char *)v + 8) - *(float *)(self + 0x158);
    v[2] = *(float *)((char *)v + 0xc) - *(float *)(self + 0x15c);
    dist = PSVECMag(v);
    memcpy(tbl, lbl_80464DD0, 0x7c);
    best = 0;
    for (i = 0; i < 3; i++) {
        id = *(short *)((char *)tbl + 8 + i * 8);
        if (id == (*(char **)(self + 0x160) ? *(int *)(*(char **)(self + 0x160) + 0x34) : -1)) {
            best = &tbl[i + 1];
            break;
        }
    }
    if (best && dist < best[1])
        return 1;
    return 0;
}
