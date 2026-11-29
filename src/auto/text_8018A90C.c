// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void (*lbl_804A4570[])(void *);
void *fn_8018A90C(void *self) {
    void (*init)(void *) = lbl_804A4570[2];
    *(void (***)(void *))self = lbl_804A4570;
    init(self);
    return self;
}
