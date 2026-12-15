// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int fn_80315E6C(void);
extern void ApplyViewMtx__Q34nw4r3g3d12LightSettingFRCQ34nw4r4math5MTX34Ul(char *self, const void *mtx, unsigned long count);
extern void GXLoadLightObjImm(const void *light, unsigned int id);
extern char lbl_8048C9C8[];
extern unsigned char lbl_804E5240[];

static void CheckValidLight(const void *p)
{
    unsigned int r = (unsigned int)p;
    int ok1, ok2, ok3, ok4, ok5, ok6, ok7;

    ok1 = ((r & 0xFF000000) == 0x80000000);
    ok2 = ((r & 0xFF800000) == 0x80800000);
    ok3 = ((r & 0xF8000000) == 0x70000000);
    ok4 = ((r & 0xC0000000) == 0xC0000000);
    ok5 = ((r & 0xFF800000) == 0xBF800000);
    ok6 = ((r & 0xF8000000) == 0xB0000000);
    ok7 = ((r & 0xFFFFC000) == 0x20000000);
    if (!ok1 && !ok2 && !ok3 && !ok4 && !ok5 && !ok6 && !ok7)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x4fd, lbl_8048C9C8 + 0xb1, p);
}
