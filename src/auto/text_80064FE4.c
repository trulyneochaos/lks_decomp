// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern void GetLightSet__Q34nw4r3g3d7ScnRootFi(void**, void*);
extern void fn_80084C68(void*);
extern void fn_80084AD8(void*, void*, int, int);
extern void fn_80084B84(void*, void*, int, int);
void fn_80064FE4(void** dest, void** src)
{
    void* value = *src;

    if (value == 0) {
        dest[0] = 0;
        dest[1] = 0;
        return;
    }
    GetLightSet__Q34nw4r3g3d7ScnRootFi(dest, value);
}

void fn_80065008(unsigned char* self)
{
    fn_80084C68(self + 0x90);
}

void fn_80065010(unsigned char* self, void* arg, int index)
{
    fn_80084AD8(self + 0x90, arg, 0, (short)index);
}

void fn_80065020(unsigned char* self, void* arg, int index)
{
    fn_80084B84(self + 0x90, arg, 0xff, (short)index);
}

extern void fn_80084C30(void*);
void fn_80065030(unsigned char* self)
{
    fn_80084C30(self + 0x90);
}

extern void fn_80084AA8(void*);
void fn_80065038(unsigned char* self)
{
    fn_80084AA8(self + 0x90);
}

extern float lbl_8055885C;
extern float fn_80084890(void*, float);
extern char lbl_80497738[];
float fn_80065040(unsigned char* self)
{
    return fn_80084890(self + 0x90, lbl_8055885C);
}

extern void fn_8008495C(void*);
void fn_8006504C(unsigned char* self)
{
    fn_8008495C(self + 0x90);
}

char* fn_80065054(int c)
{
    int i;

    for (i = 0; i < 0x1f; i++) {
        char* e = &lbl_80497738[i * 8];

        if (c == *e) {
            return e;
        }
    }
    return 0;
}

