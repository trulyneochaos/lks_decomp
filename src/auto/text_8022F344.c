// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_80191284(void*);
extern void* fn_800AE170(void);
extern void fn_800AE65C(void*, void*, void*);
extern char lbl_80476839[];
extern int sprintf(char*, const char*, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8022F344(char* self)
{
    char buf2[0x100];
    char buf1[0x100];
    if (*(unsigned char*)(self + fn_80191284(self + 0x18) * 0x1c + 0xfc) != 0) {
        sprintf(buf2, lbl_80476839 + 0x1de, lbl_80476839 + 0x1e5,
                *(int*)(self + fn_80191284(self + 0x18) * 0x1c + 0xf0), lbl_80476839 + 0x1fd);
        sprintf(buf1, lbl_80476839 + 0x15f, *(int*)(self + fn_80191284(self + 0x18) * 0x1c + 0xf0));
        fn_800AE65C(fn_800AE170(), buf2, buf1);
    }
    return 1;
}
