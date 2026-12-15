// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047CF68[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

struct SNDADATA {
    unsigned int signature;
    unsigned int unk4;
    unsigned short fileversion;
    unsigned short unk6;
    unsigned int unk8;
    int *offsets;
};

void *fn_8028A510(void *self, struct SNDADATA *data)
{
    unsigned int version;
    int valid;

    if (data == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68, 0x33, lbl_8047CF68 + 0x19);
    if (((unsigned int *)data)[0] != 0x52534152)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68, 0x4c, lbl_8047CF68 + 0x4a);
    if (((unsigned int *)data)[0] != 0x52534152)
        { valid = 0; goto done; }
    if (data->fileversion < 0x100)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68, 0x54, lbl_8047CF68 + 0x87);
    version = data->fileversion;
    if (version < 0x100)
        { valid = 0; goto done; }
    if (version > 0x104)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68, 0x5a, lbl_8047CF68 + 0x87);
    valid = version <= 0x104;
done:
    if (!valid) return self;
    ((unsigned int *)self)[0] = ((unsigned int *)data)[0];
    ((unsigned int *)self)[1] = ((unsigned int *)data)[1];
    ((unsigned int *)self)[2] = ((unsigned int *)data)[2];
    ((unsigned int *)self)[3] = ((unsigned int *)data)[3];
    ((unsigned int *)self)[4] = ((unsigned int *)data)[4];
    ((unsigned int *)self)[5] = ((unsigned int *)data)[5];
    ((unsigned int *)self)[6] = ((unsigned int *)data)[6];
    ((unsigned int *)self)[7] = ((unsigned int *)data)[7];
    ((unsigned int *)self)[8] = ((unsigned int *)data)[8];
    ((unsigned int *)self)[9] = ((unsigned int *)data)[9];
    return self;
}
