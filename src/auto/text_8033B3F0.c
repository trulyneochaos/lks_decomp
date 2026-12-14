// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long size_t;

typedef struct {
    void *ptr;
    size_t size;
} Unk8033B3F0;

extern char lbl_804AFB3B[];
extern char lbl_804AFB48[];
extern char lbl_804AFB62[];
extern char lbl_80556D98[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
void DCStoreRange(void *addr, size_t size);
void DCStoreRangeNoSync(void *addr, size_t size);
void fn_8033B3F0(Unk8033B3F0 *arg, int sync);

void fn_8033B3F0(Unk8033B3F0 *arg, int sync)
{
    void *data;
    size_t size;
    int line = 0x10e;

    if (arg->ptr == 0) {
        Panic("g3d_resvtx_ac.h", line, "%s::%s: Object not valid.", "ResVtxFurVec", "ref");
    }
    data = arg->ptr;
    if (data == 0) {
        Panic("g3d_resvtx_ac.h", line, "%s::%s: Object not valid.", "ResVtxFurVec", "ref");
    }
    size = ((size_t *)data)[0];
    if (sync != 0) {
        DCStoreRange(data, size);
    } else {
        DCStoreRangeNoSync(data, size);
    }
}
