// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void fn_80090110(void *, void *, void *);
extern void fn_802C3150(void);
extern void *fn_802C3A70(void *, void *);
extern char *strcpy(char *, const char *);
extern void OSReport(const char *, ...);
extern const char lbl_80484138[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_802C39B4(void *entry, void *filter)
{
    struct {
        char name[32];
        int error;
        void *filter;
        void *entry;
    } context;
    void *result = 0;

    if (fn_80059AB4()) {
        result = (void *)(fn_80059AB4() + 0x1684);
        if (filter != 0) {
            strcpy(context.name, (char *)entry + 0x20);
            context.error = 0;
            context.filter = filter;
            context.entry = entry;
            fn_80090110(result, (void *)fn_802C3150, &context);
            if (context.error != 0) {
                OSReport(lbl_80484138 + 0x1a, context.name, context.error);
                return 0;
            }
        }
        result = fn_802C3A70(result, entry);
    }
    return result;
}
