// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObj VObj;
struct VObj {
    struct {
        char pad[0x44];
        void (*fn)(VObj *, void *);
    } *vtbl;
};

int fn_801563A8(char *self, void ***o) {
    void (*f)(void ***, char *) = (void (*)(void ***, char *))(*o)[0x44 / 4];
    f(o, self + 4);
    return 1;
}

