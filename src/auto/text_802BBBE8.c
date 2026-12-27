// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AB938[];
extern char lbl_804A23FC[];
extern float lbl_8055D918;
void fn_80126508(void);
void fn_801B6E6C(void *);
void __construct_array(void *, void *, void *, int, int);
void fn_80157F24(void);
void __dt__Q34nw4r3snd11SoundHandleFv(void);
char *fn_802BBBE8(char *self)
{
    char *p;
    float f;

    fn_80126508();
    *(void **)self = lbl_804AB938;
    p = self + 0x44;
    fn_801B6E6C(p);
    *(void **)p = lbl_804A23FC;
    __construct_array(p + 0x8c, fn_80157F24, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    f = lbl_8055D918;
    *(unsigned char *)(self + 0xc) = 0xe8;
    *(int *)(self + 0x10) = -1;
    *(int *)(self + 0x14) = -1;
    *(unsigned char *)(self + 0x18) = 0;
    *(float *)(self + 0x34) = f;
    *(float *)(self + 0x38) = f;
    return self;
}
