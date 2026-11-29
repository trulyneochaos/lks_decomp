// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void*);
void* dtor_8004B258(void* object, int deleteFlag) {
    if (object != 0 && deleteFlag > 0) {
        __dl__FPv(object);
    }
    return object;
}
