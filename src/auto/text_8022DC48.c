// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047657F[];
extern char lbl_80556208[];
void OSReport(const char *, ...);
void fn_8022DD10(void *, int);
extern char lbl_80556208[1];
void fn_8022DC48(void *p) {
    OSReport(lbl_8047657F + 0xbe, lbl_80556208);
    fn_8022DD10(p, 1);
}
