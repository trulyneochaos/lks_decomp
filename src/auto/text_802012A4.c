// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char* lbl_80473A48[4];
extern char lbl_80473AA8[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern const char* lbl_80555040;
extern float lbl_8055C00C;
int sprintf(char*, const char*, ...);
void OSReport(const char*, ...);
int fn_800ED600(void);
unsigned short fn_800EF680(float, unsigned int, void*);
typedef struct { const char* n[2]; } ArgNames2;
typedef struct { const char* n[4]; } ArgNames;
typedef union { ArgNames a; const char* p[4]; } ArgNameTable;
typedef struct { int kind; float val; } FArg;
typedef struct {
    unsigned int kind0;
    unsigned int val0;
    int type;
    int* ptr;
    FArg a[4];
} Params;

static unsigned int arg_int(unsigned int* s)
{
    unsigned int value;
    if (s[0] == 0) {
        value = s[1];
    } else {
        ArgNameTable names;
        char message[64];
        ArgNames2* h = (ArgNames2*)lbl_80473A48;
        names.p[0] = h->n[0];
        names.p[1] = h->n[1];
        h++;
        names.p[2] = h->n[0];
        names.p[3] = h->n[1];
        sprintf(message, lbl_8049D6D8, names.p[s[0]]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, message);
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
        value = 0;
    }
    return value;
}

static float arg_float(FArg* s)
{
    float value;
    if (s->kind == 1) {
        value = s->val;
    } else {
        ArgNameTable names;
        char message[64];
        const char** p = lbl_80473A48;
        names.p[0] = *p++;
        names.p[1] = *p++;
        names.p[2] = *p++;
        names.p[3] = *p;
        sprintf(message, lbl_8049D6D8, names.p[s->kind]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, message);
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
        value = lbl_8055C00C;
    }
    return value;
}

int fn_802012A4(Params* self, int count)
{
    typedef struct { float x, y, z; } V3;
    V3 v;
    V3 c;
    V3 cp;
    unsigned int value;
    unsigned short r;
    float f0, f1, f2, f3;
    int cond;
    if (count < 5) {
        OSReport(lbl_80473AA8 + 0x148);
        return 0;
    }
    value = (unsigned short)arg_int(&self->kind0);
    f0 = arg_float(&self->a[0]);
    f1 = arg_float(&self->a[1]);
    f2 = arg_float(&self->a[2]);
    v.x = f0;
    v.y = f1;
    v.z = f2;
    if (count == 5) {
        {
            V3 tmp = v;
            cp = tmp;
        }
        fn_800ED600();
        r = fn_800EF680(lbl_8055C00C, value, &cp);
    } else {
        f3 = arg_float(&self->a[3]);
        {
            V3 tmp = v;
            cp = tmp;
        }
        fn_800ED600();
        r = fn_800EF680(f3, value, &cp);
    }
    cond = 0;
    if (self->type == 3 && self->ptr != 0)
        cond = 1;
    if (cond) {
        if (self->ptr[0] == 0)
            self->ptr[1] = r;
    }
    return 1;
}
