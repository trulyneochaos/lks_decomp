// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x100];
    void (*fn100)(void *);
} ObjVt2;

extern float lbl_80558624;
extern float lbl_80558630;
extern float lbl_80558658;
extern float lbl_8055865C;
extern short lbl_8055AA38;
void fn_80051518(void *, int);
void fn_80050988(void *, int, int, int);
void fn_800E7670(void *);
void fn_8004C378(char *self)
{
    float zero_a = lbl_80558624, zero_b = lbl_80558630;
    float f1 = lbl_80558658, f0 = lbl_8055865C;

    *(int *)(self + 0x364) = 0;
    *(int *)(self + 0x368) = 0;
    *(int *)(self + 0x36c) = 0;
    *(float *)(self + 0x380) = zero_a;
    *(float *)(self + 0x384) = zero_a;
    *(float *)(self + 0x388) = zero_a;
    *(float *)(self + 0x38c) = zero_b;
    *(float *)(self + 0x390) = zero_b;
    *(float *)(self + 0x394) = zero_b;
    *(short *)(self + 0x39c) = lbl_8055AA38;
    *(int *)(self + 0x3ac) = 0;
    *(float *)(self + 0x3a0) = zero_a;
    *(float *)(self + 0x3a4) = zero_a;
    *(float *)(self + 0x3a8) = zero_a;
    *(float *)(self + 0x378) = f1;
    *(float *)(self + 0x37c) = f0;
    *(float *)(self + 0x354) = zero_b;
    *(char *)(self + 0x350) = 0;
    (*(void (**)(void *))(*(int *)self + 0x100))(self);
    *(int *)(self + 0x348) = 0;
    *(unsigned char *)(self + 0x3e8) = 0xff;
    *(unsigned char *)(self + 0x3e9) = 0xff;
    *(unsigned char *)(self + 0x3ea) = 0xff;
    *(unsigned char *)(self + 0x3eb) = 0xff;
    *(float *)(self + 0x3ec) = zero_b;
    *(short *)(self + 0x406) = -1;
    fn_80051518(self, 0);
    *(char *)(self + 0x404) = 1;
    fn_80050988(self, 0, 1, 1);
    fn_80050988(self, 1, 1, 1);
    fn_80050988(self, 2, 1, 1);
    fn_80050988(self, 3, 1, 1);
    fn_800E7670(self + 0x408);
    *(char *)(self + 0x4c8) = 1;
}
