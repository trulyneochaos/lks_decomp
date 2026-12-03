// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055E640;
extern float lbl_8055E644;
void fn_8029EE30(void);
void fn_800AE170(void);
void fn_800AE7BC(void);
void fn_80166698(void);
int fn_8033CFE4(void);
void fn_8033E220(void *, int);
void fn_800724AC(void *);
void fn_8033D7B8(void *);
void *fn_8005FE94(int);
void *fn_801A2F08(void *);
char fn_80181F7C(void *, int);
void fn_80272500(void *, int, int);
int fn_8033CF40(void *self)
{
    int v;
    float f = lbl_8055E640;

    fn_8029EE30();
    fn_800AE170();
    fn_800AE7BC();
    fn_80166698();
    v = fn_8033CFE4();
    fn_8033E220(self, v);
    fn_800724AC((char *)self + 0x7c);
    *(int *)((char *)self + 0x88) = 0;
    *(int *)((char *)self + 0xe20) = 0;
    *(float *)((char *)self + 0xe28) = f;
    *(unsigned char *)((char *)self + 0xe24) = 1;
    fn_8033D7B8(self);
    fn_80272500((char *)self + 0x18, fn_80181F7C(fn_801A2F08(fn_8005FE94(0)), 0x2d), 0);
    *(float *)((char *)self + 0xe2c) = lbl_8055E644;
    return 1;
}
