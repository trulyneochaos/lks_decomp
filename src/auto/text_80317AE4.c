// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern int fn_80337C4C(int*, int);
extern char lbl_80497F78[], lbl_80497F58[], lbl_804982C2[], lbl_8049829C[];
extern char lbl_80554F0C, lbl_80556BD0;
#pragma global_optimizer off
unsigned int fn_80317AE4(int *self)
{
    int list;
    unsigned int value;
    if (self[0]) {
        if (*(volatile int *)&self[4])
            return self[4];
        list = *(int *)(self[0] + 0xec);
        value = fn_80337C4C(&list, self[1]);
        if (!value)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556BD0);
        value += 0x1a8;
        if (value & 3)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
        return value;
    }
    return 0;
}
#pragma global_optimizer reset
