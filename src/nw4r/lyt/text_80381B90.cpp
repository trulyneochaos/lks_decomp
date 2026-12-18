// text_80381B90.cpp: native C++ (nw4r::lyt::detail::FindAnimationLink helper).
extern "C" {
extern char lbl_80492304[];
extern char lbl_804B126C[];
extern char lbl_804B1248[];
extern char lbl_804B123C[];
extern char lbl_804B1218[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void* fn_80381B90(void** list, void* key) {
    void** node;
    void** end;
    if (!list) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3EE, lbl_80492304 + 0x43F);
    }
    if (!key) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3EF, lbl_80492304 + 0x469);
    }
    ;
    for (node = (void**)list[1]; node != (list + 1); node = (void**)node[0]) {
        if (!node) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23D, lbl_804B1248);
        }
        if (key == node[2]) {
            if (!node) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23D, lbl_804B1248);
            }
            if (!node) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B123C, 0x193, lbl_804B1218);
            }
            return node;
        }
    }
    return 0;
}
