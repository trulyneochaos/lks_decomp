// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8007F794();
int fn_80088898(char*);
int fn_8007E62C(char*);
void fn_800879B8(char*);
void fn_80088464(char*, int, int, int);
int fn_8007B95C(char* p, int a, int b)
{
    int c;
    int r = -1;
    int v;
    v = fn_8007F794();
    if (v != 0) {
        r = fn_80088898(p + 0x138);
        c = fn_8007E62C(p);
        fn_800879B8(p + 0x98);
        fn_80088464(p + 0x138, v, b, c);
    }
    return r;
}

