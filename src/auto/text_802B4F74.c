// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned short unk_0x0;
    void *unk_0x4;
    void *unk_0x8;
} Unk802B4F74;

typedef struct {
    unsigned char unk_0x0[0xc];
    void *unk_0xc[112];
    unsigned short unk_0x1cc[20];
} Unk802B4F74Table;

extern unsigned char lbl_804AB700[];
extern const unsigned short lbl_80482C94[];

static inline void Unk802B4F74_Init(Unk802B4F74 *out)
{
    out->unk_0x0 = 0;
    out->unk_0x8 = lbl_804AB700;
    out->unk_0x4 = 0;
}

void fn_802B4F74(Unk802B4F74 *out, const Unk802B4F74Table *table, unsigned short index)
{
    unsigned short indices[5];
    unsigned short entry;

    Unk802B4F74_Init(out);
    indices[0] = lbl_80482C94[0];
    indices[1] = lbl_80482C94[1];
    indices[2] = lbl_80482C94[2];
    indices[3] = lbl_80482C94[3];
    indices[4] = lbl_80482C94[4];
    entry = indices[index];
    out->unk_0x4 = table->unk_0xc[entry];
    out->unk_0x0 = table->unk_0x1cc[entry];
}
