// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_804AB184[];
void *fn_802A3264(void *self) {
    fn_80090740(self);
    ((unsigned char *)self)[0x20] = 0;
    *(char **)self = lbl_804AB184;
    return self;
}
