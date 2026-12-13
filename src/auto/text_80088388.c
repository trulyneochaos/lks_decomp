// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558B18;
extern const float lbl_80558B1C;
extern float fn_80084CA0(void);
void Destroy__Q34nw4r3g3d6G3dObjFv(void *p);
void fn_80084F78(void *p, int a);
void fn_8007351C(void *p, int a);
void fn_80088388(char *self, int param)
{
    int i;
    char *p;

    if (*(void **)(self + 8) != 0) {
        Destroy__Q34nw4r3g3d6G3dObjFv(*(void **)(self + 8));
        i = 0;
        p = self;
        do {
            if (*(void **)(p + 0xc) != 0) {
                fn_80084F78(*(void **)(p + 0xc), param);
                if (param != 0)
                    fn_8007351C(*(void **)(p + 0xc), param);
            }
            i++;
            *(int *)(p + 0xc) = 0;
            p += 4;
        } while (i < 4);
    }
    *(float *)(self + 0x20) = lbl_80558B18;
    *(float *)(self + 0x24) = lbl_80558B18;
    *(float *)(self + 0x28) = lbl_80558B18;
    *(float *)(self + 0x2c) = lbl_80558B18;
    *(float *)(self + 0x30) = lbl_80558B1C * fn_80084CA0();
    *(unsigned char *)(self + 0x34) = 0;
    *(unsigned char *)(self + 4) = 0xff;
    *(int *)(self + 8) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0xc) = 0;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
}
