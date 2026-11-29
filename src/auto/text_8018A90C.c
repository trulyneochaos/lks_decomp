// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void (*lbl_804A4570[])(void *);
void *fn_8018A90C(void *self) {
    *(void (**)(void *))self = (void (*)(void *))lbl_804A4570;
    lbl_804A4570[2](self);
    return self;
}
typedef void (*Callback)(void *);
extern Callback lbl_804A4570[];
