// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045CD30[];
void OSReport(const char*, ...);
void* fn_8006087C(void*);
void* fn_8006082C(void* self) {
    OSReport(lbl_8045CD30 + 0x4c, 0xE1C0);
    fn_8006087C(self);
    return self;
}
