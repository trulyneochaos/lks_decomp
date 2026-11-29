// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802BBA24(void *self, void *arg, const unsigned int *value) {
    if (*(void (*volatile *)(void *, void *, unsigned int *))((char *)self + 8)) {
        unsigned int copy = *value;
        (*(void (*volatile *)(void *, void *, unsigned int *))((char *)self + 8))(*(void **)((char *)self + 0x10), arg, &copy);
    }
}
