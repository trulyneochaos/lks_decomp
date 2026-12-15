// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void* view;
    float x, y, w, h;
} Rect;

typedef struct {
    unsigned short u0;
    unsigned char unk2[2];
    unsigned short u4;
    unsigned short u6;
} Info800649F0;

static inline float u16_to_float(unsigned short v, const double* base)
{
    union
    {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - *base);
}

extern char lbl_8045EB68[];
extern char lbl_804D846C[];
extern const float lbl_80558858;
extern const float lbl_8055885C;
extern const double lbl_80558860;
extern void OSReport(const char* fmt, ...);
extern void fn_8006487C(void*);
extern void fn_800730CC(void*);
extern int fn_80320520(void*, void*, void*, void*, unsigned int, unsigned int);
extern void* fn_800721C0(void*);
extern void* fn_800733DC(unsigned long, void*);
extern void fn_8007347C(void*, void*);
extern int GetCamera__Q34nw4r3g3d7ScnRootFi(void*, int);
extern void fn_80089640(void*, void*);
extern void fn_803C7660(int, int, int);
extern void fn_803106FC(void*, float, float, float, float);
extern void fn_8031082C(void*, float, float);
extern void fn_803208E4(void*, int);
void fn_800649F0(char* self, void* desc, char* cfg, void* arg4, unsigned char* unk)
{
    int i;
    void* obj;
    void* info;
    void* buf;
    int cam;
    int pad0;
    void* box;

    *(int*)(self + 0) = 0;
    fn_8006487C(unk);
    buf = 0;
    fn_800730CC(desc);
    *(int*)(self + 0) = fn_80320520((void*)0, &buf, *(void**)(unk + 4), *(void**)(unk + 8), 0x20, 8);
    if (*(int*)(self + 0) == 0) {
        OSReport(lbl_8045EB68);
        return;
    }
    info = fn_800721C0(lbl_804D846C);
    self[4] = *(unsigned char*)(unk + 0xc);
    for (i = 0; i < self[4]; i++) {
        obj = fn_800733DC(0x34, desc);
        if (obj != 0) {
            cam = GetCamera__Q34nw4r3g3d7ScnRootFi(*(void**)(self + 0), i);
            fn_80089640(obj, &cam);
        }
        fn_8007347C(obj, desc);
        fn_803C7660(0, 0, 0);
        *(void**)(self + 8 + i * 4) = obj;
        if (obj != 0) {
            box = *(void**)((char*)obj + 0x20);
            fn_803106FC(&box, lbl_80558858, lbl_80558858,
                        lbl_80558858 + *(unsigned short*)((char*)info + 4),
                        lbl_80558858 + *(unsigned short*)((char*)info + 6));
            fn_8031082C(&box, lbl_80558858, lbl_8055885C);
        }
    }
    fn_803208E4(*(void**)(self + 0), 0);
}
