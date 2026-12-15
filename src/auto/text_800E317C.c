// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

extern char lbl_80497136[], lbl_8049711C[], lbl_80554F0C[8], lbl_805556A4[8];
void GXInitTexObj();
char *fn_8007E62C();
int fn_80336C78();
int fn_80337AA0();
int fn_80317F38();
int fn_int_A24();
int fn_80330D88();
int fn_80333878();
int fn_8033A570();
int fn_803339F4();
int fn_80317A24();
int fn_800E317C(int a, int b, int c, int d) {
    char work[0x34];
    int list, handle, texture, format, image, wrapS, wrapT;
    unsigned short width, height;
    unsigned char mip;
    char *obj;
    int texObj;
    int r;
    int tex;

    if (!b) return 0;
    if (!d) return 0;
    if (!c) return 0;
    obj = fn_8007E62C();
    if (obj) {
        list = *(int *)(obj + 0xec);
        handle = fn_80337AA0(&list, b);
        if (!handle) return 0;
        texture = fn_80336C78(&list);
        if (!handle) Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_805556A4);
        fn_80317F38(work, obj, *(int *)(handle + 0xc));
        image = fn_80317A24(work);
        r = fn_80330D88(&texture, d);
        if (r && image) {
            texObj = fn_80333878(&image, 0);
            tex = 0;
            fn_8033A570(&texture, &tex, &width, &height, &format, &wrapS, &wrapT, &mip);
            GXInitTexObj(texObj, tex, width, height, format, 0, 0, mip);
            fn_803339F4(&image, 0);
            return 1;
        }
    }
    return 0;
}
