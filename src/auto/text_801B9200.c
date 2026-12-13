// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A5611[];
extern char lbl_804A55F7[];
extern char lbl_804A55EB[];
extern char lbl_80555E24[1];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, const char *, ...);
unsigned char fn_801B9200(char **pp)
{
    if (*pp == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5611, 0x27, lbl_804A55F7, lbl_804A55EB, lbl_80555E24);
    }
    return *(unsigned char *)(*pp + 0x1a);
}
