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
