// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800683D8(void* p);
extern void fn_800FDF00(void* p);
extern void fn_8010791C(void* p);
void fn_80066748(void* self)
{
    if (fn_800683D8(self) == 0) {
        fn_800FDF00((char*)self + 0x4);
        fn_8010791C((char*)self + 0xc8);
    }
}
