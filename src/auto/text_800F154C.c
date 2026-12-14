// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    int x;
    int y;
    int z;
    float f;
} Vec800F154C;

extern int fn_80231B58(int *);
extern unsigned short fn_800EF680(char *, unsigned short, void *, float);
extern char *fn_800EDCF0(char *, unsigned short);
extern signed char fn_80060340(void);
extern char *fn_8005FE94(int);
extern int fn_80181F4C(char *, unsigned short, int);
extern unsigned long *lbl_80557710;
extern unsigned short lbl_805556F0[];
void fn_800F154C(char *self)
{
    char *p;
    int arr[3];

    self[0x21] = 1;
    if (self[0x22] != 0 && self[0x20] != 0 && self[0xd4] != 0) {
        arr[0] = *(int *)(self + 0x10);
        arr[1] = *(int *)(self + 0x14);
        arr[2] = *(int *)(self + 0x18);
        *(unsigned short *)&arr[0] = fn_80231B58((int *)(self + 4));
        fn_800EF680((char *)lbl_80557710, *(unsigned short *)&arr[0], arr,
                    *(float *)(self + 0x1c));
        p = fn_800EDCF0((char *)lbl_80557710, 0xffff);
        if (p != 0) {
            p[0xd5] = 2;
            *(unsigned short *)(p + 0xd6) = *(unsigned short *)(self + 0xd6);
            *(unsigned short *)(p + 0xd8) = *(unsigned short *)(self + 0xd8);
            *(float *)(p + 0xb0) = *(float *)(self + 0xb0);
            *(float *)(p + 0xb8) = *(float *)(self + 0xb8);
            if (*(int *)(self + 0x28) != 0) {
                signed char c = fn_80060340();
                if (c == 0) {
                    *(char *)(*(int *)(self + 0x28) + 4) = 1;
                } else {
                    *(unsigned short *)(*(int *)(self + 0x28) + 2) = lbl_805556F0[c];
                }
            }
            if (*(unsigned short *)(self + 0x26) >= 0xc00 && *(unsigned short *)(self + 0x26) <= 0x1000) {
                fn_80181F4C((char *)fn_8005FE94(0) + 0x32030,
                            *(unsigned short *)(self + 0x26), 1);
            }
        }
    }
}
