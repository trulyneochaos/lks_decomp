// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80473358[];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char* lbl_80555040;
extern void (*lbl_805575D8)(const char*);
extern void* lbl_805575DC;
extern float lbl_8055BED4;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_800AEE70(void);
extern void* fn_800B3CE4(void*, int);
extern int fn_801135FC(void);
extern void fn_8007BA14(float);
int fn_801E5248(unsigned char* p)
{
    char buf[32];
    char buf2[32];
    int h;
    float f;

    if (*(int*)p == 0) {
        h = *(int*)(p + 4);
    } else {
        char* args[4];
        int i;
        for (i = 0; i < 4; i++) {
            args[i] = ((char**)lbl_80473358)[i];
        }
        sprintf(buf, lbl_8049D6D8, args[*(int*)p]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        h = 0;
    }
    if (*(int*)(p + 8) == 1) {
        f = *(float*)(p + 0xc);
    } else {
        char* args[4];
        int i;
        for (i = 0; i < 4; i++) {
            args[i] = ((char**)lbl_80473358)[i];
        }
        sprintf(buf2, lbl_8049D6D8, args[*(int*)(p + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        f = lbl_8055BED4;
    }
    fn_800B3CE4(fn_800AEE70(), h);
    if (fn_801135FC() != 0) {
        fn_8007BA14(f);
        return 1;
    }
}
