// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void (*lbl_8049F5D8[])(void*);
void fn_802CCCB8(void* self, int value) {
    *(int*)((char*)self + 0x1C) = value;
}
