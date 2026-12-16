// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int fn_803B9B88(char *p);
extern int fn_803B9E74(char *p);
extern unsigned int fn_803B9FF4(char *p);
extern void fn_802726B0(void *p, unsigned int a, unsigned int b);
extern void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void *p, void **a, void **b);
extern char lbl_8047AEE8[];
extern const float lbl_8055CF50, lbl_8055CF54, lbl_8055CF58;

typedef struct {
    char pad0[0xc];
    unsigned char flag;
    char pad1[3];
    void *field10;
    char pad2[0x10];
    char field2c[0x38];
    float f64;
    float f68;
    float f6c;
    float f70;
    int field74;
    int field78;
    float f7c;
    float f80;
} DelayObj;

typedef struct {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
} DelayParam;
