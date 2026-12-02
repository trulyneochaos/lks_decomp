// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803BECC4(void *);
extern void fn_803BF4C4(int, void *);
extern void fn_803C088C(unsigned char, void *);
#pragma global_optimizer off
void fn_8006F478(char *self, int index)
{
    int offset;
    char *entry;
    if (index < 0 || index >= 8)
        return;
    {
        offset = index * 0x290;
        entry = &((char (*)[0x290])(self + 0x14))[index][0];
        fn_803BECC4(entry);
        fn_803BF4C4(index, entry + 0xd8);
        fn_803C088C(*(unsigned char *)(self + offset + 0x29c),
                    *(void **)(self + offset + 0x2a0));
    }
}
#pragma global_optimizer reset
