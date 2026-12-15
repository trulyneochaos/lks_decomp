// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046508C[];
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80332888(void *);
int fn_80330D88(void *, int);
void fn_8033A570(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, unsigned char *);
void fn_8033A734(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, unsigned char *);
void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, int, int, int, int, unsigned int);
int fn_800F3554(void *obj, int idx, int param) {
    char buf[0x30];
    void *image;
    int fmt, wrapS, wrapT;
    unsigned short w, h;
    unsigned char mip;

    if (idx == 0) {
        return 0;
    }
    fn_80332888(buf);
    image = (void *)fn_80330D88(buf, param);
    if (image == 0) {
        OSReport(lbl_8046508C, param);
        return 0;
    }
    fmt = 0;
    if ((idx & 0x1f) & 0xff) {
        Panic__Q24nw4r2dbFPCciPCce("x", 0x26, "y", 1, 2);
    }
    if (((*(unsigned int *)((char *)image + 0x18)) & 1) == 0) {
        fn_8033A570(&image, (void **)&fmt, &w, &h, &wrapS, &wrapT, (int *)&mip, &mip);
        GXInitTexObj(obj, (void *)fmt, w, h, wrapT, 0, 0, 0);
    } else {
        fn_8033A734(&image, (void **)&fmt, &w, &h, &wrapS, &wrapT, (int *)&mip, &mip);
        GXInitTexObjCI(obj, (void *)fmt, w, h, wrapT, 0, 0, 0, 0);
    }
    *(float *)((char *)obj + 0x20) = (float)w;
    *(float *)((char *)obj + 0x24) = (float)h;
    return 1;
}
