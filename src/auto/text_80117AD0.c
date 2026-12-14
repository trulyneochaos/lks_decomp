// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Node80117AD0 {
    char pad[0x6];
    unsigned char flag6;
    char pad1[0x6];
    int field_c;
};

struct Self80117AD0 {
    char pad0[0x9c0];
    struct Node80117AD0 *nodes[0x20];
    unsigned char unk_a40;
    unsigned char unk_a41;
};

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_80117AD0(struct Self80117AD0 *self)
{
    int i;
    struct Node80117AD0 *node;

    if (++self->unk_a41 >= self->unk_a40) {
        self->unk_a41 = 0;
        return 0;
    }
    if ((i = self->unk_a41) >= self->unk_a40) {
        return 0;
    }
    if (self->nodes[i]->field_c == 0) {
        return 0;
    }
    if ((node = self->nodes[i]) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    if (node) {
        return node->field_c;
    }
    return 0;
}
