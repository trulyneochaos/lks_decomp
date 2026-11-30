// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int v[6];
} Tbl;

extern const Tbl lbl_80478100;
extern unsigned char fn_802D7728(void);

int fn_80242FCC(void)
{
    Tbl t;

    t = lbl_80478100;
    return t.v[fn_802D7728()];
}
