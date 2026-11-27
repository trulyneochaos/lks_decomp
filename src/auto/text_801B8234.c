// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B7D34(void* self);
extern void* lbl_804A55A8[];
extern void* lbl_804A5590[];
void* fn_801B8234(void* self) {
    *(void**)self = lbl_804A55A8;
    fn_801B7D34(self);
    *(void**)self = lbl_804A5590;
    return self;
}
