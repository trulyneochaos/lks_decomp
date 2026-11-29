// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8019E070(void);
void* fn_8019BAA0(void);
void fn_8019EFEC(void*, int);
void fn_80270D5C(unsigned char* p)
{
    if (p[0x7d] == 0 && fn_8019E070() != 0) {
        fn_8019EFEC(fn_8019BAA0(), 1);
    }
}
