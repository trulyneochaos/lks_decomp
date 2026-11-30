// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801266DC(void* p);
extern void fn_8004BFF4(void* dst, void* a, void* b);
extern float fn_8007235C(float x);
extern void fn_80126680(void* a, void* b);
void fn_80126D80(char* p)
{
    if (fn_801266DC(p + 0x10) != 0) {
        fn_8004BFF4(p + 0x78, p + 0x78, p + 0x84);
        *(float*)(p + 0x7c) = fn_8007235C(*(float*)(p + 0x7c));
        fn_80126680(p + 0x10, p + 0x78);
    }
}
