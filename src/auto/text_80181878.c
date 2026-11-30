// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80059AB4(void);
extern unsigned int lbl_80557868;
void fn_80181878(void)
{
    void* p = fn_80059AB4();
    if (p != 0) {
        *(unsigned int*)((char*)p + 0x84) &= ~0x3u;
        *(unsigned int*)((char*)p + 0x84) &= ~0x20u;
        *(unsigned int*)((char*)p + 0x84) &= ~0x1F80u;
        *(unsigned int*)((char*)p + 0x84) &= ~0x1000000u;
        *(unsigned int*)((char*)p + 0x84) &= ~0x10008u;
        *(unsigned int*)((char*)p + 0x84) &= ~0xE0000u;
        *(unsigned int*)((char*)p + 0x84) &= ~0xC0000000u;
        *(unsigned int*)((char*)p + 0x84) |= lbl_80557868;
    }
}
