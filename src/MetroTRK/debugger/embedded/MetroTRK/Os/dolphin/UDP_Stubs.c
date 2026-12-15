/**
 * UDP_Stubs.c
 * Description: the network (BBA) transport is not linked into Revolution
 * builds; every entry point reports failure or "nothing to do". Weak, so a real
 * UDP transport overrides them.
 */

#include "trk.h"

__declspec(weak) int udp_cc_initialize(void* flagOut, void* inputPendingPtrRef) {
    return -1;
}

__declspec(weak) int udp_cc_shutdown(void) {
    return -1;
}

__declspec(weak) int udp_cc_open(void) {
    return -1;
}

__declspec(weak) int udp_cc_close(void) {
    return -1;
}

__declspec(weak) int udp_cc_read(u8* buf, int len) {
    return 0;
}

__declspec(weak) int udp_cc_write(const u8* buf, int len) {
    return 0;
}

__declspec(weak) int udp_cc_peek(void) {
    return 0;
}

__declspec(weak) int udp_cc_pre_continue(void) {
    return -1;
}

__declspec(weak) int udp_cc_post_stop(void) {
    return -1;
}
