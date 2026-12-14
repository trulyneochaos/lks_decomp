// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long size_t;

typedef struct {
    void *ptr;
    size_t size;
} Unk8033B3F0;

void Panic(const char *file, int line, const char *cond, ...);
void DCStoreRange(void *addr, size_t size);
void DCStoreRangeNoSync(void *addr, size_t size);
void fn_8033B3F0(Unk8033B3F0 *arg, int sync);
