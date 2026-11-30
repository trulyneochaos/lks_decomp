// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE3E8[];
char *fn_80165EE0(char *self);
char *fn_80165EE0(char *self) {
    return self + 0x84;
}

#pragma dont_inline on
char *fn_80165EE8(char *self, char *p) {
    if (p == 0) return lbl_804DE3E8;
    return fn_80165EE0(p);
}
#pragma dont_inline reset
