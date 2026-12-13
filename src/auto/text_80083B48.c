// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *);
void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, int);
void FreeEmitter__Q34nw4r2ef13MemoryManagerFPv(char *self, int arg) {
    char *p = *(char **)(self + 0x18);
    if (p != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 0x10);
        List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 4, arg);
    }
}
