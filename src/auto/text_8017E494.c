// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void OSReport(const char *format, ...);
extern const char lbl_8046D53C[];
void *fn_8016FEB0(void *p);
void *fn_80224698(void *p);
void *fn_80059AB4(void);

int fn_8017E494(char *self, int mode)
{
    char *obj;
    int a, b;

    if (mode != 2) {
        OSReport(lbl_8046D53C + 0xcb);
        return 0;
    }
    obj = (char *)fn_80224698((char *)fn_80059AB4() + 0x2524);
    a = (int)fn_8016FEB0(self);
    b = (int)fn_8016FEB0(self + 8);
    if (a == 0) {
        obj[0xe8] = 0;
    } else {
        obj[0xe8] = 1;
        *(int *)(obj + 0xec) = b;
    }
    return 1;
}
