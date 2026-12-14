// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8020E8FC Unk8020E8FC;
typedef struct Unk8020E8FCVtbl {
    struct Unk8020E8FCVtblBase {
        char pad[0x18];
        void (*fn_18)(void *, void *, unsigned int *);
    } *base;
} Unk8020E8FCVtbl;
struct Unk8020E8FC {
    char pad[0x10];
    Unk8020E8FCVtbl *vtable;
};

void fn_8020E8FC(Unk8020E8FC *self, void *arg, const unsigned int *value) {
    if (self->vtable) {
        unsigned int copy = *value;
        self->vtable->base->fn_18(self->vtable, arg, &copy);
    }
}
