// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern void *lbl_80556DB0;
extern const float lbl_8055E644;
extern const float lbl_8055E648;
extern const float lbl_8055E670;
extern const float lbl_8055E678;
extern const float lbl_8055E67C;
extern const float lbl_8055E680;
extern const float lbl_8055E684;
extern char lbl_8048E9E3[];
extern void *fn_80166CB8(void *, int);
extern int fn_80190C30(void *);
extern int fn_80079CF8(void *, int, int);
extern float fn_80079E34(void *, int);
extern int fn_80079CD0(void *, int, int);
extern void fn_800724AC(void *);
extern void fn_8019E060(void);
extern void fn_8019DEEC(void);
extern void fn_8019DEB0(void);
extern void fn_80272500(void *, int, int);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern void fn_80164D88(void *, int, void *, int, float);
extern void fn_80164AA0(void *, int, const char *);
extern void fn_8033DE4C(void *, int, int, float, float, float);
void fn_8033DB60(char *self)
{
    void *obj;
    int cur;
    int flag = 0;
    int val = 0;
    int i;

    obj = fn_80166CB8(*(void **)(self + 0x78), 0x57);
    cur = fn_80190C30(self + 0x18);

    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        *(int *)(self + 0x10) = 1;
        fn_8019E060();
    } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        *(int *)(self + 0x88) = 1;
        fn_800724AC(self + 0x7c);
    } else if (fn_80079CF8(lbl_804D8578, 0, 6) != 0) {
        fn_8019DEEC();
        if (*(unsigned char *)(self + 0xe24) != 0) {
            val = fn_80190C30(self + 0x18) + 0xa;
            if (*(unsigned int *)(self + 0x8c) <= (unsigned int)val) {
                val = *(int *)(self + 0x8c) - 1;
                flag = 1;
            }
        }
    } else if (fn_80079CF8(lbl_804D8578, 0, 9) != 0) {
        fn_8019DEB0();
        if (*(unsigned char *)(self + 0xe24) != 0) {
            val = fn_80190C30(self + 0x18) - 0xa;
            if (val < 0) {
                val = 0;
                flag = 1;
            }
        }
    }

    if (flag != 0) {
        fn_80272500(self + 0x18, val, 0);
    }
    for (i = 0; i < *(int *)(self + 0x8c); i++) {
        *(int *)(self + 0x90 + i * 0x20) = -1;
        *(int *)(self + 0xa8 + i * 0x20) = -1;
    }
    if (*(unsigned char *)(self + 0xe24) != 0) {
        fn_80271F10(self + 0x18, 0, *(int *)(self + 0x8c), 0, 0, 1, 1);
    }
    if (cur != fn_80190C30(self + 0x18)) {
        *(int *)(self + 0x88) = 0;
        fn_80164D88(obj, 2, lbl_80556DB0, 1, lbl_8055E644);
        if (fn_80190C30(self + 0x18) > cur) {
            fn_80164AA0(obj, 2, lbl_8048E9E3 + 0x67);
        } else if (fn_80190C30(self + 0x18) < cur) {
            fn_80164AA0(obj, 2, lbl_8048E9E3 + 0x75);
        }
    }
    {
        float f = fn_80079E34(lbl_804D8578, 0);
        if (f >= lbl_8055E67C && f <= lbl_8055E648 && fn_80079CD0(lbl_804D8578, 0, 3) == 0) {
            if (fn_80079CD0(lbl_804D8578, 0, 2) != 0) {
                *(float *)(self + 0xe2c) = *(float *)(self + 0xe2c) + lbl_8055E680;
            } else {
                *(float *)(self + 0xe2c) = lbl_8055E644;
            }
        }
    }
    if (*(float *)(self + 0xe2c) > lbl_8055E684) {
        *(float *)(self + 0xe2c) = lbl_8055E684;
    }
    fn_8033DE4C(self, cur, flag, lbl_8055E670, lbl_8055E644, lbl_8055E678);
}
