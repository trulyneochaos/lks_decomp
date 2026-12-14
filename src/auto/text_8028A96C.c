// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char b0;
    unsigned char b1;
    unsigned char pad[2];
    int size;
} Hdr8028A96C;

typedef struct {
    int val1;
    int val2;
} Res8028A96C;

extern const char lbl_80556538[];
extern const char lbl_80556540[];
extern const char lbl_804A9D68[];
extern const char lbl_804A9D90[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80298B38(int, int, int);
