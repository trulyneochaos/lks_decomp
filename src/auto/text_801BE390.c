// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801A6500(void *);
extern int fn_801A68C0(void *);
void fn_801BE390(void *self) {
    do {
        if (fn_801A6500(self) != 0) {
            break;
        }
    } while (fn_801A68C0(self) == 0);
}
