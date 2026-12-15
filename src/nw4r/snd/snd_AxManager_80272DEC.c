// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80557AA0;
extern char lbl_804DF8D0[];
extern char lbl_804DF8C0[];
void fn_80272834(void *);
void __dt__Q44nw4r3snd6detail9AxManagerFv(void *, int);
void __register_global_object(void *, void *, void *);

void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void) {
    if (lbl_80557AA0 == 0) {
        fn_80272834(lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    return lbl_804DF8D0;
}
