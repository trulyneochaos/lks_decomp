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
extern char lbl_80556D9C[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
void DCStoreRange(void *addr, size_t size);
void DCStoreRangeNoSync(void *addr, size_t size);
void fn_8033B3F0(Unk8033B3F0 *arg, int sync);

void fn_8033B3F0(Unk8033B3F0 *arg, int sync)
{
    unsigned int data;
    unsigned int data2;
    size_t size;

    if (arg->ptr == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFB62, 0x10e, lbl_804AFB48, lbl_804AFB3B, &lbl_80556D98);
    }
    data = (unsigned int)arg->ptr;
    if (data == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFB62, 0x10e, lbl_804AFB48, lbl_804AFB3B, &lbl_80556D98);
    }
    data2 = (unsigned int)arg->ptr;
    size = *(size_t *)data2;
    if (sync != 0) {
        DCStoreRange((void *)data, size);
    } else {
        DCStoreRangeNoSync((void *)data, size);
    }
}
