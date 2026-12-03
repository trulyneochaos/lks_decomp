// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    short unk_0;
    char name[0x12];
    short unk_14;
    unsigned char unk_16;
    unsigned char unk_17;
    unsigned char unk_18[4];
    float unk_1c[3];
    float unk_28[3];
    short unk_34;
    short unk_36;
    float unk_38;
} Obj_80184B78;

extern void strcpy(char *, const char *);
extern char *fn_8005FE94(int);
extern void fn_80181F88(char *, short, int);
extern void fn_80181478(float *, float *, float *, float *);extern void fn_8004BDB4(float *, float *);
extern void fn_8008D74C(int, int, void *);
extern void fn_80184C5C(void *, float, float);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_80184B78(Obj_80184B78 *self, short a, char *name, short d, int e, unsigned char f, int g, int h, float f1, float f2, float f3)
{
    float min[3];
    float max[3];

    self->unk_0 = a;
    strcpy(self->name, name);
    self->unk_14 = d;
    self->unk_16 = f;
    fn_80181F88(fn_8005FE94(0) + 0x32030, self->unk_0, e);
    self->unk_17 = 1;
    fn_80181478((float *)g, (float *)h, min, max);
    fn_8004BDB4(self->unk_1c, min);
    fn_8004BDB4(self->unk_28, max);
    self->unk_38 = f1;
    fn_8008D74C(2, 1, self->unk_18);
    fn_80184C5C(self, f2, f3);
}
