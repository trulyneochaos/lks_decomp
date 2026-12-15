// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

struct CtypeCmpt78784 {
    int pad[2];
    unsigned short* ctype_map_ptr;
};
struct Locale78784 {
    int pad[14];
    struct CtypeCmpt78784* ctype_cmpt_ptr;
};
extern struct Locale78784 _current_locale;

static inline int isspace(int c)
{
    return ((c < 0) || (c >= 256)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0100);
}

extern char lbl_8045F9D0[];
extern void OSReport(const char*, ...);
int fn_80078784(void* unused, char* s)
{
    unsigned int len;
    int quote;
    char* p;
    unsigned int i;
    int count;
    int inTok;
    char* e;

    if (s == 0) {
        return 0;
    }
    len = strlen(s);
    if (len == 0) {
        return 0;
    }
    if (len >= 2) {
        if (s[0] == '/' && s[0] == s[1]) {
            return 0;
        }
        e = s + len;
        if (e[-2] == 0xd && e[-1] == 0xa) {
            e[-1] = 0;
            e[-2] = 0;
            len -= 2;
            if (len == 0) {
                return 0;
            }
        }
    }
    quote = 0;
    p = s;
    for (i = 0; i < len; i++, p++) {
        if (quote) {
            if (*p == '"') {
                quote = 0;
            }
        } else if (*p == ';') {
            for (; i < len; i++) {
                *p++ = 0;
            }
            break;
        } else if (*p == '"') {
            quote = 1;
        } else if (isspace(*p) || *p == ',') {
            *p = 0;
        }
    }
    if (quote) {
        OSReport(lbl_8045F9D0 + 0x17a);
        return 0;
    }
    count = 0;
    inTok = 0;
    for (i = 0; i < len; i++) {
        if (*s == 0) {
            inTok = 0;
        } else if (!inTok) {
            inTok = 1;
            count++;
        }
        s++;
    }
    return count;
}
