// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int fn_80315E6C(void);
extern void ApplyViewMtx__Q34nw4r3g3d12LightSettingFRCQ34nw4r4math5MTX34Ul(char *self, const void *mtx, unsigned long count);
extern void GXLoadLightObjImm(const void *light, unsigned int id);
extern char lbl_8048C9C8[];
extern unsigned char lbl_804E5240[];

static inline void CheckValidLight(void *p)
{
    unsigned int r;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    if (p == 0) return;
    r = (unsigned int)p;
    if (((r & 0xFF000000) == 0x80000000) || ((r & 0xFF800000) == 0x7F000000)) {
        ok1 = 0;
    }
    if (ok1 == 0) return;
    if ((r & 0xF8000000) == 0x70000000) {
        ok2 = 0;
    }
    if (ok2 == 0) return;
    if ((r & 0xF0000000) == 0x40000000) {
        ok3 = 0;
    }
    if (ok3 == 0) return;
    if ((r & 0xFF800000) == 0x3F000000) {
        ok4 = 0;
    }
    if (ok4 == 0) return;
    if ((r & 0xF8000000) == 0x30000000) {
        ok5 = 0;
    }
    if (ok5 == 0) return;
    if ((r & 0xFFFFC000) == 0x20000000) {
        ok6 = 0;
    }
    if (ok6 == 0) return;
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x4fd, lbl_8048C9C8 + 0xb1, p);
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80323514(char *self, char *setting)
{
    unsigned char *light;
    unsigned int j;
    int num;
    int sel;
    int one;

    if (!fn_80315E6C()) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x4fa, lbl_8048C9C8 + 0x93);
    }
    light = lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x34;
    CheckValidLight(light);
    ApplyViewMtx__Q34nw4r3g3d12LightSettingFRCQ34nw4r4math5MTX34Ul(self, light, *(unsigned short *)setting);

    *(int *)(self + 0x10) = -1;
    num = *(unsigned short *)self;
    sel = 0;
    *(int *)(self + 0x14) = 0;
    one = 1;
    j = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x20) = 0;
    *(signed char *)(self + 0x2b) = -1;
    *(signed char *)(self + 0x2a) = -1;
    *(signed char *)(self + 0x29) = -1;
    *(signed char *)(self + 0x28) = -1;
    *(signed char *)(self + 0x27) = -1;
    *(signed char *)(self + 0x26) = -1;
    *(signed char *)(self + 0x25) = -1;
    *(signed char *)(self + 0x24) = -1;

    while (sel < 8 && num < *(unsigned short *)self) {
        unsigned char *l = *(unsigned char **)(self + 4) + j;
        if (*(unsigned int *)l & 4) {
            *(signed char *)(self + 0x24 + sel) = 0;
            GXLoadLightObjImm(l + 4, one << sel);
            sel++;
        }
        j += 0x44;
        num++;
    }
}
