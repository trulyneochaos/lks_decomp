// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80473F44[];
extern char* lbl_80555FD8;
extern int sprintf(char*, const char*, ...);
int fn_80209238(void* self, char* out)
{
    if (out == 0) {
        return 0;
    }
    sprintf(out, lbl_80473F44, lbl_80555FD8, (char*)self + 8);
    return 1;
}
