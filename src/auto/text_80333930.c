// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int *bits;
} Obj_80333930;

extern void Panic__Q24nw4r2dbFPCciPCce(void *file, int line, unsigned long flags);
extern char lbl_8048DE18[];

static inline void nw4rAssertFailed(int line, const char *expr)
{
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, line, (unsigned long)expr);
}

#define NW4R_ASSERT(cond, arg) ((cond) ? (void)0 : nw4rAssertFailed(arg, lbl_8048DE18 + 0xf))

int fn_80333930(Obj_80333930 *self, int id)
{
    unsigned int mask;

    NW4R_ASSERT(self->bits, 0x1a3);
    NW4R_ASSERT(0 <= id && id < 8, 0x1a4);

    if (self->bits == 0 || id < 0 || id > 7)
        return 0;
    mask = 1 << id;
    return (self->bits[0] & mask) != 0;
}
