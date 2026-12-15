// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *strcpy(char *, const char *);
extern int fn_8011BDCC(char *);
extern char lbl_80557568[];
extern char lbl_804663A4[];
extern float lbl_8055A410;
extern float lbl_805556C0;
extern float lbl_8055A414;
extern float lbl_8055A418;
extern float lbl_8055A41C;
extern float lbl_8055A420;
extern float lbl_8055A424;
extern char lbl_80557568[];
extern void *fn_8005631C(void *, int);
extern void *fn_80050D1C(void);
extern void fn_8004F9B8(void *);
extern void fn_800EC560(char *, int);
extern void fn_800EC4A0(char *, void *, int);
extern void fn_8012299C(int *, int, int);
extern void fn_801229B0(int *, int);

typedef struct Obj8011C09C {
    char pad0[8];
    int state;
    char padc[4];
    void *field10;
    void *field14;
    char pad18[0x200];
    float f21c;
    char pad220[0x80];
    float f2a0;
    char pad2a4[8];
    float f2ac;
    char pad2b0[0x78];
    float f328;
    float f32c;
    char pad330[0x20];
    float f350;
    float f354;
    char pad358[0x340];
    char b680;
    char pad681[3];
    int i684;
    int i688;
} Obj8011C09C;

void fn_8011C09C(Obj8011C09C *self, int a2, int a3, int a4)
{
    void *o;
    void *v;

    fn_8011BDCC((char *)self);
    self->i688 = a2;
    self->i684 = 1000;
    o = fn_8005631C(lbl_80557568, a2);
    self->field10 = o;
    if (o != 0)
    {
        self->field14 = fn_80050D1C();
        fn_8004F9B8(self->field10);
        (*(void (**)(void *, float))(*(char **)self->field10 + 0x5c))(self->field10, lbl_8055A410);
        (*(void (**)(void *, void *))(*(char **)self->field10 + 0x18))(self->field10, &self->f2a0);
        (*(void (**)(void *, void *))(*(char **)self->field10 + 0x20))(self->field10, &self->f2ac);
        if ((*(int (**)(void *))(*(char **)self->field10 + 0x8c))(self->field10) != 0)
        {
            v = (*(void *(**)(void *))(*(char **)self->field10 + 0x8c))(self->field10);
            *(int *)((char *)v + 0x30) = 2;
            v = (*(void *(**)(void *))(*(char **)self->field10 + 0x8c))(self->field10);
            *(int *)((char *)v + 0x34) = 1;
            v = (*(void *(**)(void *))(*(char **)self->field10 + 0x8c))(self->field10);
            *(float *)((char *)v + 0x38) = lbl_805556C0;
        }
    }
    else
    {
        self->field14 = 0;
    }
    self->state = 2;
    fn_800EC560((char *)self, a3);
    fn_800EC4A0((char *)self, *(void **)((char *)self + 0x63c), 1);
    self->f328 = lbl_8055A414;
    self->f32c = lbl_8055A418;
    strcpy((char *)self + 0x330, lbl_804663A4);
    self->f350 = lbl_8055A41C;
    self->f354 = lbl_8055A420;
    strcpy((char *)self + 0x358, lbl_804663A4 + 5);
    self->f21c = lbl_8055A424;
    if (a4 != 0)
    {
        fn_8012299C((int *)((char *)self + 0x2c), *(int *)a4, *(int *)(a4 + 4));
        fn_801229B0((int *)((char *)self + 0x2c), 0);
    }
    self->b680 = 1;
    self->i684 = 0;
    *(char *)((char *)self + 0x280) = -1;
}
