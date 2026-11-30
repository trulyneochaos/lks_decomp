// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* memset(void*, int, unsigned long);
void fn_8016D160(void*);
#pragma push
#pragma optimize_for_size on
void fn_8016CCB8(short* self) {
    int i;
    memset(self, 0, 0xc00);
    for (i = 0; i < 0x200; i++) {
        *(short*)((char*)self + i * 2 + 8) = 0;
    }
    fn_8016D160(self);
    *self = 0x32;
}
#pragma pop
