// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" int fn_8004E370(void *, int);
extern "C" void fn_8007BBFC(void *);
extern "C" int fn_8018E800(void *) throw();
extern "C" void fn_8007D9F4(void *, void *, int);

class DrawContext8004DFBC {
public:
    unsigned int words[14];

    DrawContext8004DFBC(unsigned int value, unsigned int *pair)
    {
        fn_8007BBFC(this);
        words[3] = value;
        words[1] = pair[0];
        words[2] = pair[1];
    }

    ~DrawContext8004DFBC() {}
};

#pragma global_optimizer off
extern "C" void fn_8004DFBC(char *self, unsigned int value, unsigned int *pair)
{
    if (value == 0 || pair == 0)
        return;
    if (fn_8004E370(self, 0) == 0)
        return;
    DrawContext8004DFBC context(value, pair);
    fn_8007D9F4(self + 0x18, &context, fn_8018E800(pair));
}
#pragma global_optimizer reset
