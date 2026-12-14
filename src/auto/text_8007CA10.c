// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S8007CA10 S8007CA10;
struct S8007CA10 {
    unsigned int unk0;
    int unk4;
    int unk8;
    unsigned char padc[4];
    float unk10;
};

extern int fn_8007C188(void *out, void *src);
extern int fn_8007CAA0(void *self);
extern float fn_80052B98(void *p);
extern float lbl_80558A5C;
int fn_8007CA10(char *self, char *src, unsigned int a, char *b)
{
    *(int *)(self + 4) = fn_8007C188(src + 4, src);
    *(int *)self = *(int *)(src + 8);
    *(int *)(self + 8) = fn_8007CAA0(b + 8);
    *(float *)(self + 0x10) = lbl_80558A5C;
    if (a > 2)
        *(float *)(self + 0x10) = fn_80052B98(b + 0x10);
    return 2;
}

