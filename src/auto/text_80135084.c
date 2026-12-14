// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int field_0;
    unsigned char field_4;
    char pad_5[7];
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned short field_18;
    unsigned short field_1a;
    unsigned int field_1c;
} Struct_80135084;


void fn_80135084(char *self, char *src)
{
    char *e;
    unsigned int i;
    unsigned int v;

    *(unsigned int *)(self + 0x0) = *(unsigned int *)(src + 0x0);
    *(unsigned char *)(self + 0x4) = *(unsigned int *)(src + 0x4);
    *(unsigned int *)(self + 0x18) = *(unsigned short *)(src + 0x18);
    *(unsigned int *)(self + 0x1c) = *(unsigned short *)(src + 0x1a);
    if (*(unsigned int *)(self + 0x18) != 0) {
        *(unsigned int *)(self + 0x10) = (unsigned int)src + *(unsigned int *)(src + 0x10);
        for (i = 0; i < *(unsigned int *)(self + 0x18); i++) {
            e = i * 0x1c + *(char **)(self + 0x10);
            v = *(unsigned int *)(e + 0x4);
            *(float *)(e + 0x4) = (float)v / 100.0f;
            v = *(unsigned int *)(e + 0x8);
            *(float *)(e + 0x8) = (float)v / 100.0f;
        }
    }
    if (*(unsigned int *)(self + 0x1c) != 0) {
        *(unsigned int *)(self + 0x14) = (unsigned int)src + *(unsigned int *)(src + 0x14);
    }
    fn_80135168(self);
}
