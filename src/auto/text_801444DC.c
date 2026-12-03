// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Interface_801444DC {
public:
    virtual void f0();
    virtual int f1();
};
#pragma cplusplus reset

extern char lbl_804D846C[];
extern float lbl_8055A8E0;
extern int fn_80072160(char *, float);
int fn_801444DC(unsigned char *self)
{
    int n = *(int *)(self + 0x18);

    if (n == 0) {
        *(int *)(self + 0x18) = n + 1;
        return 1;
    }
    if (fn_8014454C(*(void **)(self + 0x10))) {
        return 2;
    }
    if (fn_80072160(lbl_804D846C, lbl_8055A8E0) < *(unsigned int *)(self + 0x18)) {
        return 2;
    }
    *(int *)(self + 0x18) = n + 1;
    return 1;
}
