// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80191284(void*);
extern void* fn_800AE170(void);
extern void fn_800AE65C(void*, void*, int);
int fn_802F1F7C(char* self)
{
    if (*(unsigned char*)(self + fn_80191284(self + 0x18) * 0xa0 + 0xd4) != 0) {
        fn_800AE65C(fn_800AE170(),
                    self + fn_80191284(self + 0x18) * 0xa0 + 0xe0,
                    *(int*)(self + fn_80191284(self + 0x18) * 0xa0 + 0xd8));
    }
    return 1;
}
