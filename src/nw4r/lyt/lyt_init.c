// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void OSInitFastCast(void);
void OSRegisterVersion(const char* version);
extern const char lbl_80556FA8[];

#pragma cplusplus on
extern "C" void OSRegisterVersion(const char* version);
extern "C" const char lbl_80556FA8[];
// nw4r::lyt::LytInit()
extern "C" void LytInit__Q24nw4r3lytFv(void)
{
    OSRegisterVersion(lbl_80556FA8);
    *(unsigned int*)0xE4 = (4 << 16) | 4;
    *(unsigned int*)0xE5 = (5 << 16) | 5;
    *(unsigned int*)0xE6 = (6 << 16) | 6;
    *(unsigned int*)0xE7 = (7 << 16) | 7;
}
#pragma cplusplus reset
