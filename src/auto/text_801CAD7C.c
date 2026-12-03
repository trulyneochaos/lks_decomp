// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555F58;
extern char* fn_801CB904(int, int);
extern int fn_803D072C(const char*, char**, int);
void fn_801CAD7C(void* unused, unsigned char** out)
{
    char* str = fn_801CB904(0, lbl_80555F58);
    if (!str) {
        *(*out)++ = 0x1c;
        *(*out)++ = 0xd;
        *(unsigned short*)*out = 0xc0c0;
        *out += 2;
    } else {
        int value = fn_803D072C(str, 0, 10);
        *(*out)++ = 0x1c;
        *(*out)++ = 0xd;
        *(unsigned short*)*out = value;
        *out += 2;
    }
}
