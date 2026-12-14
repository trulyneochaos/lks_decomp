// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char* lbl_804734A0[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_804734B0[];
extern const char D_804734F5[];
extern const char* lbl_80555040;
extern void (*lbl_805575D8)(const char*);
extern void* lbl_805575DC;

extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_801CBBC4(void);
extern void* fn_801CC67C(void*, int);
extern void fn_80181410(void*, void*);

void fn_801E5FE0(unsigned char* p)
{
    char buf[32];
    int i;
    int h = 0;
    float v[3];
    void* w;

    if (*(int*)p == 0) {
        h = *(int*)(p + 4);
    } else {
        sprintf(buf, "tfsVMStack:%s\n", lbl_804734A0[*(int*)p]);
    }
    if (lbl_805575D8 != 0) {
        lbl_805575D8(buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    w = fn_801CC67C(fn_801CBBC4(), h);
    if (w != 0) {
        v[0] = *(float*)((char*)w + 0x19c);
        v[1] = *(float*)((char*)w + 0x1a0);
        v[2] = *(float*)((char*)w + 0x1a4);
    } else {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        OSReport(lbl_804734B0 + 0x45);
    }
    fn_80181410(p + 8, v);
}
