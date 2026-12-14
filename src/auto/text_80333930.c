// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int *bits;
} Obj_80333930;

extern void Panic__Q24nw4r2dbFPCciPCce(void *file, int line, unsigned long flags);
extern char lbl_8048DE18[];

#define NW4R_ASSERT(cond, arg) ((cond) ? (void)0 : Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, arg, 0))

int fn_80333930(Obj_80333930 *self, int id)
{
    if (self->bits == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x1a3, (unsigned long)(lbl_8048DE18 + 0xf));

    if (!(id >= 0 && id <= 7))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x1a4, (unsigned long)(lbl_8048DE18 + 0x2f));

    return self->bits && id >= 0 && id <= 7 && (self->bits[id >> 5] & (1u << (id & 31))) != 0;
}
