#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec2f { float x, y; } Vec2f;

extern float fn_80079E34(unsigned char *self, unsigned int index);
extern float fn_80079E58(unsigned char *self, unsigned int index);
extern unsigned char lbl_804D8578[];
Vec2f fn_801B6924(void *unused, unsigned int index) {
    Vec2f r;
    r.x = fn_80079E34(lbl_804D8578, (unsigned char)index);
    r.y = fn_80079E58(lbl_804D8578, (unsigned char)index);
    return r;
}
