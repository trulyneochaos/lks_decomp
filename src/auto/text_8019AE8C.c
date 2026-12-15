// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float Vec[3];
extern int fn_80166CB8(void *, int);
extern char lbl_80557568[];
extern void *fn_8005631C(void *, int);
extern float lbl_8055B548;
extern int fn_80059AB4(void);
extern char *fn_80095E60(void);
extern void fn_80310438(void *, int *);
extern void fn_803100F8(void *, float *);
extern float PSVECMag(const Vec *);
extern float lbl_8055B54C;
extern void fn_8008D38C(float *, void *, void *);
extern char lbl_804D846C[];
extern float lbl_8055B550;
extern float lbl_8055B554;
extern float lbl_8055B558;
extern float lbl_8055B4CC;
extern char lbl_8046FB34[];
extern int fn_80164F58(char *, char *, const char *);
void fn_8019AE8C(char *self)
{
    char *obj;
    char *sub;
    void *view;
    int type;
    float pos[3];
    float dir[3];
    float dist;
    float x;
    char info[12];

    obj = (char *)fn_80166CB8(*(void **)(self + 0x78), 3);
    if (obj == 0)
        return;
    sub = (char *)fn_8005631C(lbl_80557568, 1);
    if (sub == 0)
        return;
    pos[0] = *(float *)sub;
    pos[1] = *(float *)(sub + 4) + lbl_8055B548;
    pos[2] = *(float *)(sub + 8);
    fn_80059AB4();
    view = *(void **)((char *)fn_80095E60() + 0x9c);
    type = *(int *)((char *)view + 0x20);
    fn_80310438(view, &type);
    fn_803100F8(view, dir);
    dir[0] = pos[0] - dir[0];
    dir[1] = pos[1] - dir[1];
    dir[2] = pos[2] - dir[2];
    dist = PSVECMag((const Vec *)dir) * lbl_8055B54C;
    pos[1] -= dist;
    fn_8008D38C(dir, pos, &type);
    x = dir[0];
    if (((unsigned char *)lbl_804D846C)[0x3c] != 0) {
        x = x - lbl_8055B550;
    } else {
        x = x - lbl_8055B554;
    }
    info[0] = 0;
    *(float *)&info[4] = x;
    *(float *)&info[8] = lbl_8055B558 - dir[1];
    *(float *)&info[12] = lbl_8055B4CC;
    fn_80164F58(obj, info, lbl_8046FB34 + 0x51);
}
typedef struct { float x, y, z; } Vec3;
