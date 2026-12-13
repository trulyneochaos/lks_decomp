// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(unsigned char *);
void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(unsigned char *, int);
void fn_80083C98(unsigned char *self, int arg) {
    unsigned char *p = *(unsigned char **)(self + 0x10);
    if (p != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 0x10);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 4, arg);
    }
}
