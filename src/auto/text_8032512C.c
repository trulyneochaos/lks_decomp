// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E17C0[];
extern unsigned char lbl_80557C30;
extern void fn_80335A90(int *, unsigned char);
extern void GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(unsigned char, unsigned char, unsigned char, unsigned char, int);
void LoadResMatTexCoordGen__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d17ResMatTexCoordGen(int *object)
{
    unsigned char *config;
    unsigned int *flags;
    unsigned int mode;
    unsigned char previous;
    if (!(*object))
    {
        return;
    }
    lbl_80557C30 = 0;
    fn_80335A90(object, lbl_804E17C0[0]);
    config = lbl_804E17C0;
    flags = (unsigned int *) (config + 8);
    mode = *flags;
    if ((mode & 4) && ((mode & 3) != 3))
    {
        GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(lbl_804E17C0[0], config[1], config[2], config[3], *((unsigned int *) (config + 4)));
        *flags |= 3;
    }
}
