// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081F30(char **);
extern void fn_80081F44(char **, int);
extern int fn_80072078(char *);
int fn_80072160(char *, float);
typedef unsigned char u8;
typedef unsigned int u32;
extern char lbl_804D846C[];
extern const float lbl_8055CAA8;
extern const float lbl_8055CAB4;
extern const float lbl_8055CAB8;
typedef long long s64;

static void close_sound(char *e)
{
    char **h = (char **)(e + 0x28);
    int state = *(int *)(e + 0x24);

    if ((u32)(state - 4) <= 1) {
        *(int *)(e + 0x24) = 6;
        return;
    }
    if (fn_80081F30(h)) {
        fn_80081F44(h, 0);
        *(int *)(e + 0x24) = 0;
    }
}

int fn_80247354(char *self, int idx, int value)
{
    char *e;
    char *h;
    int other;
    float scale = lbl_8055CAA8;

    other = 1 - *(int *)(self + 0x384 + idx * 4);
    e = self + idx * 0xe0 + *(int *)(self + 0x384 + idx * 4) * 0x70;
    if ((u32)(*(int *)(e + 0x24) - 4) <= 1) {
        *(int *)(e + 0x24) = 6;
    } else {
        h = (char *)(e + 0x28);
        if (fn_80081F30((char **)h)) {
            fn_80081F44((char **)h, 0);
            *(int *)(e + 0x24) = 0;
        }
    }
    h = (char *)(self + idx * 0xe0 + other * 0x70 + 0x28);
    if (fn_80081F30((char **)h)) {
        fn_80081F44((char **)h, 0);
    }
    e = self + idx * 0xe0 + other * 0x70;
    *(u8 *)(e + 0x2c) = 0;
    *(int *)(self + idx * 4 + 0x394) = value;
    if (fn_80072078(lbl_804D846C) != 0) {
        scale = lbl_8055CAB4;
    }
    *(u32 *)(self + idx * 4 + 0x394) = scale * (float)(u32)value + lbl_8055CAB8;
    return 1;
}
