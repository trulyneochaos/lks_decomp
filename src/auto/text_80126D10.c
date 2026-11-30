#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8012659C(void*, void*, int*);
extern void fn_800724AC(void*);
extern void fn_8004BDB4(void*, void*);
void fn_80126D10(char* self, int flag, volatile int* value, void* src)
{
    if (flag != 0 && *value != 0) {
        int copy = *value;
        fn_8012659C(self + 0x10, (void*)flag, &copy);
        fn_800724AC(self + 0x78);
        fn_800724AC(self + 0x84);
        fn_8004BDB4(self + 0x84, src);
    }
}
