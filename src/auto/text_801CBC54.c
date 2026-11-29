// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497300[];
void* fn_801CBC54(void* object) {
    unsigned char* bytes = object;

    fn_80073D6C(bytes);
    fn_80083F70(bytes + 0x15c);
    fn_80247A24(bytes + 0x168);
    *(unsigned short*)(bytes + 0x1e0) = 0;
    *(char**)(bytes + 0x1dc) = lbl_80497300;
    return object;
}
