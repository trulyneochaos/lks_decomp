// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>

#pragma use_lmw_stmw on

extern char lbl_80478130[];

int fn_802446C0(char* str, char* out, char* line)
{
    char buf[64];
    char name[64];
    char* p;
    char* q;
    char* r;
    char* s;
    int n;
    int m;

    while (*line != 0) {
        p = strstr(line, lbl_80478130 + 0x17);
        q = strstr(line, lbl_80478130 + 0x15);
        s = strstr(line, lbl_80478130 + 0x120);
        r = q;
        if (p == 0 && p < r)
            r = p;
        if (r != 0 && s != 0) {
            n = s - line;
            strncpy(buf, line, n);
            buf[n] = 0;
            m = r - s - 2;
            strncpy(name, s + 1, m);
            name[m] = 0;
            if (strcmp(str, buf) == 0) {
                strcpy(out, name);
                return 1;
            }
        }
        line = q + 1;
    }
    return 0;
}
