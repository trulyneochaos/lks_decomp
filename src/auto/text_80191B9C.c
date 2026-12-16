// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern int fn_80079CF8(void *, int, int);
extern char lbl_804D8578[];
extern int fn_80191EA4(void *);
extern void fn_8019E060(void);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern int fn_80190C30(void *);
extern int fn_80191284(void *);
extern void fn_80272500(void *, int, int);
extern void fn_80272558(void *, int, int);
extern unsigned long fn_8005FE94(void);
extern int fn_801917E0(unsigned long, int);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern float lbl_8055B260;
extern float lbl_8055B250;
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_8004BDB4(void *, void *);
extern void fn_80192978(void *);
extern void fn_80192098(void *);
extern void fn_801922FC(void *);
extern void fn_801928D0(void *);
extern void fn_80192C58(void *);
extern void fn_80193150(void *);
extern void fn_80192DD4(void *);
void fn_80191B9C(char *self)
{
    int a, b;
    float v[3];

    fn_80166CB8(*(void **)(self + 0x78), 4);
    if (*(unsigned char *)(self + 0x1b50) == 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            if (fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
                if (fn_80191EA4(*(void **)(self + 0x78)) == 0) {
                    fn_8019E060();
                    *(int *)(self + 0x10) = 1;
                }
            }
        }
    }
    if (*(unsigned char *)(self + 0x1b51) == 0) {
        fn_80271F10(self + 0x1270, 0, 3, 0, 0, 1, 1);
        a = fn_80190C30(self + 0x18);
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            if (fn_80191EA4(*(void **)(self + 0x78)) == 0) {
                fn_80272500(self + 0x18, fn_80190C30(self + 0x1270), 0);
            }
        }
        b = fn_80191284(self + 0x18);
        if (fn_80190C30(self + 0x18) == 2) {
            if (fn_801917E0(fn_8005FE94(), 0x1f4) != 0) {
                fn_80271B5C(self + 0x18, 0, 2, 0, 0, 1, 1);
            } else {
                fn_80271B5C(self + 0x18, 0, 2, 0, 0, 1, 1);
            }
        } else {
            fn_80271B5C(self + 0x18, 0, 2, 0, 0, 1, 1);
        }
        if (b != fn_80191284(self + 0x18)) {
            *(unsigned char *)(self + 0x1b51) = 1;
            if (fn_80190C30(self + 0x18) == 2) {
                fn_80272558(self + 0x18, 6, 0);
            } else if (fn_80190C30(self + 0x18) == 1) {
                fn_80272558(self + 0x18, 6, 0);
            }
        }
        if (a == fn_80190C30(self + 0x18)) {
            if (b != fn_80191284(self + 0x18)) {
                *(float *)(self + 0x1b58) = lbl_8055B260;
                fn_80272500(self + 0x1270, fn_80190C30(self + 0x18), 0);
                if (fn_80190C30(self + 0x18) == 0) {
                    fn_80272558(self + 0x18, 0, 0);
                }
                *(int *)(self + 0x1ae8) = 0;
                *(unsigned char *)(self + 0x1b50) = 0;
                fn_8004CCE0(v, lbl_8055B250, lbl_8055B250, lbl_8055B250);
                fn_8004BDB4(self + 0x1af8, v);
                fn_8004BDB4(self + 0x1aec, v);
            }
        }
    }
    if (fn_80190C30(self + 0x18) < 3) {
        fn_80192978(self);
    } else {
        switch (fn_80190C30(self + 0x18)) {
        case 3:
            fn_80192098(self);
            break;
        case 0:
            fn_801922FC(self);
            break;
        case 1:
            fn_801928D0(self);
            break;
        }
    }
    fn_80192C58(self);
    fn_80193150(self);
    fn_80192DD4(self);
}
