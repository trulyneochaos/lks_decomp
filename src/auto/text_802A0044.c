// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void *lbl_804AADB8[];
extern char lbl_80481AA8[], lbl_80481AB4[], lbl_80481AC0[];
extern unsigned int fn_80072160(const char *self, float value);
extern void fn_802A0290(char *self, float value);
extern int fn_80158654(void);
extern void fn_80159A84(int, int, char *, char *, int, void *, int);
extern int fn_80081F30(void **handle);
extern float fn_801581C4(void);
extern void fn_80081F90(void **handle, int);
extern float lbl_8055D224, lbl_8055D228, lbl_8055D22C, lbl_8055D230, lbl_8055D234, lbl_8055D238;
extern float lbl_8055D23C, lbl_8055D240, lbl_8055D244, lbl_8055D248, lbl_8055D24C, lbl_8055D250;
extern float lbl_8055D254, lbl_8055D258;
void fn_802A0044(char *self, int kind, int flag)
{
    self[0xd] = flag;
    *(int *)self = fn_80072160(lbl_804D846C, 0.0f);
    if (self[0xd] == 0) {
        *(char *)(self + 0xc) = kind;
        switch (kind) {
        case 0:
            *(float *)(self + 4) = lbl_8055D224;
            *(float *)(self + 8) = lbl_8055D228;
            break;
        case 1:
            *(float *)(self + 4) = lbl_8055D22C;
            *(float *)(self + 8) = lbl_8055D230;
            fn_802A0290(self, 0.9f);
            break;
        case 2:
            *(float *)(self + 4) = lbl_8055D234;
            *(float *)(self + 8) = lbl_8055D238;
            fn_802A0290(self, 0.9f);
            break;
        case 3:
            *(float *)(self + 4) = lbl_8055D23C;
            *(float *)(self + 8) = lbl_8055D240;
            fn_802A0290(self, 0.9f);
            break;
        case 4:
            *(float *)(self + 4) = lbl_8055D244;
            *(float *)(self + 8) = lbl_8055D248;
            break;
        case 5:
            *(float *)(self + 4) = lbl_8055D22C;
            *(float *)(self + 8) = lbl_8055D230;
            break;
        case 6:
            *(float *)(self + 4) = lbl_8055D24C;
            *(float *)(self + 8) = lbl_8055D228;
            break;
        }
        if (fn_80158654() != 0) {
            fn_80159A84(fn_80158654(), 7, (char *)lbl_804D846C, self + 0x10, 0, *lbl_804AADB8, 0);
            if (fn_80081F30((void **)(self + 0x10)) != 0) {
                fn_80081F90((void **)(self + 0x10), (int)fn_801581C4());
            }
        }
    }
    if (self[0xd] == 1) {
        switch (kind) {
        case 0:
            *(float *)(self + 4) = lbl_8055D250;
            *(float *)(self + 8) = lbl_8055D254;
            break;
        case 1:
            *(float *)(self + 4) = lbl_8055D228;
            *(float *)(self + 8) = lbl_8055D248;
            break;
        case 2:
            *(float *)(self + 4) = lbl_8055D248;
            *(float *)(self + 8) = lbl_8055D238;
            break;
        case 3:
            *(float *)(self + 4) = lbl_8055D258;
            *(float *)(self + 8) = lbl_8055D240;
            break;
        case 4:
            *(float *)(self + 4) = lbl_8055D230;
            *(float *)(self + 8) = lbl_8055D248;
            break;
        }
    }
}
