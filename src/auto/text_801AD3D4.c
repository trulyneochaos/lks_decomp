// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void*);
void fn_801AD3D4(void* object) {
    unsigned char* bytes = object;

    PSMTXIdentity(bytes);
    PSMTXIdentity(bytes + 0x30);
    PSMTXIdentity(bytes + 0x60);
    PSMTXIdentity(bytes + 0x90);
}
