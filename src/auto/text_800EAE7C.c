// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8009A3DC(void*);
void fn_800EAE7C(char* p) {
    fn_8009A3DC(p + 0x178);
    *(int*)(p + 0x178) = 0;
}
