// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80289618(void*, float);

extern const float lbl_8055AA98;
extern const float lbl_8055AA7C;
extern const float lbl_8055AA88;

static inline void Apply8015D994(void* obj, float v) {
    if (v <= lbl_8055AA98) {
        v = lbl_8055AA7C;
    }
    fn_80289618(obj, v);
}
