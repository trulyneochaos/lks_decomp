// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8020E8FC Unk8020E8FC;
typedef struct Unk8020E8FCVtbl {
    char pad[0x18];
    void (*fn_18)(Unk8020E8FC *, void *, unsigned int *);
} Unk8020E8FCVtbl;
struct Unk8020E8FC {
    char pad[0x10];
    Unk8020E8FCVtbl *vtable;
};

void fn_8020E8FC(void *self, void *arg, const unsigned int *value) {
    if (*(void **)((char *)self + 0x10)) {
        unsigned int copy = *value;
        (*(void (**)(void *, void *, unsigned int *))(*(char **)((char *)self + 0x10) + 0x18))(*(void **)((char *)self + 0x10), arg, &copy);
    }
}
