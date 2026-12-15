// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float a;
    float b;
    int c;
    int d;
} Lerp4;
void *fn_80296DE4_impl(char *self, void *a, void *b);

extern char lbl_804AA7E0[];
extern float lbl_8055D128;
void fn_80279B7C(void *self, void *a, void *b);
void *fn_802939E4(void *self);
void *fn_80296DE4(char *self, void *a, void *b)
{
    fn_80279B7C(self, a, b);
    *(void **)self = lbl_804AA7E0;
    fn_802939E4(self + 0x100);
    *(int *)(self + 0xe34) = 0;
    *(void **)(self + 0xe38) = a;
    *(float *)(self + 0xe3c) = lbl_8055D128;
    *(float *)(self + 0xe40) = lbl_8055D128;
    *(int *)(self + 0xe44) = 0;
    *(int *)(self + 0xe48) = 0;
    *(float *)(self + 0xe4c) = lbl_8055D128;
    *(float *)(self + 0xe50) = lbl_8055D128;
    *(int *)(self + 0xe54) = 0;
    *(int *)(self + 0xe58) = 0;
    *(float *)(self + 0xe5c) = lbl_8055D128;
    *(float *)(self + 0xe60) = lbl_8055D128;
    *(int *)(self + 0xe64) = 0;
    *(int *)(self + 0xe68) = 0;
    *(float *)(self + 0xe6c) = lbl_8055D128;
    *(float *)(self + 0xe70) = lbl_8055D128;
    *(int *)(self + 0xe74) = 0;
    *(int *)(self + 0xe78) = 0;
    *(float *)(self + 0xe7c) = lbl_8055D128;
    *(float *)(self + 0xe80) = lbl_8055D128;
    *(int *)(self + 0xe84) = 0;
    *(int *)(self + 0xe88) = 0;
    *(float *)(self + 0xe8c) = lbl_8055D128;
    *(float *)(self + 0xe90) = lbl_8055D128;
    *(int *)(self + 0xe94) = 0;
    *(int *)(self + 0xe98) = 0;
    *(float *)(self + 0xe9c) = lbl_8055D128;
    *(float *)(self + 0xea0) = lbl_8055D128;
    *(int *)(self + 0xea4) = 0;
    *(int *)(self + 0xea8) = 0;
    *(float *)(self + 0xeac) = lbl_8055D128;
    *(float *)(self + 0xeb0) = lbl_8055D128;
    *(int *)(self + 0xeb4) = 0;
    *(int *)(self + 0xeb8) = 0;
    return self;
}
