// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80498020[];
extern const char lbl_80497FF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);

typedef struct {
    unsigned char pad[0x18];
    unsigned int x;
} S;

static inline unsigned *chk(unsigned *p, unsigned v)
{
    *p = v;
    if (v & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    }
    return p;
}
