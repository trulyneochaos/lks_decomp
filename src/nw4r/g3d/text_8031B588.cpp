// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void* dtor_8031EF68(void* p, int flag);

extern "C" void* dtor_8031B588(void* p) {
    if (p != 0) {
        dtor_8031EF68(p, 0);
    }
    return p;
}
