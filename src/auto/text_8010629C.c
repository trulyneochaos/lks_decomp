// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80106DE8(char* p);
int fn_8010629C(char* p) {
    if (fn_80106DE8(p + 0xc)) {
        return *(int*)(fn_80106DE8(p + 0xc) + 4);
    }
    return 0;
}
