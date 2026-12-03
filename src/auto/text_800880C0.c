// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80498D00[];
extern void *lbl_80498CF4[];
extern void *lbl_80498C80[];
extern const float lbl_80558B18;
extern const float lbl_80558B1C;
extern float fn_80084CA0(void);
void *fn_800880C0(unsigned char *self)
{
    *(void **)(self + 0x00) = lbl_80498D00;
    *(unsigned char *)(self + 0x04) = 0xff;
    *(int *)(self + 0x08) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x0c) = 0;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
    *(void **)(self + 0x38) = lbl_80498CF4;
    *(float *)(self + 0x20) = lbl_80558B18;
    *(float *)(self + 0x24) = lbl_80558B18;
    *(float *)(self + 0x28) = lbl_80558B18;
    *(float *)(self + 0x2c) = lbl_80558B18;
    {
        float v = fn_80084CA0();
        *(unsigned char *)(self + 0x34) = 0;
        *(float *)(self + 0x30) = lbl_80558B1C * v;
    }
    *(void **)(self + 0x00) = lbl_80498C80;
    *(void **)(self + 0x38) = lbl_80498C80 + 0x14 / 4;
    *(float *)(self + 0x20) = lbl_80558B18;
    *(float *)(self + 0x24) = lbl_80558B18;
    *(float *)(self + 0x28) = lbl_80558B18;
    *(float *)(self + 0x2c) = lbl_80558B18;
    {
        float v = fn_80084CA0();
        *(unsigned char *)(self + 0x34) = 0;
        *(float *)(self + 0x30) = lbl_80558B1C * v;
    }
    *(unsigned char *)(self + 0x04) = 0xff;
    *(int *)(self + 0x08) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x0c) = 0;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
    return self;
}
