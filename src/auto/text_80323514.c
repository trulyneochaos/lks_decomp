// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int fn_80315E6C(void);
extern void ApplyViewMtx__Q34nw4r3g3d12LightSettingFRCQ34nw4r4math5MTX34Ul(char *self, const void *mtx, unsigned long count);
extern void GXLoadLightObjImm(const void *light, unsigned int id);
extern char lbl_8048C9C8[];
extern unsigned char lbl_804E5240[];

static void CheckValidLight(unsigned char *p)
{
    unsigned int r = (unsigned int)p;
    int ok1, ok2, ok3, ok4, ok5, ok6, ok7;

    ok1 = ((r & 0xFF000000) == 0x80000000);
    if (ok1) goto fail;
    ok1 = ((r & 0xFF800000) == 0x80800000);
    if (ok1) goto fail;
    ok2 = ((r & 0xF8000000) == 0x70000000);
    if (ok2) goto fail;
    ok3 = ((r & 0xC0000000) == 0xC0000000);
    if (ok3) goto fail;
    ok4 = ((r & 0xFF800000) == 0xBF800000);
    if (ok4) goto fail;
    ok5 = ((r & 0xF8000000) == 0xB0000000);
    if (ok5) goto fail;
    ok6 = ((r & 0xFFFFC000) == 0x20000000);
    if (ok6) goto fail;
    ok7 = 1;
    if (ok7 == 0) return;
fail:
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x4fd, lbl_8048C9C8 + 0xb1, p);
}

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
    *(int *)(self + 0x14) = 0;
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

    sel = 0;
    num = 0;
    j = 0;
    one = 1;
    while (sel < 8) {
        if (num < *(unsigned short *)self) {
            unsigned char *l = *(unsigned char **)(self + 4) + j;
            if (*(unsigned int *)l & 4) {
                *(signed char *)(self + 0x24 + sel) = 0;
                GXLoadLightObjImm(l + 4, one << sel);
            }
            sel++;
            j += 0x44;
            num++;
        } else {
            break;
        }
    }
}
