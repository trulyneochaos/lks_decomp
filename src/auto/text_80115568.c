// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80497136[], lbl_8049711C[], lbl_80554F0C[8], lbl_805558DC[8];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void GXInitTexObj();
char *fn_8007E62C();
int fn_80336C78();
int fn_80337CD8();
char *fn_80337C4C();
int fn_80317F38();
int fn_80317A24();
char *fn_800AE914();
int fn_80333878();
int fn_8033A570();
int fn_803339F4();
int fn_8031779C();
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80115568(char *self, int id) {
    char work[52];
    int list, handle, texture, format, image, wrapS, wrapT;
    unsigned short width, height;
    unsigned char mip;
    char *obj = fn_8007E62C(*(int *)(self+0x540));
    if (obj) {
        unsigned i;
        list = *(int *)(obj+0xec);
        fn_80336C78(&list);
        for (i = 0; i < (unsigned)fn_80337CD8(&list); i++) {
            char *entry = fn_80337C4C(&list, i);
            if (entry) {
                if (!entry) Panic__Q24nw4r2dbFPCciPCce(lbl_80497136,621,lbl_8049711C,lbl_80554F0C,lbl_805558DC);
                fn_80317F38(work, obj, *(int *)(entry+12));
                handle = fn_80317A24(work);
                texture = 0;
                if (id != -1) {
                    int texObj;
                    image = 0;
                    texture = *(int *)fn_800AE914((unsigned short)id);
                    texObj = fn_80333878(&handle, 0);
                    fn_8033A570(&texture, &image, &width, &height, &format, &wrapS, &wrapT, &mip);
                    GXInitTexObj(texObj, image, width, height, format, 0, 0, mip);
                    fn_803339F4(&handle, 0);
                } else {
                    fn_8031779C(work, 1);
                }
            }
        }
    }
}
