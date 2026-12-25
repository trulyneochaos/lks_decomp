// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
int OSRestoreInterrupts(int);

int *__dt__Q34nw4r2ut17AutoInterruptLockFv(int *p) {
    if (p != 0) {
        OSRestoreInterrupts(*p);
    }
    return p;
}
