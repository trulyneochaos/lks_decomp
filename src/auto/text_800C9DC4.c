// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(int, int);
extern void PSMTXIdentity(int);
void fn_800C9DC4(int *p, int q) {
    if (q != 0) {
        PSMTXCopy(q, *p);
        return;
    }
    PSMTXIdentity(*p);
}
