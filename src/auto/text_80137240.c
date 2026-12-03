// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual short v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual short v10(); };
struct Self { short a; char pad[2]; int b; char pad2[4]; VObj *o; };
extern "C" void *fn_8014A978();
extern "C" void *fn_8014B214(void *, int);
extern "C" void *fn_80148A88(void *);
extern "C" short fn_8014D1C8(void *);
