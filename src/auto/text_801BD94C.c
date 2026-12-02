// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pack(1)
typedef struct S801BD94C {
    char e[0x168];
    char t[4];
    int a;
    char b;
    unsigned short name[13];
    char c;
} S801BD94C;
#pragma pack()

void fn_801BD94C(S801BD94C *dst, S801BD94C *src)
{
    *dst = *src;
}
