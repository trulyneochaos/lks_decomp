// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800683D8(void* p);
extern void fn_800F4AB4(void* p);
extern void fn_801076B4(void* p);
extern void fn_800FDD60(void* p);
void fn_800662A0(void* self)
{
    if (fn_800683D8(self) != 0 || *(unsigned int*)(*(int*)((char*)self + 0x17fc) + 0x5a8) == 1) {
        fn_800F4AB4((void*)*(int*)((char*)self + 0x17fc));
    } else {
        fn_801076B4((char*)self + 0xc8);
        fn_800FDD60((char*)self + 0x4);
    }
}
