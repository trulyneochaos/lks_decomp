// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void* lbl_80557CD0;
extern "C" char lbl_804A263A[];
extern "C" char lbl_804A2626[];
extern "C" void* fn_803DF150(void*, int);
extern "C" void fn_8045BED0(const char*, int, const char*, ...);
#pragma cplusplus on
#pragma global_optimizer off
#pragma cplusplus on
#pragma global_optimizer off
extern "C" unsigned char* fn_80380688(unsigned int count)
{
    unsigned char* result;
    unsigned char* item;
    unsigned int i;

    result = (unsigned char*)fn_803DF150(lbl_80557CD0, count << 4);
    if (!result)
        fn_8045BED0(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; item += 16, ++i) {
        if (item) {
            unsigned int zero = 0;
            try {
                *(unsigned int*)item = zero;
            } catch (...) {
            }
            *(unsigned int*)(item + 4) = zero;
            *(unsigned int*)(item + 8) = zero;
            *(unsigned short*)(item + 12) = zero;
            *(unsigned char*)(item + 14) = zero;
        }
    }
    return result;
}
#pragma global_optimizer reset
#pragma cplusplus reset
