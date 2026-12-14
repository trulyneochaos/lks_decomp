// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80169180(void);
void fn_801A0F14(void);
int fn_80341F48(void);
int fn_80190C30(void *);
int fn_800BFD84(void);
void fn_801AD9D0(void);
void fn_801ADB88(int, int, int, int);
void fn_801B2C7C(int, int, float);
void fn_80059AB4(void);
void fn_801A65A0(void);
void fn_802C7ACC(float);
int fn_8019BAA0(void);
void fn_8019DAB4(int, int);
int fn_80072160(void *, float);
extern float lbl_8055B6D8;
extern float lbl_8055B6DC;
extern const float lbl_8055B6E0;
extern int lbl_804D846C;
void fn_801A661C(void *self)
{
    int n;

    fn_80169180();
    fn_801A0F14();
    if (fn_80341F48() == 0) {
        *(int *)((char *)self + 0x10) = 0;
        if (fn_80190C30((char *)self + 0x18) == 1) {
            if (fn_800BFD84() == 0) {
                fn_801AD9D0();
                fn_801ADB88(0, 0, 0, 0x1e);
                fn_801B2C7C(0, 1, lbl_8055B6D8);
                fn_80059AB4();
                fn_801A65A0();
                fn_802C7ACC(lbl_8055B6DC);
                n = fn_8019BAA0();
                fn_8019DAB4(n, 0x13);
                *(int *)((char *)self + 0x84) = fn_80072160(&lbl_804D846C, lbl_8055B6E0);
                *(int *)((char *)self + 0x10) = 4;
            }
        }
    }
}
