// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int a;
    unsigned int id;
    short *obj;
    unsigned int *ref;
} S;

typedef struct {
    unsigned int unk_0;
    int unk_4;
    unsigned int *unk_8;
    unsigned char unk_c[0x10];
    unsigned char state;
    unsigned char unk_19[7];
    short id;
    unsigned char unk_22[2];
    S s;
    unsigned int unk_3c;
    unsigned int unk_40;
    unsigned int unk_44;
    unsigned int unk_48;
} Object;

extern void fn_80247A84(int *out, const int *in);
extern void dtor_80247A44(void *p, int flag);
extern void fn_80247D90(S *p, int v);
extern void fn_80247E48(S *p, int v);
extern void fn_80247B40(void *p, float *v);
extern int fn_80247AA0(S *p);
extern void fn_80247AD8(S *p);
extern int fn_80242FC4(void);
extern void fn_80243DC4(void *a, void *b, int c, void *d);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *p, int id);
int fn_800DD174(Object *self)
{
    int check = 2;
    int flag = 1;
    int buf[4];
    float vec[3];
    void *o;

    if (self->unk_c[0x40]) {
        return flag;
    }
    switch (self->state) {
    case 0:
        fn_80243DC4(buf, (char *)fn_80242FC4(), 0, self->unk_8);
        fn_80247A84((int *)&self->s, buf);
        dtor_80247A44(buf, -1);
        fn_80247D90(&self->s, 1);
        fn_80247E48(&self->s, 0);
        self->state = 2;
        break;
    case 2:
        o = fn_80153EB4(fn_8015371C(), self->id);
        if (o != 0) {
            (*(void (**)(void *, float *))((char *)*(void **)o + 0x30))(o, vec);
            fn_80247B40(&self->s, vec);
        }
        self->unk_48++;
        if (self->unk_3c < self->unk_48) {
            self->unk_48 = 0;
            self->unk_44++;
            self->state = 3;
        }
        if (self->unk_40 < self->unk_44) {
            self->state = 4;
        }
        break;
    case 1:
        if (fn_80247AA0(&self->s)) {
            fn_80247AD8(&self->s);
            self->state = 1;
        }
        break;
    }
    return check;
}
