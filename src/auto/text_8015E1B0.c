// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void AdvanceHeaderAlt__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void fn_8015E25C(void *, void *);
extern int equals__Q29CPackInfo16PACK_INFO_ACCESSFPc(void *, char *);
extern void __dt__Q29CPackInfo16PACK_INFO_ACCESSFv(void *, int);
extern void __ct__Q29CPackInfo16PackHeaderAccessFPc(void *, void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8015E1B0(void *out, void *it, void *end, char **name)
{
    unsigned int info[4];
    int initialized, advance;
    goto check;
    do {
        AdvanceHeaderAlt__Q29CPackInfo16PackHeaderAccessFv(it);
    check:
        initialized = 0;
        advance = 0;
        if (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(it, end)) {
            fn_8015E25C(info, it);
            initialized = 1;
            if (!equals__Q29CPackInfo16PACK_INFO_ACCESSFPc(info, *name))
                advance = 1;
        }
        if (initialized)
            __dt__Q29CPackInfo16PACK_INFO_ACCESSFv(info, -1);
    } while (advance);
    __ct__Q29CPackInfo16PackHeaderAccessFPc(out, it);
}
