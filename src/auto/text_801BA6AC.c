// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A5611[];
extern char lbl_804A55F7[];
extern char lbl_804A55EB[];
extern char lbl_80555E4C[];
extern char lbl_804A56BA[];
extern char lbl_804A567E[];
extern char lbl_804A5669[];
extern char lbl_804A5626[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned char fn_801B9200(void **pp);
unsigned short fn_801BA6AC(void **pp, unsigned int index)
{
    if ((unsigned int)fn_801B9200(pp) - 1 < index) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A56BA, 0x71, lbl_804A567E, &lbl_80555E4C, index, (unsigned int)fn_801B9200(pp) - 1);
    }
    if (*pp == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5611, 0x27, lbl_804A55F7, lbl_804A55EB, lbl_80555E4C);
    }
    if (*(unsigned short *)((char *)*pp + index * 2 + 0x3c) == 0xffff) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5669, 0x72, lbl_804A5626);
    }
    if (*pp == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5611, 0x27, lbl_804A55F7, lbl_804A55EB, lbl_80555E4C);
    }
    return *(unsigned short *)((char *)*pp + index * 2 + 0x3c);
}
extern unsigned char fn_801B9200(void **pp);
