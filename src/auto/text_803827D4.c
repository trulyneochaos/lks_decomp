// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void* mspAllocator__Q34nw4r3lyt6Layout;
extern "C" char lbl_804A263A[];
extern "C" char lbl_804A2626[];
extern "C" void* MEMAllocFromAllocator(void*, int);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" unsigned char* fn_803827D4(unsigned int count)
{
    unsigned char* result;
    unsigned char* item;
    unsigned int i;

    result = (unsigned char*)MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, count << 3);
    if (!result)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
    if (!result)
        return 0;
    item = result;
    for (i = 0; i < count; item += 8, ++i) {
        if (item) {
            try {
            } catch (...) {
            }
        }
    }
    return result;
}
#pragma global_optimizer reset
#pragma cplusplus reset
