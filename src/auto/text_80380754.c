// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* mspAllocator__Q34nw4r3lyt6Layout;
extern char lbl_804A263A[];
extern char lbl_804A2626[];
extern void* MEMAllocFromAllocator(void*, int);
extern void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void* __alloca(unsigned int);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void* mspAllocator__Q34nw4r3lyt6Layout;
extern "C" void* MEMAllocFromAllocator(void*, int);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" int* fn_80380754(unsigned int count)
{
    int* result;
    int* item;
    unsigned int i;

    result = (int*)MEMAllocFromAllocator(mspAllocator__Q34nw4r3lyt6Layout, count << 2);
    if (!result)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804A263A, 0x49, lbl_804A2626);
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
