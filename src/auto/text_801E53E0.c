// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern int sprintf(char *, const char *, ...);
extern void *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BED4;
extern void fn_800E7618(void *);
extern void PSMTXIdentity(float *);
extern void fn_80123604(void *, void *);
extern void fn_800ED08C(float *, float *, float *, void *, int);
extern void fn_8012381C(float *, void *);

typedef struct {
    void *flag0;
    int field4;
    char pad[0x4c];
    float f50[3];
    float f5c;
    int f68[3];
    float f74;
    float f78;
    float f7c;
    int f80;
    float f84;
} Obj801E53E0;

typedef struct {
    void *vtable;
    char pad[0xfc];
    unsigned char field100;
} SubObj;

