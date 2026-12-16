// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    char pad[0x18];
    void (*fn)(void *, void *);
} V18_801620B4;

typedef struct
{
    void (*fn)(void *, void *);
} Vt801620B4;

typedef struct
{
    Vt801620B4 **vt;
} Obj801620B4;

typedef struct
{
    char pad[0x20];
    void (*fn)(void *, void *);
} V20_801620B4;

typedef struct
{
    float pos[4];
    float unk[10];
    char flag;
} Entry801620B4;

typedef struct
{
    char pad[0x51ec];
    Entry801620B4 entries[20];
    char pad2[0x4c];
    unsigned int count;
    float timer;
    char f5380;
    char pad3[0x203];
    char f584;
} Self801620B4;

extern int fn_801AFE3C(void);
extern void fn_80160164(void *p);
extern char *lbl_80557568;
extern void *fn_80056288(void *);
extern void fn_804514D0(void *, float);
extern void fn_8004CCE0(void *, float, float, float);
extern void fn_800651A8(void);
extern void fn_800AEE70(void);
extern void fn_800E7618(void *);
extern float lbl_8055AB14;
extern float lbl_8055AB18;
extern float lbl_8055AB68;
extern float lbl_8055AB6C;
extern float lbl_80555B94;
extern void fn_8004BDB4(void *, void *);
extern void fn_8004BFF4(void *, void *, void *);
extern int fn_800E8F2C(void *, void *, void *);
extern float fn_800E8FB0(void *, void *);
extern void fn_800724AC(void *);

void fn_801620B4(Self801620B4 *self)
{
    char *state;
    float y;
    float d;
    float f1;
    int ok;
    int i;
    int j;
    Entry801620B4 *e;

    if (self->pad[0] != 0) {
        if (fn_801AFE3C() == 0)
            fn_80160164(self);
        if (state = (char *)fn_80056288(lbl_80557568)) {
            ((V18_801620B4 *)state)->fn(state, self->pad + 0x64);
            ((V20_801620B4 *)state)->fn(state, self->pad + 0x58);
            d = 0.0f;
            fn_804514D0(self->pad + 0xc, self->pad[0x5c] * lbl_8055AB68);
            fn_8004CCE0(self->pad + 0x4c, lbl_8055AB14, *(float *)(self->pad + 8), lbl_8055AB14);
            fn_800651A8();
            fn_800AEE70();
            fn_800E7618(self->pad + 0x70);
            self->pad[0xa0] = 1;
            self->pad[0xa4] = 0;
            for (i = 0; i < self->count; i++) {
                d += lbl_8055AB18;
                if (i == 0)
                    fn_8004BDB4(self->pad + 0x34, self->pad + 0x64);
                else
                    fn_8004BDB4(self->pad + 0x34, (char *)&self->entries[i - 1]);
                fn_8004BFF4(self->pad + 0x28, self->pad + 0x34, self->pad + 0x4c);
                fn_8004BDB4(self->pad + 0x40, self->pad + 0x28);
                ok = fn_800E8F2C(self->pad + 0x10, self->pad + 0x40, self->pad + 0x70);
                fn_800E8FB0(self->pad + 0x40, self->pad + 0x70);
                if (d > lbl_80555B94 || ok == 0) {
                    e = &self->entries[i];
                    fn_8004BDB4(&e->pos, self->pad + 0x40);
                    e->flag = 1;
                } else {
                    j = 0;
                    do {
                        fn_800724AC(&self->entries[i].pos);
                        self->entries[i].flag = 0;
                        j++;
                    } while (j < 1);
                }
            }
            self->count++;
            if (self->count >= 0x14)
                self->count = 0x14;
        }
    }
}
