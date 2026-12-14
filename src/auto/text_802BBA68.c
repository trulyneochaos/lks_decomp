// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; void (*cb)(void *, int, int *); void *ud; } S;

void fn_802BBA68(void *self, void *arg, const unsigned int *value) {
    if (*(void (**)(void *, void *, unsigned int *))((char *)self + 0xc)) {
        unsigned int copy = *value;
        (*(void (**)(void *, void *, unsigned int *))((char *)self + 0xc))(*(void **)((char *)self + 0x10), arg, &copy);
    }
}
