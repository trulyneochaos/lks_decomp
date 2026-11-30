// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803A1F28(void* p);
extern void fn_803A02D0(void* p);
extern void fn_803A2E04(void* p);
extern void fn_803A03AC(void* p);
typedef struct {
    char pad0[0x10];
    char field10[0x4ac4];
    char field4ad4[0x170];
    unsigned char flag;
} S802399D4;

void fn_802399D4(char* p)
{
    if (fn_803A1F28(p + 0x10) == 0) {
        p[0x4c44] = 1;
        fn_803A02D0(p + 0x4ad4);
        p[0x4c44] = 0;
        fn_803A2E04(p + 0x10);
        fn_803A03AC(p + 0x4ad4);
    }
}
