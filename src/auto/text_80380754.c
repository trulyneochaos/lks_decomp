// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_80557CD0;
extern char lbl_804A263A[];
extern char lbl_804A2626[];
extern void* fn_803DF150(void*, int);
extern void fn_8045BED0(const char*, int, const char*, ...);
extern void* __alloca(unsigned long);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void* lbl_80557CD0;
extern "C" void* fn_803DF150(void*, int);
extern "C" void fn_8045BED0(const char*, int, const char*, ...);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" int* fn_80380754(unsigned int count)
{
    int* result;
    int* item;
    unsigned int i;

    result = (int*)fn_803DF150(lbl_80557CD0, count << 2);
    if (!result)
        fn_8045BED0(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; ++item, ++i) {
        if (item) {
            try {
                *item = 0;
            } catch (...) {
            }
        }
    }
    return result;
}
#pragma global_optimizer reset
#pragma cplusplus reset
