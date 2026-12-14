// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void *);
extern const float lbl_8055A6A0;
extern char lbl_8049F204[];
extern char lbl_8049F1B0[];
void fn_8012A6A0(void *self)
{
    *(char **)self = lbl_8049F204;
    fn_80126508(self);
    *(unsigned char *)((char *)self + 0xE) = 0;
    *(unsigned char *)((char *)self + 0xF) = 0x5a;
    *(float *)((char *)self + 0x14) = lbl_8055A6A0;
    *(int *)((char *)self + 0x18) = 2;
    *(unsigned char *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x1C) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0x4) = 0;
    (*(void (**)(void *))(*(char **)self + 0x30))(self);
    *(char **)self = lbl_8049F1B0;
    (*(void (**)(void *))(*(char **)self + 0x30))(self);
}
extern void fn_80126508(void *);
extern const float lbl_8055A6A0;
extern char lbl_8049F204[];
extern char lbl_8049F1B0[];

void fn_8012A6A0(void *);
