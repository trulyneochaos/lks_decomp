// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_8020CF34(void *);
extern unsigned char *fn_8020DBD4(void *, int);
extern void OSReport(const char *, ...);
extern char lbl_80476DBC[], lbl_804A7763[];
typedef struct { int value[3]; } TypeValues;
extern int lbl_80476D40[];
#pragma optimization_level 0
#pragma opt_propagation on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80233CD0(register void *self, volatile int id)
{
    unsigned char *entry = fn_8020DBD4(fn_8020CF34(self), id);
    if (!entry) {
        OSReport(lbl_80476DBC + 0x1de, lbl_80476DBC + 0x125, 0x3fd, lbl_804A7763);
        return 0;
    }
    {
        int values[3];
        unsigned char type;
        int result;
        values[0] = lbl_80476D40[0];
        values[1] = lbl_80476D40[1];
        values[2] = lbl_80476D40[2];
        type = entry[5];
        result = values[0];
        if (type == 1u || type == 2u || type == 7u || type == 8u || type == 9u || type == 10u || type == 11u || type == 12u || type == 13u || type == 14u || type == 15u)
            result = values[1];
        else if (type == 5u || type == 16u || type == 17u || type == 18u || type == 20u)
            result = values[2];
        return result;
    }
}
