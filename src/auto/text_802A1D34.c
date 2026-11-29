// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80090740(void*);
extern const unsigned char lbl_804AB3A8[];
void* fn_802A1D34(void* object) {
    unsigned char* bytes = object;

    fn_80090740(object);
    *(short*)(bytes + 0x28) = -1;
    *(const unsigned char**)object = lbl_804AB3A8;
    return object;
}
