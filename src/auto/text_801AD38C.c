// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_801AD38C(void* object) {
    unsigned char* bytes = object;

    PSMTXIdentity(bytes);
    PSMTXIdentity(bytes + 0x30);
    PSMTXIdentity(bytes + 0x60);
    PSMTXIdentity(bytes + 0x90);
    return object;
}
