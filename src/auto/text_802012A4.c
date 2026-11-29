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
typedef struct { const char* n[4]; } ArgNames;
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
        volatile ArgNames names = *(const ArgNames*)lbl_80473A48;
        char message[64];
        sprintf(message, lbl_8049D6D8, names.n[s[0]]);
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
        ArgNames names = *(const ArgNames*)lbl_80473A48;
        char message[64];
        sprintf(message, lbl_8049D6D8, names.n[s->kind]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, message);
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
        value = lbl_8055C00C;
    }
    return value;
}
