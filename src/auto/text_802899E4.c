// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DFD54[];
extern char lbl_804DFD48[];
void __ct__Q34nw4r3snd13Sound3DEngineFv(void* p);
void fn_802892B4(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_802899E4(void) {
    __ct__Q34nw4r3snd13Sound3DEngineFv(lbl_804DFD54);
    __register_global_object(lbl_804DFD54, fn_802892B4, lbl_804DFD48);
}
