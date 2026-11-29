// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800D40A8(void*);
void fn_800840C8(void*);
void fn_8008404C(void*);
void fn_80084128(void*);
void fn_800D3EF4(char* p)
{
    if (fn_800D40A8(p) != 0) {
        fn_800840C8(p + 0x30);
        fn_8008404C(p + 0x30);
        fn_80084128(p + 0x30);
    }
}
