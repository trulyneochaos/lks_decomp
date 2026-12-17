typedef struct { short x, y; unsigned short size; unsigned char id, pad; } DpdPoint;
typedef struct { unsigned char buttons[8]; DpdPoint point[4]; } DpdReport;
extern float lbl_80550688[5][4];
extern double sin(double);
extern double cos(double);
extern unsigned char _speakerVolume;
typedef struct WPADCommand__SendData { unsigned int command; unsigned char data[22]; unsigned short len; void *readBuf; unsigned short readLen; unsigned int readAddr; void *info; void (*callback)(int, int); } WPADCommand__SendData;
typedef struct {
    unsigned short count;
    struct {
        unsigned short len;
        unsigned char data[16];
    } uuid[16];
} SdpuUidSeq;

// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef struct { unsigned short event; unsigned short len; unsigned short offset; unsigned short layer_specific; } BT_HDR_8041;
typedef struct { unsigned char pad[0x20]; unsigned short rem_mtu_size; unsigned short connection_id; } CCB_HEAD_8041;
typedef struct {
  struct { unsigned short x; unsigned char pad[0x24]; } a;
  unsigned short b; unsigned int c; unsigned short d;
  unsigned short e; unsigned short f; unsigned int g;
  unsigned int h; unsigned short i; unsigned short j; unsigned short k; unsigned short l;
  unsigned int m; unsigned int n; unsigned int o;
  unsigned short p; unsigned short q; unsigned short r; unsigned short s; unsigned short t; unsigned short u;
  unsigned int v[22];
} SDP_CB_8041;

extern SDP_CB_8041 sdp_cb_8041;
void *GKI_getpoolbuf_8041(int);
// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *sdpu_find_ccb_by_cid(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern unsigned char hd_cb[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char rfc_cb[];
extern void rfcomm_l2cap_if_init(void);
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
extern int _initialized;
extern unsigned char _sensorBarPos;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern char lbl_804CD468[];
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
extern void rfc_check_send_cmd(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_80444378(void *);
extern unsigned char lbl_804D2FD8[];
void ControllerCallback__Q210homebutton10ControllerFll(int, int);
int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char *, int);
int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, int, int);
int WPADGetInfoAsync(int, int, void (*)(int, int));
extern void PORT_FlowInd(unsigned char *, int, int);
extern void PORT_DlcEstablishCnf(unsigned char *, unsigned int, int, int);
extern const char *lbl_804D2268[];
#define lbl_804D2268 (lbl_804D2268[0])
extern unsigned char *fn_80434D60(void);
extern void fn_804361B0(void *, void *);
extern int fn_8043C6CC(void *);

extern void OSRegisterShutdownFunction(void *);
extern int WUDInit(void);
extern void __dl__FPv(void *);
extern void WPADiExcludeButton(void *);
extern void WPADiCopyOut(void *);
extern void (*__a1_input_reports_array[])(void *, unsigned char *);
extern void WUD_DEBUGPrint(const char *, ...);
extern const char lbl_804D09C4[];
extern void WPADiInitSub(void);
extern void DisconnectCallback(int, int);
extern unsigned char _regShutdown;
extern int _startup, _initialized, _recFlag, _recCnt;
extern unsigned char ShutdownFunctionInfo[];
extern void fn_804357A8(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void port_rfc_closed(void *, int);
extern const char lbl_804CD4A0[];
extern void rfc_release_multiplexer_channel(void *);
extern void RFCOMM_StartRsp(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
typedef struct WPADCmdQueue_8041 {
    signed char head;
    signed char tail;
    unsigned char *cmd;
    unsigned int cmdlen;
} WPADCmdQueue_8041;
typedef struct WPADCommand_8041 {
    unsigned int command;
    unsigned char data[22];
    unsigned short len;
    unsigned char *readBuf;
    unsigned short readLen;
    unsigned int readAddr;
    void *info;
    void (*callback)(int, int);
} WPADCommand_8041;
int WPADiPushCommand(void *queue, WPADCommand_8041 cmd);
int WPADiPushCmd(void *queue, WPADCommand_8041 *cmd);
int WPADiPushCmd(void *queue, WPADCommand_8041 *cmd);
int WPADiSendReadData(unsigned char *queue, void *p_buf, unsigned short len, unsigned int addr, int callback);
typedef struct WPADInfo_8041 {
    int dpd;
    int speaker;
    int attach;
    int lowBat;
    int nearempty;
    unsigned char battery;
    unsigned char led;
    unsigned char protocol;
    unsigned char firmware;
} WPADInfo_8041;
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
typedef struct WPADControlBlock_8041 {
    unsigned char pad1[0x160];
    signed char head;
    signed char tail;
    unsigned char pad2[2];
    unsigned char *queue;
    int count;
    unsigned char pad3[0x8b8 - 0x16c];
    unsigned int dataFormat;
    unsigned int pad4;
    int status;
    unsigned char pad5[0x8dc - 0x8c0];
    int setup;
    unsigned char pad7[0x988 - 0x8e0];
    void (*infoCallback)(int, int);
    unsigned char infoLocked;
} WPADControlBlock_8041;
extern unsigned char sBatteryFlag__Q210homebutton10Controller[];
extern unsigned char* _wpdcb[];
typedef struct WPADMEMControlBlock_8041 {
    int used;
    unsigned char *p_buf;
    unsigned short len;
    unsigned int addr;
    void (*callback)(int, int);
} WPADMEMControlBlock_8041;
extern WPADMEMControlBlock_8041 _wmb[];
extern unsigned char _extCnt[4];
extern unsigned char _rumbleCnt[4];
extern unsigned char lbl_805506F0[];
typedef signed char s8_8041;
typedef unsigned char u8_8041;
typedef signed short s16_8041;
typedef unsigned short u16_8041;
typedef signed long s32_8041;
typedef unsigned long u32_8041;
typedef s32_8041 (*WCBack_8041)(s32_8041, s32_8041);
typedef struct WCQuery_8041 { u32_8041 dummy; } WCQuery_8041;
typedef struct WPADInfo_8041x { int dpd; int speaker; int attach; int lowBat; int nearempty; u8_8041 battery; u8_8041 led; u8_8041 protocol; u8_8041 firmware; } WPADInfo_8041x;
typedef struct DPDObject_8041x { s16_8041 x; s16_8041 y; u16_8041 size; u8_8041 traceId; } DPDObject_8041x;
typedef struct WPADAcc_8041x { s16_8041 x; s16_8041 y; s16_8041 z; } WPADAcc_8041x;
typedef struct WPADConfig_8041x {
    DPDObject_8041x obj[4];
    WPADAcc_8041x acc_0g;
    WPADAcc_8041x acc_1g;
    u8_8041 motor;
    u8_8041 volume;
} WPADConfig_8041x;
typedef struct WPADStick_8041x { s16_8041 x; s16_8041 x_min; s16_8041 x_max; s16_8041 y; s16_8041 y_min; s16_8041 y_max; } WPADStick_8041x;
typedef struct WPADFsConfig_8041x { WPADStick_8041x stick; WPADAcc_8041x acc_0g; WPADAcc_8041x acc_1g; } WPADFsConfig_8041x;
typedef struct WPADClConfig_8041x { WPADStick_8041x lstk; WPADStick_8041x rstk; u8_8041 triggerL; u8_8041 triggerR; } WPADClConfig_8041x;
typedef union WPADExtConfig_8041x { WPADFsConfig_8041x fs; WPADClConfig_8041x cl; } WPADExtConfig_8041x;
typedef struct WPADCommand_8041x {
    u32_8041 command;
    u8_8041 data[22];
    u16_8041 len;
    void *readBuf;
    u16_8041 readLen;
    u32_8041 readAddr;
    void *info;
    WCBack_8041 callback;
} WPADCommand_8041x;
typedef struct WPADCmdQueue_8041x {
    s8_8041 head;
    s8_8041 tail;
    WPADCommand_8041x *cmd;
    u32_8041 cmdlen;
} WPADCmdQueue_8041x;
typedef struct WPADMEMGameInfo_8041x {
    long long calendarTimeTick;
    u16_8041 gameTitle[17];
    char gameId[4];
    u8_8041 gameType;
    u8_8041 checkSum;
    u8_8041 reserved[8];
} WPADMEMGameInfo_8041x;
typedef struct WPADControlBlock_8041x {
    WPADMEMGameInfo_8041x gameInfo;
    s32_8041 gameInfoErr[2];
    u8_8041 prBuf[96];
    u8_8041 rxBuf[192];
    WPADCmdQueue_8041x cmdq;
    WPADCommand_8041x cmds[24];
    WPADCmdQueue_8041x extq;
    WPADCommand_8041x exts[12];
    WPADInfo_8041x infos;
    WPADInfo_8041x *infoBuf;
    WPADConfig_8041x conf;
    WPADExtConfig_8041x extConf;
    WCBack_8041 resultCallback;
    WCBack_8041 extensionCallback;
    WCBack_8041 connectCallback;
    WCBack_8041 sampleCallback;
    void *samplingBufs_ptr;
    u32_8041 bufLatestIndex;
    u32_8041 bufLength;
    u32_8041 dataFormat;
    s32_8041 status;
    u8_8041 getStatFlag;
    u8_8041 devType;
    u8_8041 devMode;
    s8_8041 dev_handle;
    WCBack_8041 reqVolCb;
    u8_8041 rxBufIndex;
    u8_8041 reqVolume;
    u8_8041 dpdDummyObjSize;
    u8_8041 dpdFormat;
    u8_8041 dpdCommand;
    u8_8041 audioStop;
    u8_8041 audioStopCnt;
    u8_8041 audioFrames;
    int rumble;
    int motor;
    int used;
    int setup;
    int oldFw;
    u8_8041 threadq[0x10];
    u8_8041 lastUpdateTime[8];
    u16_8041 diffCountDpd;
    u16_8041 hystCountDpd;
    u16_8041 diffCountAcc;
    u16_8041 hystCountAcc;
    u16_8041 diffCountfsAcc;
    u16_8041 hystCountfsAcc;
    u8_8041 cmdTimer[8];
    u8_8041 cmdTimeoutAction;
    u8_8041 isSetStickOrigin;
    u16_8041 recalibrateCount;
    u8_8041 key[16];
    u8_8041 ft[8];
    u8_8041 sb[8];
    u8_8041 readBuf[64];
    void *readBufPtr;
    u32_8041 readBaseAddr;
    s32_8041 readError;
    u16_8041 readLength;
    u8_8041 keyIdx;
    u8_8041 radioSense;
    u16_8041 packetCnt;
    u8_8041 disconnect;
    u8_8041 cmdId;
    WCBack_8041 infoCallback;
    u8_8041 infoLocked;
    u8_8041 extEnc;
    u8_8041 pwrSave;
    u8_8041 padding2;
} WPADControlBlock_8041x;
extern WPADControlBlock_8041x *_wpdcb_x[];
extern int WPADiPushCommand_x(WPADCmdQueue_8041x *, WPADCommand_8041x);
static inline int WPADiPushCommand_8041x(WPADCmdQueue_8041x *queue, WPADCommand_8041x cmd)
{
    int enabled;
    signed char curr;

    enabled = OSDisableInterrupts();
    curr = (signed char)(queue->tail - queue->head);
    if (curr < 0) {
        curr = (signed char)(curr + queue->cmdlen);
    }
    OSRestoreInterrupts(enabled);
    if (queue->cmdlen - 1 == (unsigned int)curr) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    memset((unsigned char *)queue->cmd + queue->tail * 0x30, 0, 0x30);
    memcpy((unsigned char *)queue->cmd + queue->tail * 0x30, &cmd, 0x30);
    queue->tail = (signed char)((queue->tail == queue->cmdlen - 1) ? 0 : queue->tail + 1);
    OSRestoreInterrupts(enabled);
    return 1;
}
extern int IsBusyStream(int);
extern unsigned char _dev_handle_index[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int WPADiHIDParser();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int __THPLCWork512[];
extern unsigned int __THPLCWork672[];
extern const char* __THPVersion;
extern int __THPInitFlag;
extern void __mtspr(int, unsigned int);
unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btu_cb[];
extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
extern void btm_cback_803FD850(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char btm_cb[];
extern unsigned char lbl_80557438[];
extern int memcmp(void*, void*, int);
extern char lbl_804CA8A8[];
extern int btsnd_hcic_reset(void);
extern int btsnd_hcic_read_local_features(void);
extern void btsnd_hcic_change_name(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void bta_dm_search_timer_cback(void);
extern void bta_dm_discover_next_device(void);
extern unsigned char bta_sys_cb[];
extern void bta_hh_co_data(int, void*, int, int, int, int);
extern char bta_hh_reg;
extern void btm_sec_init(int);
extern void btm_sco_init(void);
extern unsigned int btm_esco_defaults[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* lbl_80557410;
extern unsigned char appl_trace_level;
extern unsigned char bta_dm_cb[];
extern unsigned char bta_hh_cb[];
extern unsigned char btm_cb[];
extern unsigned char lbl_804C9354[];
extern unsigned char HID_HostDeregister(void);
extern unsigned char HID_HostCloseDev(unsigned int);
extern void bta_hh_sm_execute(void* a, int b, void* c);
extern void bta_hh_start_sdp(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char lbl_8055F748;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)btm_cb)
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_db_reset(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void L2CA_SetIdleTimeoutByBdAddr(int, int);
void bta_sys_disable(void);
void* GKI_getpoolbuf(int);
void btsnd_hcic_write_scan_enable(void*, int);
void BTM_SendHciReset(void (*)(void));
int L2CA_SetIdleTimeout(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char gap_cb[];
extern unsigned char lbl_804CB040[];
void gap_connect_ind(void);
void gap_connect_cfm(void);
void gap_config_ind(void);
void gap_config_cfm(void);
void gap_disconnect_ind(void);
void gap_data_ind(void);
void gap_congestion_ind(void);
void btu_hcif_send_cmd(void);
void bta_dm_reset_complete(void);
void SDP_InitDiscoveryDb(void*, int, int, void*, int, int);
void btsnd_hcic_write_inqscan_type(void*, int);
void BTM_SetDiscoverability(int, int, int);
void BTM_SetConnectability(int, int, int);
void bta_dm_disable_pm(void);
unsigned short BTM_GetNumAclLinks(void);
void bta_dm_disable_conn_down_timer_cback(void);
int btm_remove_acl(void*);
void bta_dm_disable_timer_cback(void);
void ptim_init(void*, int, unsigned char);
extern void (*bta_dm_action[])(unsigned short*);
extern unsigned char bta_dm_st_table[];
extern unsigned char bta_dm_conn_srvcs[];
extern unsigned char* lbl_805573F0;
extern void btsnd_hcic_write_dev_class(void*, void*);
extern void bta_dm_pm_cback(void);
extern void bta_dm_pm_btm_cback(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int BTM_PmRegister(int, void*, void*);
extern void bta_dm_pm_set_mode(void*, int);
extern unsigned char l2cb[];
extern void *fn_8044A080(void *, int);
extern void *fn_8044A060(void *, void *);
extern void fn_80449FF4(void *, void *);
extern unsigned char __vt__Q310homebutton3gui7Manager[];
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern void fn_80444338(void *, int);
extern int ARCFastOpen(unsigned int *, int, unsigned int *);
extern int ARCGetStartAddrInMem(unsigned int *);
extern unsigned int ARCGetLength(const unsigned int *);
extern int ARCClose(void);
extern const char *lbl_804D2308[];
extern const char *lbl_804D2C08[];
extern const char lbl_804CB8B4[];
extern int L2CA_DisconnectReq(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *l2cu_find_rcb_by_psm(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void PORT_LineStatusInd(unsigned char *, unsigned int, unsigned int);
extern void rfc_send_rls(unsigned char *, unsigned int, int, unsigned int);
extern void rfc_port_timer_stop(unsigned char *);
extern void rfc_send_fcon(unsigned char *, int);
extern void PORT_FlowInd(unsigned char *, int, int);
extern void rfc_send_fcoff(unsigned char *, int);
extern void rfc_send_buf_uih(unsigned char *, int, unsigned char *);
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void btsnd_hcic_write_page_tout(void*, int);
extern void btsnd_hcic_write_pagescan_type(void*, int);
extern void btsnd_hcic_write_inquiry_mode(void*, int);
extern unsigned char btsnd_hcic_rmt_name_req_cancel(void*);
extern unsigned char lbl_804CA49C[];
void ptim_timer_update(void*);
void GKI_remove_from_timer_list(void*, int);
void ptim_stop_timer(void*, int);
void WUDiInitSub(void);
void WUDGetAllocatedMemSize(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 usb;
extern unsigned char uusb_g_usb_devid_found;
extern unsigned char uusb_g_trace_state_initialized;
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void hcisu_h2_usb_cback(int, signed char);
void bta_usb_close_evt(int);
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char btm_cb[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void OSSetPeriodicAlarm(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2c_csm_execute(void *, int, void *);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
extern int l2c_link_hci_disc_comp(unsigned short, int);
extern void rfc_port_timer_start(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void TRK_memcpy(void *, const void *, unsigned long);
extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb(unsigned char*);
extern void bta_dm_inq_cmpl_cb(unsigned char*);
extern void BTM_DeviceAuthorized(void*, int, void*);
extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];

extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* p_hcisu_if;
extern void* p_hcisu_cfg;
extern int WUDStopSyncSimple(void);
extern void GKI_send_msg(int, int, int);
extern void ptim_start_timer(void*, int, int, int);
extern int __ntd_get_allocated_mem_size(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void vsprintf(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char gki_cb[];
extern unsigned char bta_sys_cb[];
extern void WUDRegisterAllocator();
extern unsigned char btu_count;
extern int execute_btu;
extern int _btu_g_count;
extern int _btu_last_timer_tick;
extern void btu_init_core(void);
extern void BTE_InitStack(void);
extern void bta_sys_init(void);
extern void GKI_add_to_timer_list(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void gki_buffer_init(void);
extern void gki_timers_init(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int SCReplaceIntegerItem(void *, unsigned int, unsigned int);
void CloseCallbackFromReloadError(void);
extern void IUSB_CloseDeviceAsync(int, void (*)(void), int);
extern void WUDStartFastSyncSimple(void);
extern void uusb_CloseDeviceCB(char);
extern int BTM_CancelRemoteDeviceName(void);
extern void* bta_sys_sendmsg(void* p);
extern void BTM_ClearInqDb(int);
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
int GKI_get_taskid(void);
extern void GKI_disable(void);
extern void GKI_enable(void);
extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short _dev_handle_queue_size[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char bUseSerialIO[];
extern unsigned char gRecvCB[];
extern int DBQueryData(void);
extern int DBRead(unsigned char *buf, int len);
extern void CircleBufferWriteBytes(void *table, unsigned char *buf, int len);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int __ieee754_rem_pio2(double, double *);
extern double __kernel_cos(double, double);
extern double __kernel_sin(double, double, int);
extern double __kernel_tan(double, double, int);
extern unsigned char __WPADiManageHandlerStack[];
extern void WPADiManageHandler(void);
extern int OSSwitchFiberEx(void *, void *, int, int, void (*)(void), void *);
extern unsigned char lbl_80558380;
extern void LogMsg(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue gTRKEventQueue;
extern void fn_80433A70(void *self, int index);
extern void TRKReleaseBuffer(int bufferId);
extern int TRKReleaseMutex(int *mutex);
extern int TRKAcquireMutex(int *mutex);
extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern void *lbl_804D226C;
extern int MEMAllocFromAllocator(void *object, int value);
extern void TRK_board_display(const char *message);
extern void TRK_memset(void *dst, int value, unsigned long size);
extern unsigned int g_CurrentSequence[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf gTRKMsgBufs[3];
extern int TRKGetFreeBuffer(int *bufferId, void **buffer);
extern int TRKAppendBuffer_ui8(void *buffer, const void *data, unsigned long length);
extern int TRKRequestSend(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int TRKWriteUARTN(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int _current_locale[];
int strcasecmp(const signed char* left, const signed char* right);

double __kernel_sin(double x, double y, int iy);

double copysign(double x, double y);

double cos(double x);

#pragma dont_inline reset
#pragma fp_contract on

double frexp(double x, int *exp);

double modf(double x, double *integer);

double sin(double x);

double tan(double x);

void fn_803D4D30(void);

void fn_803D4D34(void);

void fn_803D4D38(void);

void fn_803D4D3C(void);

void fn_803D4D40(void);

void pow(void);

extern double __ieee754_sqrt(double);

void fn_803D4F90(void);

double sqrt(double x);

extern void (*IsTRKConnected[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char gTRKStepStatus[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int __OSGetInterruptHandler(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int EXIImmEx(int chan, char *bytes, int length, int mode);

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback);
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback EXISetExiCallback(int chan, EXICallback callback);
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long lbl_805541B0[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context);
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback);
int EXIUnlock(int chan);
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int MEMAllocFromExpHeapEx(void *, int, int);
void UnlockedHandler(int chan, void *context);

void SIInit(void);

unsigned int SISetXY(unsigned int x, unsigned int y);

extern unsigned char Alarm[];
extern int __SITransfer(int, int, int, int, int);
int AlarmHandler(void *p);

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void SIRefreshSamplingRate(void);

void TRKDestructEvent(TRKEvent *event);

void TRKConstructEvent(TRKEvent *event, int type);

int TRKPostEvent(const TRKEvent *event);

int TRKGetNextEvent(TRKEvent *event);

int TRKInitializeEventQueue(void);

void TRKNubWelcome(void);

int TRKTerminateNub(void* arg);

int TRKMessageSend(unsigned char *self);

int TRKAppendBuffer_ui8(void *ring, const void *src, unsigned long n);

int TRKReadBuffer(WUDBufRing *ring, void *src, unsigned long len);

int TRKAppendBuffer(unsigned char *self, unsigned char *data, unsigned int len);

int TRKSetBufferPosition(unsigned char *self, unsigned int len);

void TRKResetBuffer(unsigned char *self, int flag);

void TRKReleaseBuffer(int bufferId);

void *TRKGetBuffer(int bufferId);

int TRKInitializeMessageBuffers(void);

int TRKTerminateSerialHandler(void);

extern unsigned char gTRKFramingState[];
extern char lbl_8050F190c[];
extern void TRKConstructEvent(TRKEvent *event, int type);
extern int TRKPostEvent(const TRKEvent *event);
extern int TRKTestForPacket(void);
int TRKInitializeSerialHandler(void);

void TRKProcessInput(int a);

void TRKGetInput(void);

void usr_put_initialize(void);

int TRKInitializeDispatcher(void);

int TRKDoSupportMask(void);

int TRKDoVersions(void);

int __TRK_copy_vectors(void);
int TRKDoOverride(void);

void TRKDoDisconnect(void);

#pragma global_optimizer off
int TRKDoConnect(void);
#pragma global_optimizer reset
void SetTRKConnected(void (*callback)(void));

#pragma scheduling off
extern int nandCreate(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern int nandIsRelativePath(const char*);
extern int ISFS_Delete(const char*);
#pragma global_optimizer off
int GetTRKConnected(void);
#pragma global_optimizer reset
#pragma scheduling reset
int HandleCloseFileSupportRequest(int arg0, int *arg1);

void SetTRKConnected(void (*callback)(void));

int TRKReleaseMutex(int *mutex);

int TRKAcquireMutex(int *mutex);

int TRKInitializeMutex(int *mutex);

int TRKDoNotifyStopped(int arg0);

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void TRK_flush_cache(void *addr, unsigned long size);

void TRK_fill_mem(unsigned char *dst, unsigned char value, unsigned int count);

int TRK_strlen(const char *s);

extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int __TRK_get_MSR(void);
void __TRK_set_MSR(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void __TRK_set_MSR(unsigned int value);

unsigned int TRK_ppc_memcpy(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2);

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID);

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void);

double __mffs(void);
#pragma inline on
void ReadFPSCR(double *p);
void WriteFPSCR(unsigned int *value);

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p);

int TRKTargetStop(void);

int TRKTargetStopped(void);

int TRKTargetGetPC(void);

int TRKTargetStepOutOfRange(int arg0, int arg1, int arg2);

int TRKTargetSingleStep(int arg0, int arg1);

int TRKTargetAddExceptionInfo(int arg0);

int TRKTargetAddStopInfo(int bufferId);

void TRKPostInterruptEvent(void);

int TRKTargetReadInstruction(void);
extern int TRKTargetAccessMemory(void *, void *, int *, int);
int TRKTargetReadInstruction(void);

int TRKTargetAccessMemory(void *addr, void *data, int *length, int a4);

extern unsigned char GetUseSerialIO(void);
extern int TRKAccessFile(int chan, int mode, void *dst, int *src);
extern int GetTRKConnected(void);
int __read_console(int *ctx, int offset, int *out);

void TRKUARTInterruptHandler(void);

int TRKReadUARTN(void *arg0, int arg1);

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int IOS_Seek(int);
extern int IOS_SeekAsync(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void TRKPollUART(void);
#pragma pop
#pragma push
#pragma optimize_for_size off
void EnableEXI2Interrupts(void);
#pragma pop
#pragma optimize_for_size reset
extern unsigned char bta_dm_search_cb[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable);
#pragma pop
void TRKEXICallBack(int chan, OSContext* context);

int TRKTargetContinue(void);

#pragma opt_propagation off
unsigned char GetUseSerialIO(void);
#pragma opt_propagation reset
void SetUseSerialIO(unsigned char value);

int udp_cc_post_stop(void);

int udp_cc_pre_continue(void);

int udp_cc_peek(void);

int udp_cc_write(void);

int udp_cc_read(void);

int udp_cc_close(void);

int udp_cc_open(void);

int udp_cc_shutdown(void);

int udp_cc_initialize(void);

extern void DBInitInterrupts(void*);
int gdev_cc_initinterrupts(void* arg);

int gdev_cc_peek(void);

extern void DBOpen(void*);
int gdev_cc_post_stop(void* arg);

extern void DBClose(void*);
int gdev_cc_pre_continue(void* arg);

extern int gIsInitialized;
extern int DBWrite(void *, unsigned long);
int gdev_cc_write(void* buf, int len);

extern void *CBGetBytesAvailableForRead(void *p);
extern void CircleBufferReadBytes(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len);
#pragma pop
int gdev_cc_close(void);

int gdev_cc_shutdown(void);

int gdev_cc_initialize(void);

#pragma push
#pragma optimization_level 2
void OutputData(void *p, int n);
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern int __IntrBlkMsgInt(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);
#pragma push
#pragma peephole off
void CircleBufferInitialize(void *p, void *buf, int size);
#pragma pop
void* CBGetBytesAvailableForRead(void* p);

void MWExitCriticalSection(int* level);

#pragma push
#pragma scheduling off
void MWEnterCriticalSection(int* level);
#pragma pop
void MWInitializeCriticalSection(void* p);

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb __DBMtrCallback;
extern VoidCb __DBDbgCallback;
extern unsigned char __DBEXIInputFlag;
extern void __DBEXIInit(void);
void __DBMtrHandler(void);

volatile unsigned int __PIRegs_803DD534[12] : 0xCC003000;
void __DBIntrHandler(int chan, void* ctx);

#pragma push
#pragma optimize_for_size on
void DBInitComm(unsigned char** p, IntrCb cb);
#pragma pop
void DBInitInterrupts(void* arg);

extern unsigned int __DBRecvMail;
extern int __DBRecvDataSize;
extern void __DBEXIReadReg(unsigned int, void*, int);
int DBQueryData(void);

extern void __DBEXIReadRam(unsigned int, void*, unsigned int);
int DBRead(unsigned char* buf, int len);

extern int hId_80558304;
extern void *__iosAlloc(int, unsigned, unsigned);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int IOS_ReadAsync(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int __EXI2Imm(void*, int, int);
void DBOpen(void* arg);

void DBClose(void* arg);

void __DBEXIInit(void);

void __DBEXIReadRam(unsigned int arg0, void *arg1, unsigned int arg2);

int __DBEXIWriteRam(int arg0, unsigned *arg1, int arg2);

int AllocFromHead_(void *heap, unsigned int start, int end);

int AllocUsedBlockFromFreeBlock_(void *, void *, int, int, int);
int AllocFromTail_(char *self, unsigned int start, int end);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyExpHeap(void* p);

void MEMFreeToExpHeap();

int MEMGetSizeForMBlockExpHeap(int p);

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void MEMiInitHeapHead(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int MEMCreateFrmHeapEx(unsigned int base, unsigned int size, unsigned int flags);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyFrmHeap(void* p);

void MEMFreeToFrmHeap(unsigned int *heap, unsigned int mode);

#pragma push
#pragma optimize_for_size on
unsigned int MEMGetAllocatableSizeForFrmHeapEx(unsigned int *heap, int alignment);
#pragma pop
// --- MEMGetAllocatableSizeForExpHeapEx
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void* MEMDestroyUnitHeap(void* p);

extern void *memset(void *, int, unsigned long);
void *MEMAllocFromUnitHeap(unsigned int *pool);

void MEMFreeToUnitHeap(unsigned int *pool, unsigned int *block);

int fn_803DF124(void **args, int alignment);

void MEMFreeToExpHeap();
void fn_803DF134(void* self);

extern int MEMAllocFromFrmHeapEx(void *, int, int);
int fn_803DF13C(void **args, int alignment);

void fn_803DF14C(void);

int MEMAllocFromAllocator(void *object, int value);

void MEMFreeToAllocator(void* self, void* arg);

extern char lbl_8055F6E8[];
void fn_803DF170(int *p, int a, int b);

void MEMInitList(void *self, unsigned short value);

void MEMAppendListObject(TRKNodeList *list, void *data);

void MEMRemoveListObject(TRKNodeList *list, void *data);

extern unsigned char lc_base[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message);

void UnreserveEXI2Port(void);

void ReserveEXI2Port(void);

int TRKWriteUARTN(const void *data, unsigned long length);

#pragma pop

void InitializeProgramEndTrap(void);

void TRKInitializeTarget(void);

int TRKTargetTranslate(unsigned int addr);

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void);

void TRKLoadContext(OSContext *context, int id);

void* MEMGetNextListObject(void* self, void* base);

int InitializeUART(void);

extern unsigned int OSGetConsoleType(void);
extern unsigned int Enabled;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg);

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int ISFS_ReadDirAsync(const char* path, int flag, int* out, void (*callback)(int, void*), void* context);

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int ISFS_DeleteAsync(char* path, void (*callback)(int, void*), void* context);
#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode);
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg);

#pragma global_optimizer off
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int ISFS_GetFileStats(int fd, void *buf);
#pragma global_optimizer reset

int ISFS_Seek(int fd);

int ISFS_SeekAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *arg);

int ISFS_ReadAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_WriteAsync(int, void*, int, void (*)(int, void*), void*);
int ISFS_WriteAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_Close(void *);
extern int IOS_CloseAsync(void *, int (*)(int, void *), void *);
int ISFS_Close(void *usage);

int ISFS_CloseAsync(void *usage, void (*callback)(int, void *), void *arg);

int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);

extern unsigned char lbl_80558308;
extern unsigned long IPCBufferHi, IPCBufferLo, IPCCurrentBufferHi, IPCCurrentBufferLo;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void);
#pragma dont_inline reset

void IPCReInit(void);

#pragma peephole off
unsigned int IPCReadReg(int reg);

#pragma dont_inline on
void IPCWriteReg(int index, unsigned int value);
#pragma dont_inline reset

#pragma peephole reset
extern unsigned long IPCCurrentBufferHi;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void);

extern unsigned long IPCCurrentBufferLo;
unsigned long IPCGetBufferLo(void);

void IPCSetBufferLo(int arg0);
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen);

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void);

int IPCCltReInit(void);

#pragma auto_inline off
int IOS_CloseAsync(void *fd, int (*callback)(int, void *), void *context);

#pragma auto_inline off
int IOS_Close(void *fd);

#pragma auto_inline off
int IOS_SeekAsync(int fd, void *a, int b, int (*callback)(int, void *), void *context);

int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context);

extern int __ios_Ioctlv(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector);

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
void *iosAllocAligned(int heap, unsigned size, unsigned alignment);

void IPCiProfInit(void);

void IPCiProfQueueReq(void *request, int fd);
#pragma align_loops reset
void IPCiProfAck(void);

void IPCiProfReply(void* req, int fd);

int NANDCreate(void* path, void* out, void* count);

int NANDPrivateCreate(void* path, void* out, void* count);

extern int nandCreate(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int NANDCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDDelete(const char* path);

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int NANDPrivateDelete(const char* path);

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block);
extern void nandCallback(int, void *);
#pragma optimize_for_size off
int NANDPrivateDeleteAsync(const char *path, int callback, int *block);

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int ISFS_Read(int, void *, unsigned long);
int NANDRead(int* ctx, void* buf, unsigned long len);

extern void nandCallback(int, void*);
extern int ISFS_ReadAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDReadAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop

extern int ISFS_Write(int, void *, unsigned long);
int NANDWrite(int* ctx, void* buf, unsigned long len);

extern int ISFS_WriteAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDWriteAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop
extern int ISFS_DeleteAsync(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int NANDSeek(int *ctx, int offset, int whence);
#pragma global_optimizer reset
int NANDSeekAsync(int *ctx, void *offset, int whence, int callback, int *block);

extern int nandCreateDir(void* a, void* b, void* c, int* d, int e, int f);
int NANDCreateDirAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateDirAsync(void* a, void* b, void* c, int d, int* block);

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block);
#pragma inline reset
void fn_803E3988(int result, void* block);

void fn_803E3988(int, void*);
extern int ISFS_GetFileStats(int, void*);
#pragma optimize_for_size on
int NANDGetLength(int* file, unsigned int* length);
#pragma optimize_for_size reset
void nandComposePerm(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other);

void nandSplitPerm_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);

#pragma inline_depth 0
void nandGetStatusCallback(int result, void *block);
#pragma inline_depth reset
extern int nandGetStatus(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int NANDGetStatus(void* path, void* status);

int NANDPrivateGetStatus(void* path, void* status);

#pragma push
#pragma optimize_for_size off
int NANDPrivateGetStatusAsync(void* path, void* status, void* callback, void** block);
#pragma pop

void NANDSetUserData(int* arg0, int arg1);

void* NANDGetUserData(void* p);

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int NANDOpen(const char* path, int* info, unsigned char accType);

#pragma push
#pragma optimize_for_size off
int NANDPrivateOpen(const char* path, int* info, unsigned char accType);

int NANDOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

void nandOpenCallback(int result, void** block);

void nandCloseCallback(int, void*);

int NANDClose(void** info);

#pragma push
#pragma auto_inline off
int NANDCloseAsync(void* file, void (*callback)(int, void*), void* block);
#pragma pop
void nandCloseCallback(int result, void* block);

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void strncpy(void *, const void *, int);
void nandRemoveTailToken(char *dst, const char *src);

void nandGetHeadToken(char *arg0, char *arg1, char *arg2);

void nandCloseCallback(int, void*);
extern int strncmp(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path);

int nandIsUnderPrivatePath(const char *path);

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void);

void nandReportErrorCode(void);

void nandGenerateAbsPath(char *absPath, const char *path);

extern long long OSGetTime(void);
extern int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);
extern unsigned int __div2i(unsigned int a, unsigned int b, int c, unsigned int d);
void nandShutdownCallback(int result, int *done);
int nandOnShutdown_803E4A4C(int chan, unsigned int flags);
#pragma optimize_for_size reset
void nandShutdownCallback(int result, int *done);

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info);

int fn_803E4DFC(int *info, int callback, int *block);

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block);

int NANDGetCurrentDir(char* path);

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int NANDGetHomeDir(char* path);
#pragma pop
void nandCallback(int result, void* block);

extern int nandGetType(void*, void*, int*, int, int);
int NANDPrivateGetTypeAsync(void* path, void* type, int callback, int* block);

void nandGetTypeCallback(int result, void* block);

extern int ISFS_GetUsage(char*, void*, void*);
int NANDSecretGetUsage(const char* path, void* a, void* b);

int nandCalcUsage(int* a, int* b, int* list);

extern char* nandGetHomeDir(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk);

int reserveFileDescriptor(void);

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void);

extern void ReadCallbackFromReload(void);
#pragma push
int NANDReadAsync(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block);
#pragma pop
void CloseCallbackFromReload(int p);

extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void CloseCallbackFromReloadError(void);

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int ItemIDMaxPlus1, ItemIDOffsetTblOffset_80558358;

int SCFindByteArrayItem(void* dst, unsigned int len, unsigned int id);

extern int UnpackItem(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int SCFindU8Item(void* dst, unsigned int id);

#pragma optimize_for_size on
int SCFindU32Item(void* dst, unsigned int id);
#pragma optimize_for_size reset
#pragma dont_inline on
int SCReplaceU8Item(int c, int x);
#pragma dont_inline reset

extern char Control_80510200[];
void OSWakeupThread(void *p);
void __SCFlushSyncCallback(void);

unsigned char SCGetAspectRatio(void);

int SCFindS8Item(void* dst, unsigned int id);
int SCGetDisplayOffsetH(void);

int SCGetIdleMode(void* p);

extern signed char SCGetProductArea(void);
unsigned char SCGetLanguage(void);

unsigned char SCGetScreenSaverMode(void);

#pragma global_optimizer off
unsigned char SCGetSoundMode(void);
#pragma global_optimizer reset
unsigned int SCGetCounterBias(void);

extern int SCFindByteArrayItem(void *, unsigned int, unsigned int);
int SCGetBtDeviceInfoArray(void *data);

extern int SCReplaceByteArrayItem(void *, unsigned int, unsigned int);
int SCSetBtDeviceInfoArray(void *data);

void SCGetBtCmpDevInfoArray(void *a);

int SCSetBtCmpDevInfoArray(void *a);

unsigned int SCGetBtDpdSensibility(void);

unsigned char SCGetWpadMotorMode(void);

void SCSetWpadMotorMode(int p);

unsigned char SCGetWpadSensorBarPosition(void);

unsigned char SCGetWpadSpeakerVolume(void);

int SCSetWpadSpeakerVolume(int a);

signed char SCGetProductArea(void);

signed char SCGetProductGameRegion(void);

void GKI_init_q(int* p);

unsigned short GKI_get_buf_size(int p);

int* GKI_read_mbox(unsigned int n);

void* GKI_dequeue(int* p);

void* GKI_remove_from_queue(int* p, int node);

void* GKI_getfirst(void* p);

int* GKI_getnext(int* p);

unsigned char GKI_queue_is_empty(int p);

void gki_timers_init(void);

unsigned int GKI_get_tick_count(void);

#pragma global_optimizer off
void GKI_stop_timer(int type);
#pragma global_optimizer reset
void GKI_init_timer_list(unsigned int *p);

int GKI_update_timer_list(LHead* h, int n);

void GKI_init(void);

void GKI_shutdown(void);

void GKI_run(void);

#pragma dont_inline on
void GKI_sched_lock(void);

void GKI_sched_unlock(void);
#pragma dont_inline reset

int SCFindU32Item(void *dst, unsigned int id);
void GKI_delay(void);

int GKI_send_event(unsigned int a, unsigned short b);

#pragma dont_inline on
int GKI_get_taskid(void);
#pragma dont_inline reset

void GKI_enable(void);

void GKI_disable(void);

extern int SCReplaceU8Item(int, int);
extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
void GKI_exception(void);

int GKI_os_malloc(void);

extern void App_MEMfree();
void GKI_os_free(void);

void hcisu_h2_usb_cback(int a, signed char b);

void hcisu_h2_init(unsigned char a, unsigned char b, unsigned short c);

int hcisu_h2_open(unsigned short *p);

void hcisu_h2_close(void);

int hcisu_h2_send(int a);

int hcisu_h2_handle_event(int a);

int __ntd_get_allocated_mem_size(void);

void uusb_CloseDeviceCB(char a);

int UUSB_WriteBuf(void);

void UUSB_Unregister(void);

void bte_hcisu_task(void);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(int a);

void LogMsg(const char *a, ...);

void LogMsg_0(int type, const char *fmt);

void LogMsg_1(const char* fmt);

void LogMsg_2(const char* fmt);

void LogMsg_3(const char* fmt);

void LogMsg_4(const char* fmt);

void LogMsg_5(const char* fmt);

void LogMsg_6(const char* fmt);

void BTUInterruptHandler(void);

void BTA_CleanUp(int a);

void btu_task_init(void);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void btu_start_timer(void* p, short a, int b);
#pragma pop
#pragma dont_inline on
void btu_stop_timer(int value);
#pragma dont_inline reset

#pragma dont_inline on
void bdcpy(unsigned char* dst, const unsigned char* src);
#pragma dont_inline reset

#pragma global_optimizer off
int bdcmp(unsigned char* a, unsigned char* b);
#pragma global_optimizer reset
void bta_sys_rm_register(unsigned int v);

void bta_sys_compress_register(unsigned int v);

void bta_sys_pm_register(unsigned int v);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void bta_sys_conn_open(int a, int b, int c);

#pragma use_lmw_stmw on
void bta_sys_conn_close(int a, int b, int c);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void bta_sys_sco_close(int a, int b, int c);

void bta_sys_idle(int a, int b, int c);

void bta_sys_busy(int a, int b, int c);

void bta_sys_init(void);

void bta_sys_timer_update(void);

#pragma dont_inline on
void bta_sys_register(unsigned char idx, int value);
#pragma dont_inline reset

#pragma dont_inline on
void* bta_sys_sendmsg(void* a);
#pragma dont_inline reset

void bta_sys_start_timer(int a, int b, int c);

#pragma dont_inline on
void bta_sys_stop_timer(int value);
#pragma dont_inline reset

void bta_sys_disable(void);
#pragma pop
extern unsigned char appl_trace_level;
void bta_sys_set_trace_level(unsigned char a);

#pragma dont_inline on
void ptim_init(void* p, int a, unsigned char b);
#pragma dont_inline reset
#pragma pop
void* GKI_freebuf(void*);
extern void* GKI_getbuf(int n);
extern void strncpy(void*, const void*, int);
#pragma dont_inline on
void fn_803EBD30(void** p);
#pragma dont_inline reset

void bta_dm_disable(void);

void bta_dm_disable_timer_cback(void);

extern int BTM_SetLocalDeviceName(void *self);
void bta_dm_set_dev_name(void *self);

void bta_dm_set_visibility(unsigned char *p);

void bta_dm_bond(unsigned char* p);

void bta_dm_pin_reply(unsigned char* p);

void bta_dm_auth_reply(unsigned char* p);

void bta_dm_search_start(unsigned char* p);

void bta_dm_search_cancel(void);

void bta_dm_disc_rmt_name(unsigned char* p);

void bta_dm_search_cmpl(void);

void bta_dm_disc_result(unsigned char* self);

void bta_dm_search_result(unsigned char* self);

void bta_dm_search_timer_cback(void);

void bta_dm_free_sdp_db(void);

void bta_dm_queue_search(void* src);

void bta_dm_queue_disc(void* src);

void bta_dm_search_clear_queue(void);

void bta_dm_search_cancel_cmpl(void);

void bta_dm_search_cancel_transac_cmpl(void);

void bta_dm_search_cancel_notify(void);

extern int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(unsigned char*);
int BTM_SecAddRmtNameNotifyCallback(unsigned int);
void bdcpy(unsigned char*, const unsigned char*);
void bta_dm_find_services(void*);
void* GKI_getbuf(int);
void* bta_sys_sendmsg(void*);
void bta_dm_service_search_remname_cback(int, int, void*);
void bta_dm_discover_next_device(void);

void bta_dm_sdp_callback(short a);

void bta_dm_inq_results_cb(unsigned char* self);

void bta_dm_inq_cmpl_cb(unsigned char* self);

void bta_dm_service_search_remname_cback(int a, int b, void* c);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void bta_dm_remname_cback(unsigned char* a);
extern void strncpy(void*, const void*, int);
void bta_dm_disc_remname_cback(unsigned char* a);
#pragma pop
void bta_dm_cancel_rmt_name(void);

extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];
extern void bdcpy(unsigned char*, const unsigned char*);
int bta_dm_authorize_cback_803ED27C(unsigned char* a, int b, const void* c, int d);

void bta_dm_pinname_cback(unsigned short* a);

int bta_dm_link_key_request_cback_803ED534(void);

int bta_dm_new_link_key_cback_803ED53C(unsigned char* a, int b, unsigned char* c, unsigned char* d);

int bta_dm_authentication_complete_cback_803ED5D8(unsigned char* a, int b, unsigned char* c, int d);

void bta_dm_local_addr_cback(void* a);

extern void bta_dm_signal_strength_timer_cback(int a);
void bta_dm_signal_strength(unsigned char* self);

void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d);

void bta_dm_disable_conn_down_timer_cback(void);

#pragma global_optimizer off
void bta_dm_rssi_cback(unsigned char* self);

void bta_dm_link_quality_cback(unsigned char* self);

extern unsigned char bta_dm_compress_srvcs[];
extern char lbl_804C9114[];
extern int bdcmp(unsigned char*, unsigned char*);
extern int bta_dm_co_get_compress_memory();
#pragma dont_inline on
int bta_dm_l2cap_server_compress_cback(unsigned char* a, int b, int c);
#pragma dont_inline reset
void bta_dm_keep_acl(unsigned char* self);

void bta_dm_immediate_disable(void);
void bta_dm_immediate_disable(void);

#pragma global_optimizer reset
void bta_dm_reset_complete(void);

void bta_dm_send_hci_reset(void);

int BTA_EnableBluetooth(int a);

void BTA_DisableBluetooth(void);

int BTA_DmIsDeviceUp(void);

void BTA_DmSetDeviceName(void* src);

void BTA_DmSetVisibility(unsigned char a, unsigned char b);

void BTA_DmSearch(void* src, int a, int b);

void BTA_DmSearchCancel(void);

void BTA_DmPinReply(unsigned char* a, int b, unsigned int c, void* d);

#pragma dont_inline on
unsigned char BTA_DmRemoveDevice(void* a);
#pragma dont_inline reset
void BTA_DmSendHciReset(void);

int bta_dm_sm_execute(unsigned short* p);

extern unsigned char *bta_dm_search_st_tbl[];
extern void (*bta_dm_search_action[])(unsigned short *);
int bta_dm_search_sm_execute(unsigned short *p);

#pragma dont_inline on
void bta_dm_init_pm(void);
#pragma dont_inline reset
void bta_dm_disable_pm(void);

void bta_dm_pm_btm_cback(unsigned char* a, unsigned char b, unsigned short c, unsigned char d);

void bta_dm_pm_timer(unsigned char* p);

void bta_hh_disc_cmpl(void);

void bta_hh_api_disc_act(unsigned char* self, unsigned short* o);

#pragma global_optimizer off
void bta_hh_open_act(unsigned char* self, unsigned short* o);
#pragma global_optimizer reset
void bta_hh_data_act(unsigned char* a, unsigned char* b);

void bta_hh_get_dscp_act(int a);

void BTA_HhEnable(unsigned char a, int b);

void BTA_HhDisable(void);

#pragma peephole off
void BTA_HhClose(unsigned short a);
#pragma peephole reset
void BTA_HhOpen(unsigned char* src, unsigned char a, unsigned char b);
#pragma global_optimizer reset
void BTA_HhSendData(unsigned short a, int b);

#pragma peephole off
void BTA_HhAddDev(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e);
#pragma peephole reset
void BTA_HhRemoveDev(unsigned short a);

extern void* GKI_getbuf(int);
extern void* bta_sys_sendmsg(void*);
extern unsigned char lbl_804C9738[];
extern void fn_803EBD30(void**);
void bta_hh_clean_up_kdev(unsigned char* p);

void bta_hh_add_device_to_list(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5);

int bta_hh_tod_spt(unsigned char* obj, unsigned int id);

extern char lbl_804C9A18[];
void bta_hh_trace_dev_db(void);

#pragma optimize_for_size off
#pragma dont_inline on
void btm_acl_init(void);
#pragma dont_inline reset

unsigned int btm_handle_to_acl_index(unsigned int id);

void btm_acl_removed(void* key);

#pragma dont_inline on
void btm_acl_device_down(void);
#pragma dont_inline reset

void BTM_SetDefaultLinkPolicy(unsigned short v);

#pragma optimize_for_size on
void btm_read_remote_version_complete(unsigned char *p);
#pragma optimize_for_size reset
extern unsigned char btsnd_hcic_disconnect(unsigned short, int);
extern void BTM_DeleteStoredLinkKey(void*, int);
void BTM_SetDefaultLinkSuperTout(unsigned short v);

extern unsigned char lbl_804C9EB8[];
int BTM_IsAclConnectionUp(unsigned char* p);

unsigned short BTM_GetNumAclLinks(void);

unsigned char btm_get_acl_disc_reason_code(void);

unsigned short BTM_GetHCIConnHandle(void* key);

void btm_process_clk_off_comp_evt(unsigned int id, unsigned short v);

void btm_acl_timeout(P80544C58* p);

int BTM_AclRegisterForChanges(int v);

extern void btu_stop_timer(int);
extern unsigned char lbl_804C9F5C[];
void btm_qos_setup_complete(signed char a, short b, unsigned char *p);

int btm_remove_acl(void* key);

int BTM_SecDeleteDevice(void* key);

int BTM_SecReadDevName(void *key);

#pragma dont_inline on
unsigned char* btm_find_dev_by_handle(unsigned int id);

unsigned char* btm_find_dev(void* key);

void btm_dev_init(void);

void btm_db_reset(void);

void BTM_DeviceReset(unsigned int a);

void BTM_SendHciReset(void (*a)(void));

#pragma dont_inline on
int BTM_IsDeviceUp(void);
#pragma dont_inline reset

#pragma global_optimizer off
void btm_read_local_version_complete(unsigned char* p);
#pragma global_optimizer reset
int BTM_SetLocalDeviceName(void* p);

#pragma dont_inline reset
void btm_read_local_name_complete(unsigned char* self);
#pragma global_optimizer reset
#pragma dont_inline reset
int BTM_ReadLocalDeviceAddr(void (*cb)(void*));

void btm_read_local_addr_complete(unsigned char* p);

int BTM_ReadLocalVersion(unsigned short* p);

int BTM_SetDeviceClass(void* p);

void *BTM_ReadDeviceClass(void);

unsigned char* BTM_ReadLocalFeatures(void);

int BTM_RegisterForDeviceStatusNotif(int v);

void btm_vsc_complete(void* src, short a, unsigned long n);

int BTM_RegisterForVSEvents(int v);

void btm_vendor_specific_evt(void* a, void* b);

int BTM_WritePageTimeout(int n);

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void btsnd_hcic_write_stored_key(void*, unsigned int, int, int);
int BTM_WriteStoredLinkKey(unsigned int mode, int arg, int flags, void (*callback)(void*));

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void LogMsg_1(const char *);
extern int btsnd_hcic_delete_stored_key(unsigned char *, unsigned char);
void BTM_DeleteStoredLinkKey(void *pv, int flag);

void btm_read_stored_link_key_complete(unsigned char* p);

void btm_write_stored_link_key_complete(unsigned char* p);

void btm_delete_stored_link_key_complete(unsigned char* p);

void btm_report_device_status(void* a);

void btm_discovery_db_init(void);

void btm_discovery_db_reset(void);

void btm_discovery_timeout(void);

int BTM_SetInquiryScanType(int a);

int BTM_SetPageScanType(int n);

int BTM_SetInquiryMode(int n);

#pragma dont_inline on
int BTM_IsInquiryActive(void);

int BTM_CancelRemoteDeviceName(void);

int BTM_IsAclConnectionUp(unsigned char* p);
unsigned char* BTM_InqDbRead(unsigned char* p);

#pragma opt_propagation off
unsigned char* BTM_InqDbFirst(void);
#pragma opt_propagation reset

#pragma dont_inline on
void btm_inq_db_init(void);

int btm_inq_find_bdaddr(unsigned char *key);

#pragma dont_inline reset

void btm_inq_rmt_name_failed(void);

void btm_init(void);

int BTM_PmRegister(int flags, void *idxp, void *cbp);

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        btm_cb[*idx * 8 + 0x558] = 0;
        return;
    }
    p = btm_cb;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            btm_cb[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int BTM_ReadPowerMode(void *key, unsigned char *out);

void btm_pm_reset(void);

void btm_pm_sm_alloc(int i);

void btm_pm_proc_cmd_status(int a);

void btm_sco_init(void);

extern void BTM_ChangeEScoLinkParms(unsigned int, unsigned char *, unsigned short, unsigned short);
void btm_sco_connected(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out);

#pragma global_optimizer reset
int BTM_RemoveSco(unsigned int i);

void btm_remove_sco_links(void *k);

void btm_sco_acl_removed(void *key);

void* btm_route_sco_data(void* p);

int btm_is_sco_active(unsigned int a);

#pragma global_optimizer off
int btm_num_sco_links_active(void);
#pragma global_optimizer reset
int btm_is_sco_active_by_bdaddr(void* mac);

#pragma optimize_for_size on
int BTM_SecRegister(unsigned int* s);
#pragma optimize_for_size reset

#pragma optimize_for_size on
int BTM_SecAddRmtNameNotifyCallback(unsigned int v);
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int btsnd_hcic_write_pin_type(int);
extern int btsnd_hcic_write_auth_enable(unsigned char);
extern int btsnd_hcic_write_encr_mode(int);
#pragma optimize_for_size on
int BTM_SecDeleteRmtNameNotifyCallback(unsigned int id);
#pragma optimize_for_size reset
void BTM_SetPinType(int a, void *b, int c);

void BTM_PINCodeReply(void* self, int b, int c, void* d, void* e);

void btm_sec_init(int v);

void btm_sec_dev_reset(void);

void btm_sec_abort_access_req(unsigned int id);

int btm_sec_is_bonding(unsigned int id);

int btm_sec_disconnect(unsigned int id, int arg);

void btm_sec_pin_code_request_timeout(void);

void btm_sec_update_clock_offset(unsigned int id, unsigned short v);

extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void LogMsg_0(int, const char *);
unsigned char btm_sec_collision_timeout(void);

void* btm_read_trusted_mask(void* key);

void btu_hcif_connection_comp_evt(unsigned char *p);

#pragma global_optimizer off
void btu_hcif_connection_request_evt(unsigned char* p);

void btu_hcif_link_key_notification_evt(unsigned char *p);

#pragma global_optimizer reset
void BTE_Init(void);

extern unsigned short SDP_GetLocalDiRecord(unsigned short *, int *);
extern unsigned short SDP_SetLocalDiRecord(unsigned char *, int *);
extern void SDP_AddUuidSequence(unsigned int, unsigned short, int, unsigned short *);
extern int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
int WBT_ExtCreateRecord(void);

extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
void GAP_Init(void);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
#pragma optimize_for_size on
void GAP_Init(void);
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void gap_conn_init(void);
#pragma pop

extern void btm_cback_803FD850(int, int);
void gap_btm_cback0(int a);

int gap_convert_btm_status(unsigned int param_1);

int btsnd_hcic_inquiry(unsigned char *param_1, unsigned char param_2, unsigned char param_3);

int btsnd_hcic_inq_cancel(void);

#pragma optimize_for_size on
int btsnd_hcic_per_inq_mode(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e);

unsigned char btsnd_hcic_create_conn(unsigned char *k, int a, int b, int c, int d, int e);

unsigned char btsnd_hcic_disconnect(unsigned short a, int b);
#pragma optimize_for_size reset
int btsnd_hcic_add_SCO_conn(int a, unsigned short b);
#pragma scheduling reset
void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c);

void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);

int btsnd_hcic_link_key_neg_reply(unsigned char *k);

int btsnd_hcic_pin_code_neg_reply(unsigned char *s);

int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b);

int btsnd_hcic_auth_request(unsigned short a);
#pragma optimize_for_size on
int btsnd_hcic_set_conn_encrypt(unsigned short a, unsigned char b);

int btsnd_hcic_rmt_name_req(unsigned char* k, unsigned char a, unsigned char b, unsigned short c);

#pragma optimize_for_size on
unsigned char btsnd_hcic_rmt_name_req_cancel(void *addr);
#pragma optimize_for_size reset
int btsnd_hcic_rmt_features_req(unsigned short a);
#pragma global_optimizer reset
int btsnd_hcic_rmt_ver_req(unsigned short v);
#pragma optimize_for_size reset
int btsnd_hcic_read_rmt_clk_offset(unsigned short v);

void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_hold_mode(unsigned char *p, int a, int b, unsigned short c);

#pragma schedule on
int btsnd_hcic_sniff_mode(unsigned char *p, int a, int b, int c, int d, unsigned short e);

#pragma global_optimizer reset
int btsnd_hcic_exit_sniff_mode(unsigned char *p, unsigned int value);

int btsnd_hcic_park_mode(unsigned char *p, int a, int b, unsigned int value);

int btsnd_hcic_exit_park_mode(unsigned char *p, unsigned int value);
#pragma global_optimizer off
int btsnd_hcic_switch_role(unsigned char *addr, unsigned char mode);
#pragma global_optimizer reset
int btsnd_hcic_write_policy_set(int first, unsigned short second);

#pragma global_optimizer off
int btsnd_hcic_reset(void);

int btsnd_hcic_write_pin_type(int a);

#pragma global_optimizer reset
void btsnd_hcic_read_stored_key(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_delete_stored_key(unsigned char* k, unsigned char c);
#pragma global_optimizer reset
void btsnd_hcic_write_page_tout(void *buffer, int value);

void btsnd_hcic_write_scan_enable(void *buffer, int value);

void btsnd_hcic_write_pagescan_cfg(unsigned char *p, unsigned int value, unsigned int second);

void btsnd_hcic_write_inqscan_cfg(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_write_auth_enable(unsigned char c);

#pragma optimize_for_size on
int btsnd_hcic_write_encr_mode(int value);
#pragma optimize_for_size reset
void btsnd_hcic_write_dev_class(void *packet, void *data);

void btsnd_hcic_write_auto_flush_tout(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_set_host_buf_size(int a, int b, int c, unsigned int e);

int btsnd_hcic_write_link_super_tout(int a, unsigned int b);

#pragma optimize_for_size on
void btsnd_hcic_write_cur_iac_lap(unsigned char *p, int count, unsigned char *data);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_ver(void);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_features(void);
#pragma schedule reset

#pragma schedule reset
void btsnd_hcic_read_buffer_size(unsigned char *p);

#pragma optimize_for_size on
int btsnd_hcic_read_bd_addr(void);
#pragma optimize_for_size reset
int btsnd_hcic_get_link_quality(unsigned short a);
int btsnd_hcic_read_rssi(unsigned short a);

void btsnd_hcic_write_inqscan_type(void *buffer, int value);

void btsnd_hcic_write_inquiry_mode(void *buffer, int value);

void btsnd_hcic_write_pagescan_type(void *buffer, int value);

extern void rfc_mx_sm_execute(void *, int, unsigned short *);
extern unsigned char hd_cb[];
extern unsigned char hh_cb[];
extern void SDP_InitDiscoveryDb(void *, int, int, void *, int, int);
extern int SDP_ServiceSearchRequest(int, int, int (*)(int, int));
extern void hidd_proc_repage_timeout(void);
void HID_DevInit(void);

int hidd_conn_initiate(void);

void hidd_proc_repage_timeout(void);

void hidd_pm_inact_timeout(void);

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char hh_cb[];
void HID_HostInit(void);

extern unsigned int hidh_conn_reg(void);
unsigned int HID_HostRegister(int callback);

extern void btu_stop_timer(int value);
extern unsigned char hidh_conn_disconnect(unsigned int index);
#pragma optimize_for_size on
unsigned char HID_HostRemoveDev(unsigned int id);
#pragma optimize_for_size reset
extern int hidh_conn_initiate(unsigned int);
int HID_HostOpenDev(unsigned int id);

extern unsigned char hidh_conn_disconnect(unsigned int);
#pragma optimize_for_size on
unsigned char HID_HostCloseDev(unsigned int id);

unsigned char hidh_conn_disconnect(unsigned int index);

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void hidh_l2cif_cong_ind_80402F60(unsigned int id, int on);

#pragma optimize_for_size reset

extern void L2CA_Deregister(int);
void hidh_conn_dereg(void);

extern void l2cu_release_rcb(unsigned char *);
void L2CA_Deregister(int handle);

#pragma global_optimizer off
int L2CA_ConfigReq(void *handle, unsigned char *data);

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int L2CA_ConfigRsp(void *arg, unsigned short *data);

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
int L2CA_DisconnectReq(void *arg);

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int L2CA_DisconnectRsp(void *arg);

int L2CA_SetIdleTimeout(int arg, int value, int flag);

unsigned char L2CA_SetTraceLevel(unsigned int v);

int App_MEMalloc();
void L2CA_RegisterCompression(void);

extern void l2c_csm_closed_804044CC(void *, int, void *);
extern void l2c_csm_orig_w4_sec_comp_80404760(void *, int, void *);
extern void l2c_csm_term_w4_sec_comp_804048D0(void *, int, void *);
extern void l2c_csm_w4_l2cap_connect_rsp_80404A38(void *, int, void *);
extern void l2c_csm_w4_l2ca_connect_rsp_80404C7C(void *, int, void *);
extern void l2c_csm_config_80404E54(void *, int, void *);
extern void l2c_csm_open_8040521C(void *, int, void *);
extern void l2c_csm_w4_l2cap_disconnect_rsp_80405478(void *, int, void *);
extern void l2c_csm_w4_l2ca_disconnect_rsp_8040565C(void *, int, void *);
void l2c_csm_execute(void *entry, int event, void *data);

#pragma opt_loop_invariants off
void l2c_link_sec_comp(void *address, int unused, unsigned int enabled);
int l2c_link_hci_disc_comp(unsigned short id, int reason);

int l2c_link_hci_qos_violation(unsigned short id);

void l2c_link_processs_num_bufs(unsigned short v);

#pragma global_optimizer off
int l2cap_link_chk_pkt_end(void);
#pragma global_optimizer reset
void l2c_link_role_changed(void *id, unsigned char value);

void l2c_link_role_change_failed(void);

void l2c_pin_code_request(void *key);

extern void l2c_link_timeout(void *);
extern void l2c_process_held_packets(int);
#pragma global_optimizer off
void l2c_process_timeout(void *message);

extern void l2c_link_adjust_allocation(int, void *);
void *l2cu_allocate_lcb(void *id);

char *l2cu_find_lcb_by_bd_addr(void *key);

char *l2cu_find_lcb_by_handle(unsigned short id);

#pragma global_optimizer reset

unsigned char l2cu_get_conn_role(void);

unsigned char *l2cu_build_header(unsigned short a, int b, int c, int d);

void l2cu_send_peer_connect_req(int param_1);

void l2cu_send_peer_connect_rsp(unsigned char *p, unsigned short a, unsigned short b);

void l2cu_reject_connection(unsigned char *p, int a, int b, unsigned short c);

void WPADControlMotor(int, int);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void GKI_enqueue(void *, void *);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void l2cu_send_peer_disc_rsp(unsigned char *p, int a, int b, unsigned short c);

void l2cu_send_peer_info_rsp(void *self, int flags, unsigned short value);

void *l2cu_find_ccb_by_cid(int owner, void *arg);

#pragma optimize_for_size on
unsigned char *l2cu_allocate_rcb(unsigned short value);
#pragma optimize_for_size reset

void l2cu_release_rcb(unsigned char* p);

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *l2cu_find_rcb_by_psm(int handle);
#pragma optimize_for_size reset
#pragma global_optimizer reset
void l2cu_process_peer_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_process_our_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_device_reset(void);

extern unsigned char* BTM_ReadLocalFeatures(void);
extern unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btsnd_hcic_create_conn(unsigned char*, int, int, int, int, int);
extern void LogMsg_0(int, const char*);
extern void btu_start_timer(void*, short, int);
extern void l2cu_release_lcb(void*);
extern char lbl_804CD250[];
void l2cu_create_conn_after_switch(void *self);

int l2cu_find_lcb_by_state(int id);

void RFCOMM_Init(void);

void PORT_StartInd(void *self);

#pragma global_optimizer off
void PORT_ControlCnf(unsigned char *self);

void PORT_LineStatusInd(unsigned char *self, unsigned int param_2, unsigned int param_3);

#pragma global_optimizer reset
void PORT_DlcReleaseInd(unsigned char *self, unsigned int index);

void PORT_CloseInd(unsigned int id);

void Port_TimeOutCloseMux(unsigned int id);

extern const char lbl_804CD6A8[];
extern void rfc_check_mcb_active(unsigned char *);
void port_release_port(unsigned char *self);

#pragma global_optimizer off
unsigned char *port_find_mcb_dlci_port(unsigned char *p, unsigned int index);
#pragma global_optimizer reset
unsigned char *port_find_dlci_port(unsigned int id);
#pragma optimize_for_size reset
int port_flow_control_user(unsigned char *entry);

unsigned int port_get_signal_changes(unsigned char *entry, unsigned int old, unsigned int value);

extern void L2CA_Register(int);
extern void RFCOMM_ConnectInd(int, int, unsigned int, unsigned char);
extern void RFCOMM_ConnectCnf(void);
extern void RFCOMM_ConfigInd(void);
extern void RFCOMM_ConfigCnf(void);
extern void RFCOMM_DisconnectInd(void);
extern void RFCOMM_QoSViolationInd(void);
extern void RFCOMM_BufDataInd(void);
extern void RFCOMM_CongestionStatusInd(void);
#pragma global_optimizer off
void rfcomm_l2cap_if_init(void);

void RFCOMM_ConnectInd(int a, int b, unsigned int c, unsigned char d);

#pragma global_optimizer reset
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
void RFCOMM_QoSViolationInd(void);

extern unsigned char rfc_cb[];
extern char lbl_804CA8A8[];
void rfc_save_lcid_mcb(unsigned int v, int i);

void rfc_mx_sm_execute(void* self, int event, unsigned short* data);

extern int _initialized;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern void rfc_mx_sm_execute(void*, int, unsigned short*);
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
void rfc_port_sm_execute(int self, int event, int data);
#pragma global_optimizer reset
void rfc_process_rls(unsigned char *p, int status, unsigned char *event);
#pragma global_optimizer reset
void rfc_process_nsc(void);

void rfc_process_test_rsp(int a, void* b);

void rfc_process_fcon(unsigned char *p, int status);

void rfc_process_fcoff(unsigned char *p, int status);

void rfc_process_l2cap_congestion(unsigned char *p, int mode);

void rfc_set_port_state(unsigned char *out, unsigned char *in);

void RFCOMM_StartRsp(void *self, unsigned short value);

void RFCOMM_DlcEstablishReq(unsigned char *p, unsigned int index);

void RFCOMM_DlcEstablishRsp(unsigned char *self, unsigned int index, int unused, unsigned short status);

extern void rfc_send_pn(char *, int, int, int, int, int);
void RFCOMM_ParNegRsp(char *self, int a, int b, int c, int e);

void RFCOMM_PortNegReq(unsigned char *self, unsigned int index, int mode);

void RFCOMM_PortNegRsp(char *self, int a, int b, int c);

void RFCOMM_ControlReq(unsigned char *self, unsigned int index, int mode);

#pragma global_optimizer off
void RFCOMM_FlowReq(unsigned char *p, unsigned int index, int enabled);
#pragma global_optimizer reset
void RFCOMM_LineStatusReq(unsigned char *p, unsigned int index, unsigned int arg);

extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
void RFCOMM_DlcReleaseReq(unsigned char *p, unsigned int index);

void RFCOMM_DataReq(unsigned char *p, unsigned int index, int event);

#pragma optimize_for_size on
void rfc_send_sabme(unsigned char *entry, unsigned char channel);

#pragma global_optimizer off
void rfc_send_ua(unsigned char *self, unsigned char channel);

void rfc_send_dm(unsigned char *self, unsigned int flag, int level);

#pragma global_optimizer reset
void rfc_send_disc(unsigned char *self, unsigned char channel);

void rfc_send_pn(char *self, int a, int flag, int b, int c, int d);

#pragma optimize_for_size reset
void rfc_send_fcon(unsigned char *self, int flag);

void rfc_send_fcoff(unsigned char *p, int flag);

void rfc_send_rls(unsigned char *p, unsigned int size, int flag, unsigned int config);

void rfc_send_test(unsigned char *p, int flag, unsigned char *packet);

extern const unsigned char rfc_crctable[];
unsigned char rfc_calc_fcs(unsigned short count, const unsigned char *p);

unsigned char rfc_check_fcs(unsigned short count, const unsigned char *p, unsigned char value);

void rfc_release_multiplexer_channel(void *self);

void rfc_timer_start(void *self, int arg);

void rfc_timer_stop(int self);

void rfc_port_timer_start(unsigned char *entry, int ticks);

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void rfc_port_timer_stop(unsigned char *entry);

void rfc_check_mcb_active(unsigned char *self);

void rfcomm_process_timeout(unsigned char *timer);

#pragma global_optimizer off
void rfc_sec_check_complete(void* unused, unsigned char* self, unsigned char v);
#pragma global_optimizer reset
void rfc_inc_credit(unsigned char* self, unsigned short v);
#pragma global_optimizer reset
void rfc_dec_credit(unsigned char* self);

void rfc_check_send_cmd(unsigned char *self, int packet);

int SDP_ServiceSearchRequest(int a, int b, int (*c)(int, int));

int SDP_ServiceSearchAttributeRequest(int a, int b, int c);

char *SDP_FindAttributeInRec(char *p, unsigned int id);

#pragma optimize_for_size on
void *SDP_FindServiceInDb(void *self, unsigned id, void *after);
#pragma optimize_for_size reset
extern unsigned char sdp_cb[];
unsigned char SDP_SetTraceLevel(unsigned int v);

unsigned int* sdp_db_find_record(unsigned int key);

unsigned char* sdp_db_find_attr_in_rec(unsigned char* p, unsigned int lo, unsigned int hi);

int SDP_CreateRecord(void);

extern const char lbl_804CE004[];
int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
void SDP_AddUuidSequence(unsigned int a0, unsigned short a1, int count, unsigned short *src);

#pragma global_optimizer off
void sdp_disc_connected(unsigned char *p);

void* add_record(unsigned char* self, void* data);

extern char *sdpu_allocate_ccb();
extern int L2CA_ConfigReq(void *, unsigned char *);
extern char lbl_804CE238[];
void sdp_connect_ind(unsigned char *src, unsigned short id, int a3, void *a4);

void sdp_data_ind(int id, int arg);

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void sdpu_release_ccb(unsigned char *);
extern char *sdpu_find_ccb_by_cid(unsigned int);
void sdp_disconnect(unsigned char *self, unsigned short status);

void sdp_disconnect_cfm(int id);

void sdp_conn_timeout(unsigned char *self);

char *sdpu_find_ccb_by_cid(unsigned int id)
{
    extern unsigned char sdp_cb[];
    unsigned char *p = sdp_cb;
    int i;
    p += 0x3c;
    for (i = 0; i < 4; ++i, p += 0x478) {
        if (p[0] && *(unsigned short *)(p + 0x22) == id)
            return (char *)p;
    }
    return 0;
}

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *sdpu_allocate_ccb(void)
{
    extern unsigned char sdp_cb[];
    unsigned char *p;
    int i;
    p = sdp_cb + 0x3c;
    for (i = 4; i != 0; i--, p += 0x478) {
        if (!p[0]) {
            memset(p, 0, 0x478);
            *(unsigned char **)(p + 0x18) = p;
            return (char *)p;
        }
    }
    return 0;
}
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void sdpu_release_ccb(unsigned char *self)
{
    btu_stop_timer((int)(self + 8));
    self[0] = 0;
}

unsigned char *sdpu_build_attrib_seq(unsigned char *p_out, unsigned short *p_attr, unsigned short num_attrs)
{
    unsigned char *p = p_out;
    unsigned short yy;
    unsigned short len;
    unsigned short *p_attr_cur = p_attr;

    len = (num_attrs != 0) ? (unsigned short)(num_attrs * 3) : 5;

    if (len > 0xff) {
        *(p)++ = (unsigned char)(0x36);
        *(p)++ = (unsigned char)(len >> 8);
        *(p)++ = (unsigned char)(len);
    } else {
        *(p)++ = (unsigned char)(0x35);
        *(p)++ = (unsigned char)(len);
    }

    if (p_attr == 0) {
        *(p)++ = (unsigned char)(0x0a);
        *(p)++ = (unsigned char)(0);
        *(p)++ = (unsigned char)(0);
        *(p)++ = (unsigned char)(0xff);
        *(p)++ = (unsigned char)(0xff);
    } else if (num_attrs != 0) {
        for (yy = 0; yy < num_attrs; yy++) {
            *(p)++ = (unsigned char)(0x09);
            *(p)++ = (unsigned char)(*p_attr_cur >> 8);
            *(p)++ = (unsigned char)(*p_attr_cur++);
        }
    }

    return p;
}

typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef signed int S32;
unsigned char *sdpu_build_attrib_entry(unsigned char *p, unsigned char *a)
{
    S32 i;
    U8 type;

    *p++ = 9;
    *p++ = (U8)(*(U16 *)(a + 8) >> 8);
    *p++ = (U8)*(U16 *)(a + 8);
    type = *(U8 *)(a + 10);
    switch (type) {
    case 4:
    case 5:
        *p++ = (U8)((type << 3) | 5);
        *p++ = (U8)*(U32 *)a;
        for (i = 0; i < *(S32 *)a; i++) {
            *p++ = *(unsigned char *)(*(unsigned int *)(a + 4) + i);
        }
        break;
    default:
        switch (*(S32 *)a) {
        case 1: *p++ = (U8)(type << 3); break;
        case 2: *p++ = (U8)((type << 3) | 1); break;
        case 4: *p++ = (U8)((type << 3) | 2); break;
        case 8: *p++ = (U8)((type << 3) | 3); break;
        case 16: *p++ = (U8)((type << 3) | 4); break;
        default:
            *p++ = (U8)((type << 3) | 5);
            *p++ = (U8)*(U32 *)a;
            for (i = 0; i < *(S32 *)a; i++) {
                *p++ = *(unsigned char *)(*(unsigned int *)(a + 4) + i);
            }
            break;
        }
        break;
    }
    return p;
}

extern char lbl_804CE5A4[];
extern char lbl_804CE5DC[];
void sdpu_build_n_send_error(unsigned char *p_ccb, unsigned short trans_num, unsigned short error_code, char *p_error_text)
{
    unsigned char *p_buf;
    unsigned char *p;
    unsigned char *p_len;
    int len;
    int i;

    if (sdp_cb[0x4630] >= 2)
        ((void (*)(int, char *, unsigned int, unsigned int))LogMsg_2)(0xa0001, lbl_804CE5A4, error_code, *(unsigned short *)(p_ccb + 0x22));

    p_buf = GKI_getpoolbuf(2);
    if (p_buf == 0) {
        if (sdp_cb[0x4630] >= 2)
            ((void (*)(int, char *))LogMsg_0)(0xa0001, lbl_804CE5DC);
        return;
    }

    *(unsigned short *)(p_buf + 4) = 9;
    p_len = p_buf + 0x11;
    p_len[0] = 1;
    p_len[1] = (unsigned char)(error_code >> 8);
    p_len[2] = (unsigned char)error_code;
    p = p_len + 3;
    p[3] = (unsigned char)(trans_num >> 8);
    p[4] = (unsigned char)trans_num;
    p = p + 4;

    if (p_error_text != 0) {
        len = strlen(p_error_text);
        for (i = 0; i < len; i++) {
            *p = p_error_text[i];
            p++;
        }
    }

    len = (int)(p - p_len) - 2;
    p_len[0] = (unsigned char)(len >> 8);
    p_len[1] = (unsigned char)len;
    *(unsigned short *)(p_buf + 2) = (unsigned short)(p - p_len);

    L2CA_DataWrite(*(unsigned short *)(p_ccb + 0x22), p_buf);
}

#pragma global_optimizer on
unsigned char *sdpu_extract_uid_seq(unsigned char *p, unsigned size, SdpuUidSeq *seq)
{
    unsigned char type, flags;
    unsigned len;
    unsigned char *end;
    int i;

    seq->count = 0;
    type = *p++;
    flags = type & 7;
    if ((type >> 3) != 6U)
        return 0;
    switch (flags) {
    case 1: len = 2; break;
    case 2: len = 4; break;
    case 4: len = 16; break;
    case 5: len = *p++; break;
    case 6: len = (unsigned short)((p[0] << 8) + p[1]); p += 2; break;
    case 7: len = ((unsigned)p[0] << 24) + (p[1] << 16) + (p[3] + (p[2] << 8)); p += 4; break;
    default: return 0;
    }
    if (len >= size)
        return 0;
    end = p + len;
    while (p < end) {
        type = *p++;
        flags = type & 7;
        if ((type >> 3) != 3U)
            return 0;
        switch (flags) {
        case 1: len = 2; break;
        case 2: len = 4; break;
        case 4: len = 16; break;
        case 5: len = *p++; break;
        case 6: len = (unsigned short)((p[0] << 8) + p[1]); p += 2; break;
        case 7: len = ((unsigned)p[0] << 24) + (p[1] << 16) + (p[3] + (p[2] << 8)); p += 4; break;
        default: return 0;
        }
        if (len == 2 || len == 4 || len == 16) {
            seq->uuid[seq->count].len = len;
            for (i = 0; i < (int)len; i++)
                *((unsigned char*)&seq->uuid[seq->count] + i + 2) = *p++;
            seq->count++;
        } else {
            return 0;
        }
        if (seq->count >= 16)
            return 0;
    }
    if (p != end)
        return 0;
    return p;
}
#pragma global_optimizer off
typedef struct { unsigned short start; unsigned short end; } TATT_ENT_8041;
unsigned char *sdpu_extract_attr_seq(unsigned char *p, unsigned short param_len, unsigned short *p_seq)
{
    unsigned char *p_end;
    unsigned char gettype, datatype;
    unsigned short len;
    unsigned short i;
    unsigned int j;

    p_seq[0] = 0;
    gettype = *p;
    datatype = gettype >> 3;
    if (datatype == 6) {
        switch (gettype & 7) {
        case 5:
            len = p[1];
            p += 2;
            break;
        case 6:
            len = (unsigned short)((p[1] << 8) + p[2]);
            p += 3;
            break;
        case 7:
            len = (unsigned short)(((unsigned int)p[1] << 24) + ((unsigned int)p[2] << 16) + (p[3] << 8) + p[4]);
            p += 5;
            break;
        default:
            p++;
            return p;
        }
        if (len > param_len) {
            return p;
        }
        p_end = p + len;
        i = 0;
        do {
            gettype = *p++;
            datatype = gettype >> 3;
            if (datatype == 1) {
                return p;
            }
            if (datatype == 0) {
                i++;
                continue;
            }
            if (datatype == 2) {
                p_seq[i + 1] = (unsigned short)((p[0] << 8) + p[1]);
                p += 2;
                i++;
            } else if (datatype == 4) {
                p_seq[i + 1] = (unsigned short)((p[0] << 8) + p[1]);
                p_seq[i + 2] = (unsigned short)((p[2] << 8) + p[3]);
                p += 4;
                i += 2;
            } else if (datatype == 5) {
                j = (p[0] << 8) + p[1];
                p += j + 2;
            } else if (datatype == 6) {
                j = (p[0] << 8) + p[1];
                p += j + 2;
            } else if (datatype == 7) {
                j = ((unsigned int)p[0] << 24) + ((unsigned int)p[1] << 16) + (p[2] << 8) + p[3];
                p += j + 4;
            } else {
                return p;
            }
            p_seq[0] = i;
            if (i >= 16) {
                return p;
            }
        } while (p < p_end);
        return p;
    }
    p++;
    return p;
}

#pragma global_optimizer off
unsigned char find_uuid_in_seq(unsigned char *p, int size, int a, int b, int depth);
unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *sdpu_get_len_from_type(const unsigned char *p, unsigned flags, unsigned *out)
{
    const unsigned char *next = p;
    switch (flags & 7) {
    case 0: *out = 1; break;
    case 1: *out = 2; break;
    case 2: *out = 4; break;
    case 3: *out = 8; break;
    case 4: *out = 16; break;
    case 5: *out = p[0]; next = p + 1; break;
    case 6: *out = (unsigned short)((p[0] << 8) + p[1]); next = p + 2; break;
    case 7: *out = (unsigned short)(((unsigned)p[0] << 24) + ((unsigned)p[1] << 16) + (p[3] + (p[2] << 8))); next = p + 4; break;
    }
    return next;
}


extern const unsigned char sdp_base_uuid[];
int sdpu_is_base_uuid(const unsigned char *arg0)
{
    unsigned short i;
    for (i = 4; i < 16; i++) {
        if (sdp_base_uuid[i] != arg0[i]) {
            return 0;
        }
    }
    return 1;
}

unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen)
{
    unsigned char *p_uuid1 = (unsigned char *)a;
    unsigned char *p_uuid2 = (unsigned char *)b;
    unsigned char base[16], tmp[16];

    if (alen == blen) {
        if (alen == 2) {
            return p_uuid1[0] == p_uuid2[0] && p_uuid1[1] == p_uuid2[1];
        }
        if (alen == 4) {
            return p_uuid1[0] == p_uuid2[0] && p_uuid1[1] == p_uuid2[1] && p_uuid1[2] == p_uuid2[2] && p_uuid1[3] == p_uuid2[3];
        }
        return memcmp(p_uuid1, p_uuid2, alen) == 0;
    }
    if (alen > blen) {
        if (alen == 4) {
            return p_uuid1[0] == 0 && p_uuid1[1] == 0 && p_uuid1[2] == p_uuid2[0] && p_uuid1[3] == p_uuid2[1];
        }
        memcpy(tmp, p_uuid1, 16);
        memcpy(base, sdp_base_uuid, 16);
        if (blen == 4) {
            memcpy(base, p_uuid2, blen);
        } else {
            memcpy(base + 2, p_uuid2, blen);
        }
        return memcmp(tmp, base, 16) == 0;
    }
    if (alen == 4) {
        return p_uuid2[0] == 0 && p_uuid2[1] == 0 && p_uuid2[2] == p_uuid1[0] && p_uuid2[3] == p_uuid1[1];
    }
    memcpy(base, p_uuid2, 16);
    memcpy(tmp, sdp_base_uuid, 16);
    if (alen == 4) {
        memcpy(tmp, p_uuid1, alen);
    } else {
        memcpy(tmp + 2, p_uuid1, alen);
    }
    return memcmp(tmp, base, 16) == 0;
}

#pragma global_optimizer reset

unsigned char sdpu_compare_uuid_with_attr(unsigned char *key, unsigned char *entry)
{
    unsigned short type = *(unsigned short *)key;
    if (type != (*(unsigned short *)(entry + 6) & 0xfffu))
        return 0;
    if (type == 2)
        return *(unsigned short *)(key + 4) == *(unsigned short *)(entry + 8);
    if (type == 4)
        return *(unsigned int *)(key + 4) == *(unsigned int *)(entry + 8);
    return memcmp(key + 4, entry + 8, 0x10) == 0;
}

void sdpu_sort_attr_list(unsigned int count, unsigned char *data)
{
    unsigned int i;
    unsigned int end;
    if (count <= 1) return;
    end = count - 1;
    i = 0;
    for (;;) {
        unsigned char *p = data + (unsigned short)i * 2;
        unsigned short next = *(unsigned short *)(p + 0x50);
        unsigned short current = *(unsigned short *)(p + 0x4e);
        if (current > next) {
            *(unsigned short *)(p + 0x4e) = next;
            *(unsigned short *)(p + 0x50) = current;
            i = 0;
            i = (unsigned short)i;
        } else {
            i++;
        }
        if ((unsigned short)i >= end)
            break;
    }
}

#pragma push
#pragma optimize_for_size on
void USB_LOG(const char *fmt, ...)
{
    va_list args;
    if (s_usb_log) {
        OSReport(lbl_80557480);
        va_start(args, fmt);
        vprintf(fmt, args);
    }
}
#pragma pop
void USB_ERR(const char *fmt, ...)
{
    va_list args;
    if (s_usb_err) {
        OSReport(lbl_804CE658);
        va_start(args, fmt);
        vprintf(fmt, args);
    }
}

extern int hId_80557478;
extern unsigned long lo, hi;
int IUSB_OpenLib(void)
{
    const char *messages = lbl_804CE658;
    int result = 0;
    int enabled = OSDisableInterrupts();
    if (hId_80557478 != -1) {
        USB_LOG(messages + 0xc, hId_80557478);
        goto done;
    }
    if (!lo) {
        lo = IPCGetBufferLo();
        hi = IPCGetBufferHi();
        USB_LOG(messages + 0x3c, 0x80, lo, hi);
        if (lo + 0x4000 > hi) {
            USB_ERR(messages + 0x5c);
            result = -22;
            goto done;
        }
        IPCSetBufferLo(lo + 0x4000);
    }
    hId_80557478 = iosCreateHeap((void *)lo, 0x4000);
    if (hId_80557478 < 0) {
        USB_ERR(messages + 0x74);
        result = -22;
    }
done:
    OSRestoreInterrupts(enabled);
    return result;
}

#pragma global_optimizer reset
int IUSB_CloseLib(void)
{
    return 0x0;
}

void _intrBlkCtrlIsoCb(void *arg, unsigned char *cb)
{
    const char *messages = lbl_804CE658;
    unsigned int i;
    void **p = (void **)cb;

    USB_LOG(messages + 0x88, arg);
    USB_LOG(messages + 0xa8, *(unsigned int *)(cb + 0x34));
    if (*(unsigned int *)(cb + 0x34) != 7 && *(unsigned int *)(cb + 0x34) != 3 &&
        *(unsigned int *)(cb + 0x34) != 0 && *(unsigned int *)(cb + 0x34) != 4 &&
        *(unsigned int *)(cb + 0x34) != 2) {
        USB_ERR(messages + 0xc8);
    } else {
        for (i = 0; i < *(unsigned int *)(cb + 0x34); i++) {
            void *buf = *(void **)(cb + 0x14 + i * 4);
            p = (void **)(cb + 0x14 + i * 4);
            USB_LOG(messages + 0xf0, i, buf);
            if (buf != 0) {
                int err = iosFree(hId_80557478, buf);
                if (err < 0)
                    USB_ERR(messages + 0x108, hId_80557478, buf, err);
            }
        }
        *(unsigned int *)(cb + 0x34) = 0;
        USB_LOG(messages + 0x128, *(void **)cb, *(void **)(cb + 8));
        if (*(void **)cb != 0) {
            ((void (*)(void *, void *))(*(void **)cb))(arg, *(void **)(cb + 8));
        } else if (*(void **)(cb + 4) != 0) {
            USB_LOG(messages + 0x13c);
            ((void (*)(void *, void *, void *))(*(void **)(cb + 4)))(arg, *(void **)(cb + 0xc), *(void **)(cb + 8));
        }
    }
    if (cb != 0) {
        int err = iosFree(hId_80557478, cb);
        if (err < 0)
            USB_ERR(messages + 0x108, hId_80557478, cb, err);
    }
}

extern int iosFree(int, void *);
extern int IOS_Open(const char *, unsigned int);
extern void USB_ERR(const char *, ...);
extern void USB_LOG(const char *, ...);
extern int snprintf(char *, unsigned long, const char *, ...);
typedef struct {
    void (*closing)(void *, void *);
    void (*closeCb)(void *, void *, void *);
    void *arg;
    int fieldC;
    void *buf;
    unsigned char pad[0x34 - 0x18];
    unsigned int count;
} ISO_CB_80414;
int IUSB_OpenDeviceIds(const char *path, unsigned short vid, unsigned short pid, int *fd)
{
    char *id = 0;
    unsigned int len;
    int result;
    const char *messages;

    messages = lbl_804CE658;
    len = 0x80;
    if (fd == 0) {
        result = -4;
        goto done;
    }
    id = (char *)iosAllocAligned(hId_80557478, len, 0x20);
    if (id == 0) {
        USB_ERR((const char *)(messages + 0x154), hId_80557478, id, len);
    }
    if (id == 0) {
        USB_ERR((const char *)(messages + 0x178));
        result = -22;
        goto done;
    }
    memset(id, 0, len);
    snprintf(id + 0x40, 0x40, (const char *)(messages + 0x19c), path, vid, pid);
    USB_LOG((const char *)(messages + 0x1b0), id + 0x40);
    result = IOS_Open(id + 0x40, 0);
    USB_LOG((const char *)(messages + 0x1c4), result);
    *fd = result;
    if (id != 0) {
        int err = iosFree(hId_80557478, id);
        if (err < 0)
            USB_ERR((const char *)(messages + 0x108), hId_80557478, id, err);
    }
done:
    return result;
}

int __IntrBlkMsgInt(int fd, int ep, unsigned long len, void *data, int cmd, int cb, int arg, int async)
{
    char *msg = lbl_804CE658;
    void **ctx;
    int ret, err;
    void **vec;
    unsigned char *endpoint;
    unsigned short *length;

    vec = iosAllocAligned(hId_80557478, 96, 32);
    if (!vec)
        USB_ERR(msg + 0x154, hId_80557478, 96, vec);
    endpoint = iosAllocAligned(hId_80557478, 32, 32);
    if (!endpoint)
        USB_ERR(msg + 0x154, hId_80557478, 32, endpoint);
    length = iosAllocAligned(hId_80557478, 32, 32);
    if (!length)
        USB_ERR(msg + 0x154, hId_80557478, 32, length);
    if (!vec || !endpoint || !length) {
        USB_ERR(msg + 0x2ac);
        ret = -22;
        goto cleanup;
    }
    *endpoint = ep;
    *length = len;
    vec[0] = endpoint;
    vec[1] = (void *)1;
    vec[2] = length;
    vec[3] = (void *)2;
    vec[4] = data;
    vec[5] = (void *)len;
    DCFlushRange(endpoint, 32);
    DCFlushRange(length, 32);
    DCFlushRange(vec, 96);
    if (!async) {
        ret = IOS_Ioctlv(fd, cmd, 2, 1, (unsigned int *)vec);
        USB_LOG(msg + 0x2d0, ret);
        goto cleanup;
    }
    ctx = iosAllocAligned(hId_80557478, 128, 32);
    if (!ctx)
        USB_ERR(msg + 0x154, hId_80557478, 128, ctx);
    if (!ctx) {
        USB_ERR(msg + 0x2f0);
        ret = -22;
        goto cleanup;
    }
    memset(ctx, 0, 128);
    ctx[0] = (void *)cb;
    ctx[2] = (void *)arg;
    USB_LOG(msg + 0x31c, cb, arg);
    ctx[13] = (void *)3;
    ctx[5] = endpoint;
    ctx[6] = length;
    ctx[7] = vec;
    ctx[16] = data;
    *(unsigned short *)&ctx[17] = len;
    ret = fn_803E217C(fd, cmd, 2, 1, (unsigned int *)vec, (int (*)(int, void *))_intrBlkCtrlIsoCb, ctx);
    if (ret >= 0)
        goto done;
    if (ctx) {
        err = iosFree(hId_80557478, ctx);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, ctx, err);
    }
cleanup:
    if (endpoint) {
        err = iosFree(hId_80557478, endpoint);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, endpoint, err);
    }
    if (length) {
        err = iosFree(hId_80557478, length);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, length, err);
    }
    if (vec) {
        err = iosFree(hId_80557478, vec);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, vec, err);
    }
done:
    return ret;
}

void IUSB_WriteIntrMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f)
{
    DCInvalidateRange(buf, len);
    __IntrBlkMsgInt(a, b, len, buf, 2, e, f, 1);
}

#pragma push
#pragma optimize_for_size on
void IUSB_ReadBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f)
{
    DCInvalidateRange(buf, len);
    __IntrBlkMsgInt(a, b, len, buf, 1, e, f, 1);
}

extern void DCFlushRange(void *addr, unsigned long len);
void IUSB_WriteBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f)
{
    DCFlushRange(buf, len);
    __IntrBlkMsgInt(a, b, len, buf, 1, e, f, 1);
}

extern int __CtrlMsgInt(int, int, int, unsigned short, unsigned short, unsigned short, void *, int, int, unsigned char);
extern void __sthbrx(unsigned short, void *, int);
int __CtrlMsgInt(int fd, int bm, int req, unsigned short val, unsigned short idx, unsigned short len, void *buf, int cb, int arg, unsigned char async)
{
    char *msg = lbl_804CE658;
    void **ctx;
    int ret, err;
    void **vec;
    unsigned char *p1, *p2, *p3;
    unsigned short *p4, *p5, *p6;

    if ((!buf && len) || ((unsigned)buf & 0x1f)) {
        USB_ERR(msg + 0x340);
        ret = -4;
        goto done;
    }
    vec = iosAllocAligned(hId_80557478, 0xe0, 32);
    if (!vec)
        USB_ERR(msg + 0x154, hId_80557478, 0xe0, vec);
    p1 = iosAllocAligned(hId_80557478, 32, 32);
    if (!p1)
        USB_ERR(msg + 0x154, hId_80557478, 32, p1);
    p2 = iosAllocAligned(hId_80557478, 32, 32);
    if (!p2)
        USB_ERR(msg + 0x154, hId_80557478, 32, p2);
    p3 = iosAllocAligned(hId_80557478, 32, 32);
    if (!p3)
        USB_ERR(msg + 0x154, hId_80557478, 32, p3);
    p4 = iosAllocAligned(hId_80557478, 32, 32);
    if (!p4)
        USB_ERR(msg + 0x154, hId_80557478, 32, p4);
    p5 = iosAllocAligned(hId_80557478, 32, 32);
    if (!p5)
        USB_ERR(msg + 0x154, hId_80557478, 32, p5);
    p6 = iosAllocAligned(hId_80557478, 32, 32);
    if (!p6)
        USB_ERR(msg + 0x154, hId_80557478, 32, p6);
    if (!p1 || !p2 || !p3 || !p4 || !p5 || !p6 || !vec) {
        USB_ERR(msg + 0x35c);
        ret = -22;
        goto cleanup;
    }
    *p1 = bm;
    *p2 = req;
    *p4 = val;
    *p5 = idx;
    *p6 = len;
    *p3 = 0;
    vec[0] = p1;
    vec[1] = (void *)1;
    vec[2] = p2;
    vec[3] = (void *)1;
    vec[4] = p4;
    vec[5] = (void *)2;
    vec[6] = p5;
    vec[7] = (void *)2;
    vec[8] = p6;
    vec[9] = (void *)2;
    vec[10] = p3;
    vec[11] = (void *)1;
    vec[12] = buf;
    vec[13] = (void *)len;
    DCFlushRange(p1, 32);
    DCFlushRange(p2, 32);
    DCFlushRange(p3, 32);
    DCFlushRange(p4, 32);
    DCFlushRange(p5, 32);
    DCFlushRange(p6, 32);
    DCFlushRange(vec, 0xe0);
    if (!async) {
        ret = IOS_Ioctlv(fd, 0, 6, 1, (unsigned int *)vec);
        goto cleanup;
    }
    ctx = iosAllocAligned(hId_80557478, 128, 32);
    if (!ctx)
        USB_ERR(msg + 0x154, hId_80557478, 128, ctx);
    if (!ctx) {
        USB_ERR(msg + 0x37c);
        ret = -22;
        goto cleanup;
    }
    memset(ctx, 0, 128);
    ctx[0] = (void *)cb;
    ctx[2] = (void *)arg;
    USB_LOG(msg + 0x3a4, cb, arg);
    ctx[13] = (void *)7;
    ctx[5] = p1;
    ctx[6] = p2;
    ctx[7] = p4;
    ctx[8] = p5;
    ctx[9] = p6;
    ctx[10] = p3;
    ctx[11] = vec;
    ctx[16] = buf;
    *(unsigned short *)&ctx[17] = len;
    ret = fn_803E217C(fd, 0, 6, 1, (unsigned int *)vec, (int (*)(int, void *))_intrBlkCtrlIsoCb, ctx);
    USB_LOG(msg + 0x3c8, ret);
    if (ret >= 0)
        goto done;
    if (ctx) {
        err = iosFree(hId_80557478, ctx);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, ctx, err);
    }
cleanup:
    if (p1) {
        err = iosFree(hId_80557478, p1);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, p1, err);
    }
    if (p2) {
        err = iosFree(hId_80557478, p2);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, p2, err);
    }
    if (p4) {
        err = iosFree(hId_80557478, p4);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, p4, err);
    }
    if (p5) {
        err = iosFree(hId_80557478, p5);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, p5, err);
    }
    if (p6) {
        err = iosFree(hId_80557478, p6);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, p6, err);
    }
    if (p3) {
        err = iosFree(hId_80557478, p3);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, p3, err);
    }
    if (vec) {
        err = iosFree(hId_80557478, vec);
        if (err < 0)
            USB_ERR(msg + 0x108, hId_80557478, vec, err);
    }
done:
    return ret;
}

void IUSB_WriteCtrlMsgAsync(int a, int b, int c, unsigned short d, unsigned short e, unsigned short len, void *buf, int h, int i)
{
    DCFlushRange(buf, len);
    __CtrlMsgInt(a, b, c, d, e, len, buf, h, i, 1);
}

#pragma pop

extern void DEBUGPrint(const char *fmt, ...);
extern const char lbl_804CED34[];
extern unsigned char _scArray[];
int WUDGetStatus(void);
int WUDIsBusy(void);
int WUDCancelSyncDevice(void);
void *WUDSetHidRecvCallback(void *);
void WUDSetVisibility(unsigned char, unsigned char);
extern unsigned char _shutdown_805583C5;
extern int _startup_805583B8, _recCnt_805583BC, _recFlag_8055748C, __OSIsReturnToIdle;
extern char lbl_804CED6C[], lbl_804CED9C[], _managerAlarm[];
void WUDShutdown(int);

int noAlloc(void) {
    DEBUGPrint(lbl_804CED34);
    return 0;
}

extern const char lbl_804CED50[];
int noFree(void) {
    DEBUGPrint(lbl_804CED50);
    return 0;
}

int fn_80416660(int final, int event) {
    int result = 0;
    int status = WUDGetStatus();
    if (!final) {
        if (status == 3) {
            if (WUDIsBusy()) {
                WUDCancelSyncDevice();
                result = 0;
            } else switch (event) {
            case 0:
                DEBUGPrint(lbl_804CED6C);
                WUDRegisterAllocator((int)noAlloc, (int)noFree);
            case 2:
            case 3:
            {
                int level = OSDisableInterrupts();
                if (_shutdown_805583C5) {
                    OSRestoreInterrupts(level);
                } else {
                    unsigned int i;
                    unsigned char *p;
                    _shutdown_805583C5 = 1;
                    WUDSetVisibility(0, 0);
                    for (i = 10, p = _scArray + 701; i < 14; i++, p += 70)
                        memset(p, 0, 70);
                    OSCancelAlarm(_managerAlarm);
                    WUDSetHidRecvCallback(0);
                    WUDShutdown(0);
                    OSRestoreInterrupts(level);
                }
            }
                result = 0;
                break;
            case 5:
                if (__OSIsReturnToIdle) {
                int level = OSDisableInterrupts();
                if (_shutdown_805583C5) {
                    OSRestoreInterrupts(level);
                } else {
                    unsigned int i;
                    unsigned char *p;
                    _shutdown_805583C5 = 1;
                    WUDSetVisibility(0, 0);
                    for (i = 10, p = _scArray + 701; i < 14; i++, p += 70)
                        memset(p, 0, 70);
                    OSCancelAlarm(_managerAlarm);
                    WUDSetHidRecvCallback(0);
                    WUDShutdown(0);
                    OSRestoreInterrupts(level);
                }
            } else {
                int level = OSDisableInterrupts();
                if (!_startup_805583B8) {
                    OSRestoreInterrupts(level);
                } else if (_shutdown_805583C5) {
                    OSRestoreInterrupts(level);
                } else {
                    _shutdown_805583C5 = 1;
                    _recFlag_8055748C = 1;
                    DEBUGPrint(lbl_804CED9C, _recCnt_805583BC);
                    OSRestoreInterrupts(level);
                }
            }
                result = 0;
                break;
            case 1:
            case 4:
            {
                int level = OSDisableInterrupts();
                if (!_startup_805583B8) {
                    OSRestoreInterrupts(level);
                } else if (_shutdown_805583C5) {
                    OSRestoreInterrupts(level);
                } else {
                    _shutdown_805583C5 = 1;
                    _recFlag_8055748C = 1;
                    DEBUGPrint(lbl_804CED9C, _recCnt_805583BC);
                    OSRestoreInterrupts(level);
                }
            }
                result = 0;
                break;
            case 6:
            {
                int level = OSDisableInterrupts();
                if (!_startup_805583B8) {
                    OSRestoreInterrupts(level);
                } else if (_shutdown_805583C5) {
                    OSRestoreInterrupts(level);
                } else {
                    _shutdown_805583C5 = 1;
                    _recFlag_8055748C = 1;
                    DEBUGPrint(lbl_804CED9C, _recCnt_805583BC);
                    OSRestoreInterrupts(level);
                }
            }
                result = 0;
                break;
            }
        } else if (status == 5) {
            WUDStopSyncSimple();
            result = 0;
        } else if (status == 4 || status == 1 || status == 2)
            result = 0;
        else if (!status)
            result = 1;
    } else result = 1;
    return result;
}

extern int __SendData(int, void *);
int WPADiSendData(int chan, void *cmd)
{
    unsigned char *p_wpd;
    int level;
    int status;
    int ret = 0;
    unsigned char sleepTime = *(unsigned char *)0x800000f8 + 0x10000000;

    p_wpd = _wpdcb[chan];
    level = OSDisableInterrupts();
    status = *(int *)(p_wpd + 0x8bc);
    OSRestoreInterrupts(level);
    if (status != 0) {
        level = OSDisableInterrupts();
        if (p_wpd[0x8c0] != 0) {
            ret = -2;
        } else {
            __SendData(chan, cmd);
            ret = -2;
        }
    }
    return ret;
}

void WPADiRadioSensitivity(int chan) {
    unsigned char *p = _wpdcb[chan];
    unsigned int packet = 2;
    unsigned short rs;

    rs = (unsigned short)(p[0x983] * 0x9);
    rs += (unsigned short)((*(unsigned short *)(p + 0x984) * 0x64) / packet);
    rs /= 10;
    rs = (unsigned short)((rs > 100) ? 100 : rs);

    p[0x983] = (unsigned char)rs;
    *(unsigned short *)(p + 0x984) = 0;

    if (p[0x8cd]) {
        if (rs > 0x55) {
            p[0x8cd] = 0;
            p[0x8ce] = 0;
        } else if (rs > 0x50) {
            p[0x8ce]++;
            if (p[0x8ce] >= 0x14) {
                p[0x8cd] = 0;
                p[0x8ce] = 0;
            }
        }
    } else {
        if (rs < 0x4b) {
            p[0x8cd] = 1;
            p[0x8ce] = 0;
        } else if (rs < 0x50) {
            p[0x8ce]++;
            if (p[0x8ce] >= 1) {
                p[0x8cd] = 1;
                p[0x8ce] = 0;
            }
        }
    }
}

#pragma global_optimizer off
extern unsigned char _sleepTime;
int CheckButtonCombination(int index)
{
    unsigned char *p;
    unsigned short *info;
    int enabled;
    int level;
    int mode;
    int result = -1;
    p = _wpdcb[index];
    enabled = OSDisableInterrupts();
    info = (unsigned short *)(p + (unsigned char)(*(unsigned char *)(p + 0x8c8) == 0) * 0x60);
    mode = *(int *)(p + 0x8b8);
    if ((unsigned int)(mode - 3) <= 2) {
        if (info[0x50] == 0x1c10)
            result = 1;
    }
    if ((unsigned int)(mode - 6) <= 2) {
        if (info[0x50] == 0x1c10)
            result = 1;
        if (*(signed char *)((unsigned char *)info + 0xc9) != 0)
            result = 0;
        else if (info[0x65] == 0x1450)
            result = 1;
    }
    if (result < 0)
        *(unsigned short *)(p + 0x912) = 0;
    else
        *(unsigned short *)(p + 0x912) += result;
    OSRestoreInterrupts(enabled);
    if (*(unsigned short *)(p + 0x912) > 0x258) {
        p = _wpdcb[index];
        level = OSDisableInterrupts();
        p[0x911] = 0;
        OSRestoreInterrupts(level);
    }
    return 0;
}

void WPADiDisconnect(int index, int);
int IsControllerDataChanged();
extern unsigned char _sleepTime;
long long __OSGetSystemTime(void);
int OSTicksToSeconds(long long);
int WPADControlLed(int, int, void (*)(int, int));
void WPADiCheckContInputs(int chan)
{
    unsigned char *p_wpd;
    int diff = 0;
    int enable;
    int screen = 0;
    int index;
    int ch;
    unsigned char *p_data;

    p_wpd = _wpdcb[chan];
    if (*(int *)(p_wpd + 0x8bc) == -1)
        goto out;

    enable = OSDisableInterrupts();
    index = (unsigned char)((p_wpd[0x8c8]) ? 0 : 1);
    p_data = p_wpd + 0xa0 + index * 0x60;
    diff = IsControllerDataChanged(p_wpd, p_data, p_wpd + 0x40);

    if (diff) {
        memcpy(p_wpd + 0x40, p_data, 0x60);
    }
    if ((signed char)p_wpd[0x69] != 0) {
        memset(p_wpd + 0x40, 0, 0x60);
    }

    OSRestoreInterrupts(enable);
    CheckButtonCombination(chan);

    if (diff) {
        screen = 1;
        *(long long *)(p_wpd + 0x8f0) = __OSGetSystemTime();
    } else if (_sleepTime > 0) {
        long long now = __OSGetSystemTime();
        long long diffTicks = now - *(long long *)(p_wpd + 0x8f0);
        unsigned int ticksPerSec = *(unsigned int *)0x800000f8;
        int sec = (int)(diffTicks / (long long)(ticksPerSec >> 2));
        if (sec > 60 * _sleepTime) {
            index = chan;
            p_wpd = _wpdcb[chan];
            enable = OSDisableInterrupts();
            ch = *(int *)(p_wpd + 0x8bc);
            OSRestoreInterrupts(enable);
            if (ch != -1) {
                enable = OSDisableInterrupts();
                if (p_wpd[0x986] != 0) {
                    OSRestoreInterrupts(enable);
                    return;
                }
                p_wpd[0x986] = 1;
                OSRestoreInterrupts(enable);
                WPADControlLed(chan, 0, DisconnectCallback);
            }
        }
    }

out:
    if (screen) {
        __VIResetRFIdle();
    }
}

#pragma global_optimizer reset

int WPADiManageHandler0(void *arg0, void *arg1) {
    return OSSwitchFiberEx(arg0, arg1, 0, 0, WPADiManageHandler, __WPADiManageHandlerStack + 0x1000);
}

void __ClearControlBlock(int chan)
{
    unsigned char *p = _wpdcb[chan];
    int enabled;

    p[0x8c8] = 0;
    *(int *)(p + 0x850) = 0;
    *(int *)(p + 0x8d4) = 0;
    *(int *)(p + 0x89c) = 0;
    *(int *)(p + 0x8a0) = 0;
    *(int *)(p + 0x8a8) = 0;
    *(int *)(p + 0x8ac) = 0;
    *(int *)(p + 0x8b0) = 0;
    *(int *)(p + 0x8b4) = 0;
    *(int *)(p + 0x8b8) = 0;
    *(int *)(p + 0x8bc) = -1;
    p[0x8c1] = 0xfd;
    p[0x8c2] = 0;
    p[0x911] = 0;
    *(short *)(p + 0x912) = 0;
    p[0x8c0] = 0;
    p[0x8ca] = 12;
    p[0x8cb] = 0;
    p[0x8cc] = 0;
    *(short *)(p + 0x8f8) = 0;
    *(short *)(p + 0x8fa) = 0;
    *(short *)(p + 0x8fc) = 0;
    *(short *)(p + 0x8fe) = 0;
    *(short *)(p + 0x900) = 0;
    *(short *)(p + 0x902) = 0;
    *(long long *)(p + 0x8f0) = __OSGetSystemTime();
    *(long long *)(p + 0x908) = __OSGetSystemTime();
    p[0x910] = 0;
    p[0x8c9] = 0;
    *(int *)(p + 0x8c4) = 0;
    *(int *)(p + 0x974) = 0;
    *(int *)(p + 0x978) = 0;
    *(short *)(p + 0x980) = 0;
    *(int *)(p + 0x97c) = 0;
    p[0x8c3] = 0xff;
    *(int *)(p + 0x8d8) = 0;
    *(int *)(p + 0x8dc) = 0;
    *(int *)(p + 0x8e0) = 0;
    p[0x8cd] = 1;
    p[0x8ce] = 0;
    p[0x8cf] = 0;
    p[0x982] = 0;
    p[0x983] = 0;
    *(short *)(p + 0x984) = 0;
    p[0x986] = 1;
    p[0x98c] = 0;
    *(int *)(p + 0x988) = 0;
    p[0x98e] = 0;
    memset(p + 0x838, 0, 0x18);
    memset(p + 0x934, 0, 0x40);
    memset(p + 0xa0, 0, 0xc0);
    memset(p + 0x40, 0, 0x60);
    memset(p + 0x854, 0, 0x2e);
    memset(p + 0x882, 0, 0x1a);
    memset(p + 0x914, 0, 0x10);
    memset(p + 0x924, 0, 8);
    memset(p + 0x92c, 0, 8);
    memset(p, 0, 0x38);
    *(int *)(p + 0x38) = -1;
    *(int *)(p + 0x3c) = -1;
    *(void **)(p + 0x164) = p + 0x16c;
    *(int *)(p + 0x168) = 0x18;
    *(void **)(p + 0x5f0) = p + 0x5f8;
    *(int *)(p + 0x5f4) = 12;

    enabled = OSDisableInterrupts();
    p[0x160] = 0;
    p[0x161] = 0;
    memset(*(void **)(p + 0x164), 0, *(int *)(p + 0x168) * 0x30);
    OSRestoreInterrupts(enabled);

    enabled = OSDisableInterrupts();
    p[0x5ec] = 0;
    p[0x5ed] = 0;
    memset(*(void **)(p + 0x5f0), 0, *(int *)(p + 0x5f4) * 0x30);
    OSRestoreInterrupts(enabled);

    _wmb[chan].used = 0;
    _wmb[chan].p_buf = 0;
    _wmb[chan].len = 0;
    _wmb[chan].addr = 0;
    _wmb[chan].callback = 0;
    _extCnt[chan] = 0;
    _rumbleCnt[chan] = 0;
}

void WPADInit(void)
{
    unsigned char registered = _regShutdown;
    _startup = 1;
    if (!registered) {
        OSRegisterShutdownFunction(ShutdownFunctionInfo);
        _regShutdown = 1;
    }
    if (WUDInit()) {
        _initialized = 0;
        _recFlag = -1;
        _recCnt = 0x32;
        WPADiInitSub();
    }
}

void WPADStartFastSimpleSync(void)
{
    WUDStartFastSyncSimple();
}

void WPADStopSimpleSync(void)
{
    WUDStopSyncSimple();
}

extern int WUDSetSyncSimpleCallback(int);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
void WPADSetSimpleSyncCallback(int value)
{
    WUDSetSyncSimpleCallback(value);
}

void WPADRegisterAllocator(void) {
    WUDRegisterAllocator();
}

void WPADGetWorkMemorySize(void)
{
    WUDGetAllocatedMemSize();
}

int WUDGetStatus(void);
int WPADGetStatus(void)
{
    return WUDGetStatus();
}

unsigned char fn_80418770(int index)
{
    unsigned char* p = _wpdcb[index];
    int level = OSDisableInterrupts();
    unsigned char value = p[0x983];
    OSRestoreInterrupts(level);
    return value;
}

unsigned char WPADGetSensorBarPosition(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char state = _sensorBarPos;
    OSRestoreInterrupts(enabled);
    return state;
}

extern unsigned int _WUDGetDevAddr(unsigned int index);
void setupCallback(int index, int channel)
{
    int ch;
    unsigned char *p;
    int level;
    unsigned char addr[6];
    void *key;
    p = _wpdcb[index];
    if (channel == -1)
        return;
    if (channel == 0) {
        *(int *)(p + 0x8dc) = 1;
        {
            void (*cb)(void) = *(void (**)(void))(p + 0x8a4);
            if (cb != 0)
                cb();
        }
    } else {
        int r;
        level = OSDisableInterrupts();
        r = *(int *)(p + 0x8bc);
        OSRestoreInterrupts(level);
        if (r == -1)
            return;
        p = _wpdcb[index];
        level = OSDisableInterrupts();
        ch = p[0x8c3];
        OSRestoreInterrupts(level);
        key = (void *)_WUDGetDevAddr(ch);
        if (key != 0)
            memcpy(addr, key, 6);
        else
            memset(addr, 0, 6);
        btm_remove_acl(addr);
    }
}

void abortConnCallback(int index, int result)
{
    int ch;
    unsigned char *dev;
    int level, status;
    unsigned char *p = _wpdcb[index];
    unsigned char addr[6];
    void *key;

    if (result == 0)
        return;
    level = OSDisableInterrupts();
    p[0x160] = 0;
    p[0x161] = 0;
    memset(*(void **)(p + 0x164), 0, *(int *)(p + 0x168) * 0x30);
    OSRestoreInterrupts(level);
    if (result == -1)
        return;
    p = _wpdcb[index];
    level = OSDisableInterrupts();
    status = *(int *)(p + 0x8bc);
    OSRestoreInterrupts(level);
    if (status == -1)
        return;
    dev = _wpdcb[index];
    level = OSDisableInterrupts();
    ch = dev[0x8c3];
    OSRestoreInterrupts(level);
    key = (void *)_WUDGetDevAddr(ch);
    if (key)
        memcpy(addr, key, 6);
    else
        memset(addr, 0, 6);
    btm_remove_acl(addr);
}

extern unsigned char _scArray[], _scFlush;
extern unsigned char _chan_active_state[4];
int WPADiRetrieveChannel(unsigned int index)
{
    void *addr = (void *)_WUDGetDevAddr(index);
    int i;
    for (i = 0; i < 4; i++) {
        if (memcmp(&_scArray[(10 + i) * 0x46] + 1, addr, 6) == 0 && !_chan_active_state[i]) {
            _chan_active_state[i] = 1;
            return i;
        }
    }
    for (i = 0; i < 4; i++) {
        if (!_chan_active_state[i]) {
            _chan_active_state[i] = 1;
            memcpy(_scArray + (i + 10) * 0x46 + 1, addr, 6);
            _scFlush = 1;
            return i;
        }
    }
    return -1;
}

extern char lbl_804CECE8[];
extern void fn_804189A0(int, int);
extern void WPADSetAutoSamplingBuf(int, void *, unsigned int);
void fn_80419388(unsigned char *dev, int connected)
{
    char *strings = lbl_804CECE8;
    WPADCommand_8041 current;
    unsigned char handle = dev[0x56];
    unsigned char *cb;
    int chan;
    WPADCmdQueue_8041 *q;
    if (connected) {
        WPADCommand_8041 copy, cmd;
        unsigned int addr;
        unsigned short len;
        int level;
        DEBUGPrint(strings + 0x19c);
        chan = WPADiRetrieveChannel(handle);
        ((signed char *)_dev_handle_index)[handle] = chan;
        cb = _wpdcb[chan];
        __ClearControlBlock(chan);
        if (!memcmp(dev, strings + 0x1b4, 16))
            cb[0x8c1] = 0;
        else
            cb[0x8c1] = 0xfb;
        cb[0x8c3] = handle;
        *(int *)(cb + 0x8b8) = 0;
        *(int *)(cb + 0x8d8) = 1;
        *(int *)(cb + 0x8bc) = 0;
        cb[0x983] = 100;
        cb[0x986] = 0;
        cb[0x98d] = 0;
        addr = 0x1770;
        len = 1;
        cmd.command = 0x17;
        cmd.len = 6;
        cmd.callback = fn_804189A0;
        memcpy(cmd.data, &addr, 4);
        memcpy(cmd.data + 4, &len, 2);
        cmd.readBuf = cb + 0x934;
        cmd.readLen = len;
        cmd.readAddr = addr;
        copy = cmd;
        level = OSDisableInterrupts();
        {
            int inner = OSDisableInterrupts();
        signed char count = ((WPADCmdQueue_8041 *)(cb + 0x160))->tail - ((WPADCmdQueue_8041 *)(cb + 0x160))->head;
        if (count < 0) count += ((WPADCmdQueue_8041 *)(cb + 0x160))->cmdlen;
        OSRestoreInterrupts(inner);
            if (((WPADCmdQueue_8041 *)(cb + 0x160))->cmdlen - 1 == count) {
                OSRestoreInterrupts(level);
            } else {
                memset(((WPADCmdQueue_8041 *)(cb + 0x160))->cmd + ((WPADCmdQueue_8041 *)(cb + 0x160))->tail * 0x30, 0, 0x30);
                memcpy(((WPADCmdQueue_8041 *)(cb + 0x160))->cmd + ((WPADCmdQueue_8041 *)(cb + 0x160))->tail * 0x30, &copy, 0x30);
                ((WPADCmdQueue_8041 *)(cb + 0x160))->tail = ((WPADCmdQueue_8041 *)(cb + 0x160))->tail == ((WPADCmdQueue_8041 *)(cb + 0x160))->cmdlen - 1 ? 0 : ((WPADCmdQueue_8041 *)(cb + 0x160))->tail + 1;
                OSRestoreInterrupts(level);
            }
        }
        __VIResetRFIdle();
    } else {
        int found;
        unsigned char *cb;
        DEBUGPrint(strings + 0x1c8);
        chan = (signed char)((signed char *)_dev_handle_index)[handle];
        ((signed char *)_dev_handle_index)[handle] = -1;
        if (chan != -1) {
        cb = _wpdcb[chan];
        *(int *)(cb + 0x8bc) = -1;
        if ((*(void (**)(int, int))(cb + 0x89c)))
            (*(void (**)(int, int))(cb + 0x89c))(chan, -1);
        else if ((*(void (**)(int, int))(lbl_805506F0 + chan * 20 + 16)))
            (*(void (**)(int, int))(lbl_805506F0 + chan * 20 + 16))(chan, -1);
        do {
            int level = OSDisableInterrupts();
            int inner = OSDisableInterrupts();
        signed char count = ((WPADCmdQueue_8041 *)(cb + 0x160))->tail - ((WPADCmdQueue_8041 *)(cb + 0x160))->head;
        if (count < 0) count += ((WPADCmdQueue_8041 *)(cb + 0x160))->cmdlen;
        OSRestoreInterrupts(inner);
            if (!count) {
                OSRestoreInterrupts(level);
                found = 0;
            } else {
                memcpy(&current, ((WPADCmdQueue_8041 *)(cb + 0x160))->cmd + ((WPADCmdQueue_8041 *)(cb + 0x160))->head * 0x30, 0x30);
                OSRestoreInterrupts(level);
                found = 1;
            }
            if (found) {
                if (current.callback) current.callback(chan, -1);
                level = OSDisableInterrupts();
                inner = OSDisableInterrupts();
                count = ((WPADCmdQueue_8041 *)(cb + 0x160))->tail - ((WPADCmdQueue_8041 *)(cb + 0x160))->head;
                if (count < 0) count += ((WPADCmdQueue_8041 *)(cb + 0x160))->cmdlen;
                OSRestoreInterrupts(inner);
                if (!count) {
                    OSRestoreInterrupts(level);
                } else {
                    memset(((WPADCmdQueue_8041 *)(cb + 0x160))->cmd + ((WPADCmdQueue_8041 *)(cb + 0x160))->head * 0x30, 0, 0x30);
                    ((WPADCmdQueue_8041 *)(cb + 0x160))->head = ((WPADCmdQueue_8041 *)(cb + 0x160))->head == ((WPADCmdQueue_8041 *)(cb + 0x160))->cmdlen - 1 ? 0 : ((WPADCmdQueue_8041 *)(cb + 0x160))->head + 1;
                    OSRestoreInterrupts(level);
                }
            }
        } while (found);
        DEBUGPrint(strings + 0x1e0);
        if (*(void **)(cb + 0x8ac))
            WPADSetAutoSamplingBuf(chan, *(void **)(cb + 0x8ac), *(unsigned int *)(cb + 0x8b4));
        __ClearControlBlock(chan);
        _chan_active_state[chan] = 0;
        if ((*(void (**)(int, int))(cb + 0x8a4))) (*(void (**)(int, int))(cb + 0x8a4))(chan, -1);
        } else {
            DEBUGPrint(strings + 0x1f8);
        }
    }
}

void WPADiRecvCallback(int index)
{
    unsigned char v;
    int r;
    v = _dev_handle_index[index];
    if (v > 4) {
        DEBUGPrint(lbl_804CEF40, v);
        return;
    }
    r = WPADiHIDParser(v);
    if (r != 0)
        DEBUGPrint(lbl_804CEF28, r);
}

void WPADGetAccGravityUnit(int index, int type, unsigned short *out)
{
    unsigned char *p = _wpdcb[index];
    int enabled = OSDisableInterrupts();
    if (out) {
        switch (type) {
        case 0:
            out[0] = *(short *)(p + 0x87a) - *(short *)(p + 0x874);
            out[1] = *(short *)(p + 0x87c) - *(short *)(p + 0x876);
            out[2] = *(short *)(p + 0x87e) - *(short *)(p + 0x878);
            break;
        case 1:
            out[0] = *(short *)(p + 0x894) - *(short *)(p + 0x88e);
            out[1] = *(short *)(p + 0x896) - *(short *)(p + 0x890);
            out[2] = *(short *)(p + 0x898) - *(short *)(p + 0x892);
            break;
        }
    }
    OSRestoreInterrupts(enabled);
}

extern unsigned char *_wpdcb[];
void DisconnectCallback(int index, int channel)
{
    unsigned char *p = _wpdcb[index];
    if (channel == -1)
        return;
    BTA_HhClose(p[0x8c3]);
}

extern unsigned char _scArray[];
extern unsigned char _scFlush;
void DisconnectCallback(int, int);
void WPADDisconnect(int index)
{
    int level;
    int ch;
    unsigned char *p;
    memset(_scArray + (index + 10) * 0x46 + 1, 0, 0x46);
    _scFlush = 1;
    p = _wpdcb[index];
    level = OSDisableInterrupts();
    ch = *(int *)(p + 0x8bc);
    OSRestoreInterrupts(level);
    if (ch == -1)
        return;
    level = OSDisableInterrupts();
    if (p[0x986] != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    p[0x986] = 1;
    OSRestoreInterrupts(level);
    WPADControlLed(index, 0, DisconnectCallback);
}

int WPADProbe(int index, int* out)
{
    unsigned char* p = _wpdcb[index];
    int level = OSDisableInterrupts();
    int r;
    if (out != 0)
        *out = p[0x8c1];
    r = *(int*)(p + 0x8bc);
    if (r != -1) {
        if (p[0x8c1] == 0xfd) {
            r = -1;
        } else if (*(int*)(p + 0x8dc) == 0) {
            r = -2;
        }
    }
    OSRestoreInterrupts(level);
    return r;
}

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int WPADSetSamplingCallback(int idx, int value)
{
    int level;
    unsigned char* p;
    int old;
    DEBUGPrint(lbl_804CEF6C);
    level = OSDisableInterrupts();
    p = _wpdcb[idx];
    old = *(int*)(p + 0x8a8);
    *(int*)(p + 0x8a8) = value;
    OSRestoreInterrupts(level);
    return old;
}

int WPADSetConnectCallback(int idx, int value)
{
    int level;
    unsigned char* p;
    int old;
    DEBUGPrint(lbl_804CEF88);
    level = OSDisableInterrupts();
    p = _wpdcb[idx];
    old = *(int*)(p + 0x8a4);
    *(int*)(p + 0x8a4) = value;
    OSRestoreInterrupts(level);
    return old;
}

int WPADSetExtensionCallback(int idx, int value)
{
    int level;
    unsigned char* p;
    int old;
    DEBUGPrint(lbl_804CEFA4);
    level = OSDisableInterrupts();
    p = _wpdcb[idx];
    old = *(int*)(p + 0x8a0);
    *(int*)(p + 0x8a0) = value;
    OSRestoreInterrupts(level);
    return old;
}

int WPADGetDataFormat(int index)
{
    int level = OSDisableInterrupts();
    int value = *(int *)(_wpdcb[index] + 0x8b8);
    OSRestoreInterrupts(level);
    return value;
}

int fn_8041D6B8(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value)
{
    unsigned char *p = _wpdcb[index];
    int level = OSDisableInterrupts();
    int result = *(int *)(p + 0x8bc);
    int ready = *(int *)(p + 0x8dc);
    unsigned int current = *(unsigned int *)(p + 0x8b8);
    OSRestoreInterrupts(level);
    if (result != -1) {
        if (ready == 0) {
            result = -2;
        } else if (current != value) {
            if (fn_8041D6B8(p + 0x160, value, p[0x98e], 0) == 0) {
                result = -2;
            } else {
                level = OSDisableInterrupts();
                *(unsigned int *)(p + 0x8b8) = value;
                OSRestoreInterrupts(level);
                result = 0;
            }
        } else {
            result = 0;
        }
    }
    return result;
}

void __infoCallback(int index, int status)
{
    unsigned char *entry = _wpdcb[index];
    void (**callback)(int, int) = (void (**)(int, int))(entry + 0x988);
    if (*callback != 0)
        (*callback)(index, status);
    *callback = 0;
    entry[0x98c] = 0;
}

int WPADGetInfoAsync(int chan, int pInfo, void (*callback)(int, int))
{
    unsigned char* p_wpd = _wpdcb[chan];
    int level;
    int status;
    int setup;
    int locked;

    level = OSDisableInterrupts();
    setup = *(int *)(p_wpd + 0x8dc);
    status = *(int *)(p_wpd + 0x8bc);
    locked = p_wpd[0x98c];
    OSRestoreInterrupts(level);

    if (status != -1) {
        if (setup) {
            if (!locked) {
                WPADCommand_8041 cmd;
                int busy;
                int pushed;
                signed char curr;

                level = OSDisableInterrupts();
                p_wpd[0x98c] = 1;
                *(void **)(p_wpd + 0x988) = callback;
                OSRestoreInterrupts(level);
                cmd.command = 0x15;
                cmd.len = 1;
                cmd.callback = __infoCallback;
                busy = 0;
                level = OSDisableInterrupts();
                level = OSDisableInterrupts();
                curr = (signed char)(*(signed char *)(p_wpd + 0x160) - *(signed char *)(p_wpd + 0x161));
                if (curr < 0) {
                    curr = (signed char)(curr + *(int *)(p_wpd + 0x168));
                }
                if ((unsigned int)(*(int *)(p_wpd + 0x168) - 1) == (unsigned int)curr) {
                    OSRestoreInterrupts(level);
                    busy = 0;
                } else {
                    memset(*(unsigned char **)(p_wpd + 0x164) + *(signed char *)(p_wpd + 0x161) * 0x30, 0, 0x30);
                    memcpy(*(unsigned char **)(p_wpd + 0x164) + *(signed char *)(p_wpd + 0x161) * 0x30, &cmd, 0x30);
                    *(signed char *)(p_wpd + 0x161) = (signed char)((*(signed char *)(p_wpd + 0x161) == *(int *)(p_wpd + 0x168) - 1) ? 0 : *(signed char *)(p_wpd + 0x161) + 1);
                    OSRestoreInterrupts(level);
                    busy = 1;
                }
                pushed = busy;
                if (pushed) {
                    status = 0;
                } else {
                    status = -2;
                }
            } else {
                status = -2;
            }
        } else {
            status = -2;
        }
    }
    if (status != 0 && callback)
        callback(chan, status);
    return status;
}

void WPADControlMotor(int index, int enabled)
{
    extern unsigned int _rumble;
    unsigned char *entry = _wpdcb[index];
    int interrupts = OSDisableInterrupts();
    int *state = (int *)(entry + 0x8d4);

    if (*(int *)(entry + 0x8bc) == -1) {
        OSRestoreInterrupts(interrupts);
        return;
    }
    if (_rumble == 0 && (enabled != 0 || *state != 1)) {
        OSRestoreInterrupts(interrupts);
        return;
    }
    if ((enabled == 0 && *state == 0) || ((unsigned int)enabled == 1 && *state == 1)) {
        OSRestoreInterrupts(interrupts);
        return;
    }
    *state = ((0U - enabled) | enabled) >> 31;
    *(int *)(entry + 0x8d0) = 1;
    OSRestoreInterrupts(interrupts);
}

void WPADEnableMotor(int enable)
{
    extern unsigned int _rumble;
    int interrupts = OSDisableInterrupts();

    _rumble = enable;
    OSRestoreInterrupts(interrupts);
}

extern unsigned int _rumble;
unsigned int WPADIsMotorEnabled(void)
{
    int enabled = OSDisableInterrupts();
    unsigned int value = _rumble;
    OSRestoreInterrupts(enabled);
    return value;
}

int WPADControlLed(int chan, int pattern, void (*callback)(int, int))
{
    unsigned char *p_wpd = _wpdcb[chan];
    int result;
    int enable;
    int setup;
    int busy;
    signed char curr;

    enable = OSDisableInterrupts();
    result = *(int *)(p_wpd + 0x8bc);
    setup = *(int *)(p_wpd + 0x8dc);
    OSRestoreInterrupts(enable);

    if (result != -1) {
        if (!setup) {
            result = -2;
        } else {
            WPADCommand_8041 cmd;
            cmd.command = 0x11;
            cmd.len = 1;
            cmd.data[0] = (unsigned char)(pattern << 4);
            cmd.callback = callback;
            busy = 0;
            enable = OSDisableInterrupts();
            enable = OSDisableInterrupts();
            curr = (signed char)(*(signed char *)(p_wpd + 0x161) - *(signed char *)(p_wpd + 0x160));
            if (curr < 0) {
                curr = (signed char)(curr + *(int *)(p_wpd + 0x168));
            }
            if ((unsigned int)(*(int *)(p_wpd + 0x168) - 1) == (unsigned int)curr) {
                OSRestoreInterrupts(enable);
                busy = 0;
            } else {
                memset(*(unsigned char **)(p_wpd + 0x164) + *(signed char *)(p_wpd + 0x161) * 0x30, 0, 0x30);
                memcpy(*(unsigned char **)(p_wpd + 0x164) + *(signed char *)(p_wpd + 0x161) * 0x30, &cmd, 0x30);
                *(signed char *)(p_wpd + 0x161) = (signed char)((*(signed char *)(p_wpd + 0x161) == *(int *)(p_wpd + 0x168) - 1) ? 0 : *(signed char *)(p_wpd + 0x161) + 1);
                OSRestoreInterrupts(enable);
                busy = 1;
            }
            result = (busy) ? 0 : -2;
        }
    }

    if (result != 0) {
        if (callback) {
            callback(chan, result);
        }
    }
    return result;
}

#pragma global_optimizer off
int WPADSaveConfig(void (*callback)(int))
{
    extern unsigned char _speakerVolume;
    unsigned int flags;
    unsigned int active;
    unsigned int mode;
    int enabled;
    if (SCCheckStatus() != 0)
        return 0;
    enabled = OSDisableInterrupts();
    flags = _rumble;
    mode = _speakerVolume;
    active = flags != 0;
    OSRestoreInterrupts(enabled);
    mode = SCSetWpadSpeakerVolume(mode) & 1;
    mode &= ((int (*)(int))SCSetWpadMotorMode)(active);
    if (mode)
        SCFlushAsync(callback);
    else if (callback)
        callback(2);
    return mode;
}

int __cntlzw(unsigned int);
void WPADRead(int chan, void *status)
{
    unsigned char *p_data;
    unsigned char *p;
    unsigned char *p_wpd;
    int enable;
    unsigned char index;
    unsigned int fmt;
    char err;

    enable = OSDisableInterrupts();
    p_wpd = _wpdcb[chan];
    index = (unsigned char)((unsigned int)__cntlzw(*(unsigned char *)(p_wpd + 0x8c8)) >> 5);
    p = p_wpd + index * 0x60 + 0xa0;
    err = *(signed char *)(p + 0x29);
    p_data = p;
    switch (err) {
    case 0:
        fmt = *(unsigned int *)(p_wpd + 0x8b8);
        if (fmt <= 2) {
            memcpy(status, p_data, 0x2a);
        } else if (fmt - 3 <= 2) {
            memcpy(status, p_data, 0x32);
        } else if (fmt - 6 <= 2) {
            memcpy(status, p_data, 0x36);
        } else {
            memcpy(status, p_data, 0x5a);
        }
        break;
    case -2:
    case -7:
        memcpy(status, p_data, 0x2a);
        break;
    default:
        fmt = *(unsigned int *)(p_wpd + 0x8b8);
        if (fmt <= 2) {
            memset(status, 0, 0x2a);
        } else if (fmt - 3 <= 2) {
            memset(status, 0, 0x32);
        } else if (fmt - 6 <= 2) {
            memset(status, 0, 0x36);
        } else {
            memset(status, 0, 0x5a);
        }
        *(unsigned char *)((unsigned char *)status + 0x29) = *(unsigned char *)(p_data + 0x29);
        break;
    }
    OSRestoreInterrupts(enable);
}

extern char lbl_804CEFC0[];
void WPADSetAutoSamplingBuf(int chan, void *buf, unsigned int len)
{
    unsigned char *p;
    int err;
    int size, i;
    unsigned int j;
    int mode;

    DEBUGPrint(lbl_804CEFC0);
    err = OSDisableInterrupts();
    p = _wpdcb[chan];
    i = -4;
    if (*(int *)(p + 0x8bc) != -1) {
        size = 0x2a;
    } else {
        i = -1;
        mode = *(int *)(p + 0x8b8);
        if ((unsigned int)mode <= 2) {
            size = 0x2a;
        } else if (mode - 3 <= 2) {
            size = 0x32;
        } else if (mode - 6 <= 2) {
            size = 0x36;
        } else {
            size = 0x5a;
        }
    }
    if (buf != 0) {
        memset(buf, 0, (unsigned int)size * len);
        for (j = 0; (int)j < (int)len; j++) {
            *((unsigned char *)buf + j * size + 0x29) = i;
        }
    }
    *(int *)(p + 0x8b0) = -1;
    *(int *)(p + 0x8b4) = len;
    *(int *)(p + 0x8ac) = (int)buf;
    OSRestoreInterrupts(err);
}

#pragma global_optimizer reset
unsigned int WPADGetLatestIndexInBuf(int index)
{
    int enabled = OSDisableInterrupts();
    unsigned int value = *(unsigned int *)(_wpdcb[index] + 0x8b0);
    OSRestoreInterrupts(enabled);
    return value & ~((int)~((value + 1) | (-1 - value)) >> 31);
}

void WPADiExcludeButton(void *a)
{
    int chan = (int)a;
    unsigned char *cb;
    unsigned short *p;
    unsigned short v;
    int enabled;

    cb = _wpdcb[chan];
    enabled = OSDisableInterrupts();
    p = (unsigned short *)(cb + (unsigned char)(*(unsigned char *)(cb + 0x8c8) == 0) * 0x60);
    v = p[0x50];
    if ((v & 3) == 3) {
        v &= ~2;
        p[0x50] = v;
    }
    v = p[0x50];
    if ((v & 0xc) == 0xc) {
        v &= ~4;
        p[0x50] = v;
    }
    if (*(unsigned int *)(cb + 0x8b8) - 6 <= 2) {
        v = p[0x65];
        if ((v & 0x8002) == 0x8002) {
            v &= 0x7fff;
            p[0x65] = v;
        }
        v = p[0x65];
        if ((v & 0x4001) == 0x4001) {
            v &= ~0x4000;
            p[0x65] = v;
        }
    }
    OSRestoreInterrupts(enabled);
}

void WPADiCopyOut(void *chanp)
{
    unsigned char *cb = _wpdcb[(int)chanp];
    int enabled;
    unsigned char *p;

    enabled = OSDisableInterrupts();
    p = cb + 0xa0 + (cb[0x8c8] ? 0 : 0x60);
    if (cb[0x8ac] == 0) {
        goto out;
    }
    if (*(int *)(cb + 0x8b0) + 1 < *(int *)(cb + 0x8b4)) {
        *(int *)(cb + 0x8b0) = *(int *)(cb + 0x8b0) + 1;
    } else {
        *(int *)(cb + 0x8b0) = 0;
    }
    if (*(int *)(cb + 0x8b8) < 3) {
        memcpy(cb + 0x8ac + *(int *)(cb + 0x8b0) * 0x2a, cb + 0x8ac, 0x2a);
    } else if (*(int *)(cb + 0x8b8) < 6) {
        memcpy(cb + 0x8ac + *(int *)(cb + 0x8b0) * 0x32, cb + 0x8ac, (signed char)p[0x29] ? 0x2a : 0x32);
    } else if (*(int *)(cb + 0x8b8) < 9) {
        memcpy(cb + 0x8ac + *(int *)(cb + 0x8b0) * 0x36, cb + 0x8ac, (signed char)p[0x29] ? 0x2a : 0x36);
    } else {
        memcpy(cb + 0x8ac + *(int *)(cb + 0x8b0) * 0x5a, cb + 0x8ac, (signed char)p[0x29] ? 0x2a : 0x5a);
    }
    if (*(void **)(cb + 0x8a8) != 0) {
        ((void (*)(void *)) * (void **)(cb + 0x8a8))(chanp);
    }
out:
    *(unsigned short *)(cb + 0x984) = *(unsigned short *)(cb + 0x984) + 1;
    OSRestoreInterrupts(enabled);
}

int WPADIsSpeakerEnabled(int index)
{
    unsigned char *p = _wpdcb[index];
    int enabled = OSDisableInterrupts();
    int value = *(int *)(p + 0x83c);
    OSRestoreInterrupts(enabled);
    return value;
}

unsigned char WPADGetSpeakerVolume(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char state = _speakerVolume;
    OSRestoreInterrupts(enabled);
    return state;
}

#pragma global_optimizer off
extern unsigned char _speakerVolume;
void WPADSetSpeakerVolume(unsigned int value)
{
    int enabled = OSDisableInterrupts();
    unsigned int level = value;
    if (value == 0) level = 0;
    if (value >= 0x7f) level = 0x7f;
    _speakerVolume = level;
    OSRestoreInterrupts(enabled);
}

extern unsigned char WUDGetBufferStatus(void);
extern int _WUDGetQueuedSize(signed char chan);
extern int _WUDGetNotAckedSize(signed char chan);
extern unsigned char _WUDGetLinkNumber(void);
int IsBusyStream(int index)
{
    unsigned char *p;
    int enabled;
    int level;
    unsigned char flag;
    unsigned char dev;
    unsigned char bufstat;
    int conn;
    unsigned char handle;
    signed char a;
    int notacked;
    int link;

    p = _wpdcb[index];
    enabled = OSDisableInterrupts();
    flag = p[0x8cd];
    dev = p[0x8c1];
    bufstat = WUDGetBufferStatus();
    level = OSDisableInterrupts();
    a = (signed char)(p[0x161] - p[0x160]);
    if (a < 0)
        a = (signed char)(a + *(int *)(p + 0x168));
    OSRestoreInterrupts(level);
    p = _wpdcb[index];
    level = OSDisableInterrupts();
    conn = *(int *)(p + 0x8bc);
    handle = p[0x8c3];
    OSRestoreInterrupts(level);
    if (conn != -1)
        _WUDGetQueuedSize(handle);
    p = _wpdcb[index];
    level = OSDisableInterrupts();
    conn = *(int *)(p + 0x8bc);
    handle = p[0x8c3];
    OSRestoreInterrupts(level);
    if (conn == -1)
        notacked = 0;
    else
        notacked = _WUDGetNotAckedSize(handle);
    dev = p[0x8cf];
    link = _WUDGetLinkNumber();
    OSRestoreInterrupts(enabled);
    if (!flag && (unsigned short)notacked <= 3 && bufstat != 10 &&
        bufstat < link * 2 + 2 && dev != 0xff && a >= 0x15 && dev < 0xfe)
        return 1;
    return 0;
}

int IsBusyStream(int index);
int WPADCanSendStreamData(int index)
{
    unsigned char *p = _wpdcb[index];
    int enabled = OSDisableInterrupts();
    int handle = *(int *)(p + 0x8bc);
    int state = *(int *)(p + 0x8dc);
    OSRestoreInterrupts(enabled);
    if (handle == -1 || state == 0 || IsBusyStream(index) != 0)
        return 0;
    return 1;
}

extern int IsBusyStream(int);
#pragma optimize_for_size off
int WPADSendStreamData(int chan, void *p_data, unsigned short len)
{
    unsigned char *p_wpd;
    int enable;
    int result;
    int setup;
    signed char curr;
    unsigned char tmp;
    WPADCommand_8041 cmd;

    p_wpd = _wpdcb[chan];
    enable = OSDisableInterrupts();
    result = *(int *)(p_wpd + 0x8bc);
    setup = *(int *)(p_wpd + 0x8dc);
    OSRestoreInterrupts(enable);

    if (result == -1) {
        return -1;
    }
    if (setup == 0) {
        return -2;
    }
    if (IsBusyStream(chan) != 0) {
        return -2;
    }

    tmp = (unsigned char)(len << 4);
    cmd.command = 0x18;
    cmd.len = 0x15;
    cmd.data[0] = tmp;
    cmd.callback = 0;
    memcpy(&cmd.data[1], p_data, len);

    enable = OSDisableInterrupts();
    OSRestoreInterrupts(OSDisableInterrupts());
    curr = (signed char)(*(signed char *)(p_wpd + 0x161) - *(signed char *)(p_wpd + 0x160));
    if (curr < 0) {
        curr = (signed char)(curr + *(int *)(p_wpd + 0x168));
    }
    OSRestoreInterrupts(enable);
    if ((unsigned int)(*(int *)(p_wpd + 0x168) - 1) == (unsigned int)curr) {
        OSRestoreInterrupts(enable);
        result = 0;
    } else {
        memset(*(unsigned char **)(p_wpd + 0x164) + *(signed char *)(p_wpd + 0x161) * 0x30, 0, 0x30);
        memcpy(*(unsigned char **)(p_wpd + 0x164) + *(signed char *)(p_wpd + 0x161) * 0x30, &cmd, 0x30);
        curr = *(signed char *)(p_wpd + 0x161);
        *(signed char *)(p_wpd + 0x161) = (signed char)((curr == *(int *)(p_wpd + 0x168) - 1) ? 0 : curr + 1);
        OSRestoreInterrupts(enable);
        result = 1;
    }
    if (result == 0) {
        return -2;
    }

    enable = OSDisableInterrupts();
    *(unsigned char *)(p_wpd + 0x8cf) = *(unsigned char *)(p_wpd + 0x8cf) + 1;
    OSRestoreInterrupts(enable);
    return 0;
}

extern unsigned char _dpdSensitivity;
unsigned char WPADGetDpdSensitivity(void)
{
    return _dpdSensitivity;
}

int WPADIsDpdEnabled(int index)
{
    unsigned char *p = _wpdcb[index];
    int enabled = OSDisableInterrupts();
    int value = *(int *)(p + 0x838);
    OSRestoreInterrupts(enabled);
    return value;
}

char *l2cu_find_lcb_by_bd_addr(void *);
void l2cu_create_conn_after_switch(void *);
void __dpdCb(int index)
{
    unsigned char *p = _wpdcb[index];
    p[0x8cb] = p[0x8cc];
    *(int *)(p + 0x838) = p[0x8cc] != 0;
}

extern long long __OSGetSystemTime(void);
extern void *GKI_getbuf(int n);
extern void BTA_HhSendData(unsigned short a, int b);
extern const char lbl_804CEFDC[];
int __SendData(int chan, void *vcmd)
{
    WPADCommand_8041x *cmd = (WPADCommand_8041x *)vcmd;
    unsigned int command;
    int len;
    unsigned char *p_wpd;
    int level;
    int handle;
    int i;
    int buf;
    int status;
    int flags;
    int sendBuf;

    command = cmd->command;
    len = cmd->len;
    handle = chan;
    level = OSDisableInterrupts();
    p_wpd = _wpdcb[chan];
    i = (signed char)p_wpd[0x8c3];
    status = *(int *)(p_wpd + 0x8bc);
    if (i < 0) {
        OSRestoreInterrupts(level);
    } else {
        *(int *)(p_wpd + 0x8bc) = -2;
        flags = *(int *)(p_wpd + 0x8d4) & _rumble;
        OSRestoreInterrupts(level);
        if (command == 0x10) {
            level = OSDisableInterrupts();
            *(int *)(p_wpd + 0x8bc) = status;
            OSRestoreInterrupts(level);
        } else if (command == 0x18) {
            level = OSDisableInterrupts();
            *(int *)(p_wpd + 0x8bc) = status;
            p_wpd[0x8cf] = p_wpd[0x8cf] - 1;
            OSRestoreInterrupts(level);
        } else {
            level = OSDisableInterrupts();
            switch (command) {
            case 0x15:
                *(int *)(p_wpd + 0x97c) = 0;
                *(int *)(p_wpd + 0x978) = *(int *)((char *)cmd + 0x24);
                *(unsigned short *)(p_wpd + 0x980) = *(unsigned short *)((char *)cmd + 0x20);
                *(int *)(p_wpd + 0x974) = *(int *)((char *)cmd + 0x1c);
                break;
            case 0x17:
                *(int *)(p_wpd + 0x8bc) = status;
                *(int *)(p_wpd + 0x850) = *(int *)((char *)cmd + 0x28);
                p_wpd[0x8c0] = 1;
                break;
            case 0xff: {
                unsigned int now;
                int lo;
                memcpy(&lo, (char *)cmd + 4, 4);
                now = (unsigned int)__OSGetSystemTime();
                *(int *)(p_wpd + 0x90c) = now + lo;
                *(int *)(p_wpd + 0x908) = (int)((now + lo) >> 32);
                p_wpd[0x910] = 1;
                return 0;
            }
            default:
                ((unsigned char *)cmd + 4)[0] |= 2;
                *(int *)(p_wpd + 0x89c) = *(int *)((char *)cmd + 0x2c);
                p_wpd[0x987] = command;
                {
                    unsigned int now = (unsigned int)__OSGetSystemTime();
                    unsigned int ticks = *(unsigned int *)0x800000f8;
                    *(int *)(p_wpd + 0x90c) = ticks + now;
                    *(int *)(p_wpd + 0x908) = (int)((ticks + now) >> 32);
                    p_wpd[0x910] = 0;
                }
                break;
            }
            OSRestoreInterrupts(level);
        }
    }
    DEBUGPrint(lbl_804CEFDC, i, command, 1);
    sendBuf = (int)GKI_getbuf((unsigned char)(len + 0x12));
    *(unsigned short *)(sendBuf + 2) = (unsigned char)(len + 1);
    *(unsigned short *)(sendBuf + 4) = 0xa;
    buf = sendBuf + 0x12;
    *(signed char *)buf = command;
    memcpy((char *)buf + 1, cmd->data, len);
    if (flags != 0) {
        *(unsigned char *)(buf + 1) |= 1;
    } else {
        *(unsigned char *)(buf + 1) &= ~1;
    }
    BTA_HhSendData(i, sendBuf);
    return 0;
}

int fn_8041D6B8(void *queue, unsigned int cmd, unsigned char length, int callback)
{
    char buf[0x30];
    int enabled;
    signed char curr;

    *(unsigned int *)buf = 0x16;
    *(unsigned short *)(buf + 0x1a) = 0x15;
    memset(buf, 0, 0x30);
    if (cmd <= 9) {
        switch (cmd) {
        case 0: buf[5] = 0x30; break;
        case 1: buf[5] = 0x31; break;
        case 2: buf[5] = 0x33; break;
        case 3: buf[5] = 0x32; break;
        case 4: buf[5] = 0x35; break;
        case 5: buf[5] = 0x37; break;
        case 6: buf[5] = 0x32; break;
        case 7: buf[5] = 0x35; break;
        case 8: buf[5] = 0x37; break;
        case 9: buf[5] = 0x3e; break;
        }
    }
    *(int *)(buf + 0x2c) = callback;

    enabled = OSDisableInterrupts();
    {
        unsigned char *q = *(unsigned char **)((unsigned char *)queue + 4);
        signed char *head = (signed char *)queue;
        signed char *tail = (signed char *)queue + 1;
        int cap = *(int *)((unsigned char *)queue + 8);

        curr = (signed char)(*tail - *head);
        if (curr < 0)
            curr = (signed char)(curr + cap);
        if ((unsigned int)(cap - 1) == (unsigned int)curr) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        memset(q + (signed char)*tail * 0x30, 0, 0x30);
        memcpy(q + (signed char)*tail * 0x30, buf, 0x30);
        *tail = (signed char)((*tail == (signed char)(cap - 1)) ? 0 : *tail + 1);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

int WPADiSendWriteDataCmd(unsigned char *queue, unsigned char cmd, unsigned int addr, int callback)
{
    unsigned char length = 1;
    WPADCommand_8041 c;
    int result;
    int enabled;
    signed char curr;
    c.command = 0x16;
    c.len = 0x15;
    c.callback = (void (*)(int, int))callback;
    memcpy(c.data, &addr, sizeof(addr));
    memcpy(c.data + 4, &length, sizeof(length));
    memcpy(c.data + 5, &cmd, 1);
    result = WPADiPushCommand(queue, c);
    enabled = OSDisableInterrupts();
    curr = (signed char)(queue[1] - queue[0]);
    if (curr < 0) {
        curr += *(int *)(queue + 8);
    }
    if (*(int *)(queue + 8) - 1 == curr) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    memset(*(unsigned char **)(queue + 4) + queue[1] * 0x30, 0, 0x30);
    memcpy(*(unsigned char **)(queue + 4) + queue[1] * 0x30, &c, 0x30);
    queue[1] = (signed char)((queue[1] == *(int *)(queue + 8) - 1) ? 0 : queue[1] + 1);
    OSRestoreInterrupts(enabled);
    return 1;
}

int WPADiSendWriteData(WPADCmdQueue_8041 *queue, void *p_buf, unsigned short len,
                       unsigned int addr, int callback)
{
    WPADCommand_8041 c;
    unsigned char length = (unsigned char)(len & 0x1f);
    int enabled;
    int curr;

    c.command = 0x16;
    c.len = 0x15;
    c.callback = (void (*)(int, int))callback;
    memcpy(c.data, &addr, sizeof(addr));
    memcpy(c.data + 4, &length, sizeof(length));
    memcpy(c.data + 5, p_buf, len);
    WPADiPushCommand(queue, c);

    enabled = OSDisableInterrupts();
    OSRestoreInterrupts(OSDisableInterrupts());
    curr = (signed char)(queue->tail - queue->head);
    if (curr < 0) {
        curr = (signed char)(curr + queue->cmdlen);
    }
    OSRestoreInterrupts(enabled);
    if ((unsigned int)(queue->cmdlen - 1) == (unsigned int)curr) {
        return 0;
    }
    memset((unsigned char *)(*(void **)(queue + 4)) + queue->tail * 0x30, 0, 0x30);
    memcpy((unsigned char *)(*(void **)(queue + 4)) + queue->tail * 0x30, &c, 0x30);
    queue->tail = (signed char)(queue->tail == (signed char)(queue->cmdlen - 1) ? 0 : queue->tail + 1);
    OSRestoreInterrupts(enabled);
    return 1;
}

int WPADiSendReadData(unsigned char *queue, void *p_buf, unsigned short len, unsigned int addr, int callback)
{
    WPADCommand_8041 cmd;
    int result;
    int level;
    int head;

    cmd.command = 0x17;
    cmd.len = 6;
    cmd.callback = (void (*)(int, int))callback;
    memcpy(cmd.data, &addr, sizeof(addr));
    memcpy(cmd.data + 4, &len, sizeof(len));
    cmd.readBuf = p_buf;
    cmd.readLen = len;
    cmd.readAddr = addr;

    result = OSDisableInterrupts();
    level = OSDisableInterrupts();

    head = (signed char)(queue[1] - queue[0]);
    if (head < 0)
        head = (signed char)(head + *(unsigned int *)(queue + 8));
    OSRestoreInterrupts(level);
    if (*(unsigned int *)(queue + 8) - 1 == head) {
        OSRestoreInterrupts(result);
        return 0;
    }
    memset((char *)*(void **)(queue + 4) + (signed char)queue[1] * 0x30, 0, 0x30);
    memcpy((char *)*(void **)(queue + 4) + (signed char)queue[1] * 0x30, &cmd, 0x30);
    queue[1] = (signed char)((signed char)queue[1] == *(unsigned int *)(queue + 8) - 1 ? 0 : (signed char)queue[1] + 1);
    OSRestoreInterrupts(result);
    return 1;
}

void WPADiClearQueue(unsigned char *p)
{
    int enabled = OSDisableInterrupts();
    p[0] = 0;
    p[1] = 0;
    memset(*(void **)(p + 4), 0, *(unsigned int *)(p + 8) * 0x30);
    OSRestoreInterrupts(enabled);
}

extern unsigned char retryCnt_805583E8[];
extern char lbl_804CF0B8[];
extern unsigned char _retryCnt_805583E8[];
extern unsigned char _devCmpt_805583EC[];
extern unsigned char _devMode_805583F0[4];
extern unsigned char _devType_805583F4[4];
extern int __OSInIPL;
static inline int sumBytes(unsigned char *data, int start, int end)
{
    int i;
    int sum = 0;
    for (i = start; i < end; i++) sum += data[i];
    return sum;
}
extern void WPADiCreateKey(int);
extern void WPADiCreateKeyFor3rd(int);
extern const char lbl_804CF0D0[];
extern const char lbl_804CF0DC[];
extern unsigned char wpdcb_base[];
unsigned char _retryCnt_805583E8[4];
void abortInitExtension(int chan, int result)
{
    unsigned char *p;
    int level;

    p = _wpdcb[chan];
    if (result != 0) {
        WPADiClearQueue(p + 0x5ec);
        p[0x98d] = 0;
        if (result == -1) {
            level = 0xfd;
        } else if (*(int *)(p + 0x840) != 0) {
            if (_retryCnt_805583E8[chan]++ < 0x20) {
                p = _wpdcb[chan];
                WPADiClearQueue(p + 0x5ec);
                fn_8041D6B8(p + 0x5ec, *(int *)(p + 0x8b8), p[0x98e], (int)abortInitExtension);
                p[0x98d] = 1;
                WPADiSendWriteDataCmd(p + 0x5ec, 0x55, 0x4a4f0, (int)abortInitExtension);
                WPADiSendWriteDataCmd(p + 0x5ec, 0x00, 0x4a4fb, (int)abortInitExtension);
                WPADiSendReadData(p + 0x5ec, p + 0x934, 6, 0x4a4fa, (int)abortInitExtension);
                return;
            }
            DEBUGPrint(lbl_804CF0B8);
            fn_8041D6B8(p + 0x5ec, *(int *)(p + 0x8b8), p[0x98e], 0);
            return;
        } else {
            level = 0xfc;
        }
        p[0x8c1] = level;
        if (*(int *)(p + 0x8a0) != 0)
            (*(void (**)(int))(p + 0x8a0))(chan);
        else
            chan = chan;
    }
}

void getExtConfig(int chan, int a2)
{
    char *messages = (char *)__a1_input_reports_array;
    unsigned char *p = _wpdcb[chan];
    unsigned char *data = *(unsigned char **)(p + 0x974);
    int idx = -1;
    int k, j;
    unsigned char *d;
    short s0, s1, s2;
    unsigned int sum;

    if (a2 == 0) {
        p[0x8c1] = _devType_805583F4[chan];
    } else if (a2 == -1) {
        p[0x8c1] = 0xfd;
    } else {
        p[0x8c1] = 0xfc;
    }
    p[0x8c2] = _devMode_805583F0[chan];

    if ((unsigned char)(p[0x8c1] - 1) <= 1) {
        for (k = 0; k < 2; k++) {
            sum = 0;
            for (j = k * 16; j < k * 16 + 14; j++) sum += data[j];
            if ((unsigned char)(sum + 0x55) == data[k * 16 + 14] && (unsigned char)(sum + 0xaa) == data[k * 16 + 15])
                idx = k * 16;
        }
        switch (p[0x8c1]) {
        case 1:
            if (idx < 0) {
                DEBUGPrint(messages + 0x25c);
                *(short *)(p + 0x88e) = 0x200;
                *(short *)(p + 0x890) = 0x200;
                *(short *)(p + 0x892) = 0x200;
                *(short *)(p + 0x894) = 0x2cc;
                *(short *)(p + 0x896) = 0x2cc;
                *(short *)(p + 0x898) = 0x2cc;
            } else {
                d = data + idx;
                s0 = *(short *)(p + 0x88e) = (d[0] << 2) | ((d[3] >> 4) & 3);
                s1 = *(short *)(p + 0x890) = (d[1] << 2) | ((d[3] >> 2) & 3);
                s2 = *(short *)(p + 0x892) = (d[2] << 2) | (d[3] & 3);
                *(short *)(p + 0x894) = (d[4] << 2) | ((d[7] >> 4) & 3);
                *(short *)(p + 0x896) = (d[5] << 2) | ((d[7] >> 2) & 3);
                *(short *)(p + 0x898) = (d[6] << 2) | (d[7] & 3);
                *(short *)(p + 0x886) = (signed char)d[8];
                *(short *)(p + 0x884) = (signed char)d[9];
                *(short *)(p + 0x882) = (signed char)d[10];
                *(short *)(p + 0x88c) = (signed char)d[11];
                *(short *)(p + 0x88a) = (signed char)d[12];
                *(short *)(p + 0x888) = (signed char)d[13];
                DEBUGPrint(messages + 0x270, s0, s1, s2);
                DEBUGPrint(messages + 0x2a0, *(short *)(p + 0x894), *(short *)(p + 0x896), *(short *)(p + 0x898));
                DEBUGPrint(messages + 0x2d0, *(short *)(p + 0x882), *(short *)(p + 0x886), *(short *)(p + 0x884));
                DEBUGPrint(messages + 0x2f8, *(short *)(p + 0x888), *(short *)(p + 0x88c), *(short *)(p + 0x88a));
            }
            break;
        case 2:
            d = data + idx;
            *(short *)(p + 0x886) = (signed char)d[0];
            *(short *)(p + 0x884) = (signed char)d[1];
            *(short *)(p + 0x882) = (signed char)d[2];
            *(short *)(p + 0x88c) = (signed char)d[3];
            *(short *)(p + 0x88a) = (signed char)d[4];
            *(short *)(p + 0x888) = (signed char)d[5];
            *(short *)(p + 0x892) = (signed char)d[6];
            *(short *)(p + 0x890) = (signed char)d[7];
            *(short *)(p + 0x88e) = (signed char)d[8];
            *(short *)(p + 0x898) = (signed char)d[9];
            *(short *)(p + 0x896) = (signed char)d[10];
            *(short *)(p + 0x894) = (signed char)d[11];
            p[0x89a] = d[12];
            p[0x89b] = d[13];
            DEBUGPrint(messages + 0x320, *(short *)(p + 0x882), *(short *)(p + 0x886), *(short *)(p + 0x884));
            DEBUGPrint(messages + 0x348, *(short *)(p + 0x888), *(short *)(p + 0x88c), *(short *)(p + 0x88a));
            DEBUGPrint(messages + 0x370, *(short *)(p + 0x88e), *(short *)(p + 0x892), *(short *)(p + 0x890));
            DEBUGPrint(messages + 0x398, *(short *)(p + 0x894), *(short *)(p + 0x898), *(short *)(p + 0x896));
            DEBUGPrint(messages + 0x3c0, p[0x89a], p[0x89b]);
            break;
        }
    }
    p[0x911] = 0;
    if (*(void (**)(int, int))(p + 0x89c) != 0) {
        (*(void (**)(int, int))(p + 0x89c))(chan, p[0x8c1]);
        *(int *)(p + 0x89c) = 0;
    }
}

void getExtType(int chan, int a2)
{
    unsigned char *p = _wpdcb[chan];
    unsigned char *ext = *(unsigned char **)(p + 0x974);
    unsigned char *q = p + 0x5ec;
    unsigned char *dev;
    int t;

    if (a2 == 0) {
        DEBUGPrint(lbl_804CF0B8, ext[5], ext[0]);
        _devCmpt_805583EC[chan] = 0;
        _devMode_805583F0[chan] = ext[4];
        dev = _devType_805583F4 + chan;
        switch (ext[5]) {
        case 0:
            *dev = 1;
            break;
        case 1:
            *dev = 2;
            break;
        case 2:
            if (__OSInIPL != 0) {
                _devMode_805583F0[chan] = 2;
                *dev = 1;
                _devCmpt_805583EC[chan] = 1;
            } else {
                *dev = 0xfb;
            }
            break;
        default:
            *dev = 0xfb;
            break;
        }
        if (*dev == 2) {
            if (_devMode_805583F0[chan] < 1 || _devMode_805583F0[chan] > 3) {
                *dev = 0xfc;
            }
        }
        DEBUGPrint(lbl_804CF0D0, *dev);
        DEBUGPrint(lbl_804CF0DC, _devMode_805583F0[chan]);
        t = *dev;
        if ((unsigned char)(t + 5) <= 1) {
            q[0x8c1] = t;
            q[0x8c2] = _devMode_805583F0[chan];
            if (*(void (**)(int))(p + 0x8a0) != 0) {
                (*(void (**)(int))(p + 0x8a0))(chan);
            }
            return;
        }
        if ((unsigned char)(t - 1) <= 1) {
            q[0x98d] = 2;
            WPADiSendWriteDataCmd(q, 0xaa, 0x4a4f0, (int)abortInitExtension);
            WPADiCreateKey(chan);
            WPADiSendWriteData((WPADCmdQueue_8041 *)q, p + 0x914, 6, 0x4a4f40, (int)abortInitExtension);
            WPADiSendWriteData((WPADCmdQueue_8041 *)q, p + 0x91a, 6, 0x4a4f46, (int)abortInitExtension);
            WPADiSendWriteData((WPADCmdQueue_8041 *)q, p + 0x920, 4, 0x4a4f4c, (int)abortInitExtension);
            WPADiSendReadData(q, p + 0x934, 0x20, 0x4a4f20, *(int *)(p + 0x8a0));
            return;
        }
        q[0x98d] = 3;
        WPADiSendWriteDataCmd(q, 0xaa, 0x4a4f0, (int)abortInitExtension);
        WPADiCreateKeyFor3rd(chan);
        WPADiSendWriteData((WPADCmdQueue_8041 *)q, p + 0x914, 6, 0x4a4f40, (int)abortInitExtension);
        WPADiSendWriteData((WPADCmdQueue_8041 *)q, p + 0x91a, 6, 0x4a4f46, (int)abortInitExtension);
        WPADiSendWriteData((WPADCmdQueue_8041 *)q, p + 0x920, 4, 0x4a4f4c, (int)abortInitExtension);
        WPADiSendReadData(q, p + 0x934, 0x20, 0x4a4f20, *(int *)(p + 0x8a0));
        return;
    }
    q[0x8c1] = 0xfc;
    q[0x8c2] = 0;
}

int getGameInfo(int chan, int a2, int index)
{
    unsigned char *p = _wpdcb[chan];
    unsigned char *data = *(unsigned char **)(p + 0x974);
    unsigned int sum = 0;
    unsigned char *q;
    int i;

    if (a2 == 0) {
        for (q = data; q != data + 0x15; q += 7) {
            sum += q[0];
            sum += q[1];
            sum += q[2];
            sum += q[3];
            sum += q[4];
            sum += q[5];
            sum += q[6];
        }
        sum += data[0x14];
        if (data[0x2f] == (unsigned char)(sum + 0x55)) {
            memcpy(p, data, 0x38);
            *(int *)(p + index * 4 + 0x38) = 0;
        }
    } else {
        for (q = data; q != data + 0x15; q += 7) {
            sum += q[0];
            sum += q[1];
            sum += q[2];
            sum += q[3];
            sum += q[4];
            sum += q[5];
            sum += q[6];
        }
        sum += data[0x14];
        if (data[0x2f] == (unsigned char)(sum + 0x55)) {
            memcpy(p, data, 0x38);
            *(int *)(p + index * 4 + 0x38) = -4;
        }
    }
    return sum;
}

#pragma global_optimizer off
int WPADiHIDParser(void *p, unsigned char *event)
{
    int enabled;
    int result = 0;
    if (event[0] >= 0x20 && event[0] <= 0x3f) {
        enabled = OSDisableInterrupts();
        __a1_input_reports_array[event[0] - 0x20](p, event);
        OSRestoreInterrupts(enabled);
        WPADiExcludeButton(p);
        WPADiCopyOut(p);
    } else {
        result = -1;
    }
    return result;
}

extern void WPADiClearQueue(unsigned char *p);
extern int fn_8041D6B8(void *, unsigned int, unsigned char, int);
extern int WPADiSendWriteDataCmd(unsigned char *queue, unsigned char cmd, unsigned int addr, int callback);
extern int WPADiSendReadData(unsigned char *queue, void *p_buf, unsigned short len, unsigned int addr, int callback);
extern void abortInitExtension(int chan, int result);
extern void getDevConfig(int, int);
extern void getExtConfig(int, int);
extern void getExtType(int, int);
extern int getGameInfo(int, int, int);
extern void WPADiDecode(int, void *, unsigned short, unsigned short);
void __a1_20_status_report(int chan, unsigned char *data)
{
    char *messages = (char *)__a1_input_reports_array;
    unsigned char *cb;
    unsigned char *p;
    unsigned char *q;
    int enabled, result, i;
    unsigned char zero;
    void (*callback)(int, int);

    DEBUGPrint(messages + 0x408);
    enabled = OSDisableInterrupts();
    cb = _wpdcb[(unsigned char)chan];
    if (*(int *)(cb + 0x8dc) == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    zero = 0;
    for (i = 0; i < 0x60; i += 8) {
        p[i] = zero;
        (p + i)[1] = zero;
        (p + i)[2] = zero;
        (p + i)[3] = zero;
        (p + i)[4] = zero;
        (p + i)[5] = zero;
        (p + i)[6] = zero;
        (p + i)[7] = zero;
    }
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    result = *(int *)(cb + 0x840);
    *(int *)(cb + 0x848) = (data[1] >> 7) & 1;
    *(int *)(cb + 0x838) = (data[3] >> 4) & 1;
    *(int *)(cb + 0x83c) = (data[3] >> 3) & 1;
    *(int *)(cb + 0x840) = (data[3] >> 2) & 1;
    *(int *)(cb + 0x844) = data[3] & 1;
    cb[0x84d] = data[3] >> 4;
    cb[0x84e] = 0;
    cb[0x84f] = data[5] & 0xf0;
    if (data[6] >= 0x55) {
        cb[0x84c] = 4;
    } else if (data[6] >= 0x44) {
        cb[0x84c] = 3;
    } else if (data[6] >= 0x33) {
        cb[0x84c] = 2;
    } else if (data[6] >= 3) {
        cb[0x84c] = 1;
    } else {
        cb[0x84c] = 0;
    }
    if (*(int *)(cb + 0x840) != 0) {
        if (result == 0) {
            DEBUGPrint(messages + 0x41c);
            _retryCnt_805583E8[(unsigned char)chan] = 0;
            q = _wpdcb[(unsigned char)chan];
            callback = *(void (**)(int, int))(cb + 0x8a0);
            WPADiClearQueue(q + 0x5ec);
            fn_8041D6B8(q + 0x5ec, *(int *)(q + 0x8b8), q[0x98e], (int)abortInitExtension);
            q[0x98d] = 1;
            WPADiSendWriteDataCmd(q + 0x5ec, 0x55, 0x4a4f0, (int)abortInitExtension);
            WPADiSendWriteDataCmd(q + 0x5ec, 0x00, 0x4a4fb, (int)abortInitExtension);
            WPADiSendReadData(q + 0x5ec, q + 0x934, 6, 0x4a4fa, (int)abortInitExtension);
            cb[0x911] = 0;
            cb[0x8c1] = 0xff;
            cb[0x8c2] = 0;
            if (callback != 0) {
                callback(chan, 0xff);
            }
        } else {
            DEBUGPrint(messages + 0x434);
        }
    } else {
        cb[0x8c1] = 0;
        cb[0x8c2] = 0;
        WPADiClearQueue(cb + 0x5ec);
        fn_8041D6B8(cb + 0x5ec, *(int *)(cb + 0x8b8), cb[0x98e], 0);
        if (result != 0) {
            callback = *(void (**)(int, int))(cb + 0x8a0);
            if (callback != 0) {
                callback(chan, 0);
            }
        } else {
            DEBUGPrint(messages + 0x44c);
        }
    }
    if (*(int *)(cb + 0x850) != 0) {
        memcpy(cb + 0x838, *(void **)(cb + 0x850), 0x18);
        *(int *)(cb + 0x850) = 0;
    }
    callback = *(void (**)(int, int))(cb + 0x89c);
    if (callback != 0 && cb[0x8c0] != 0) {
        callback(chan, 0);
        *(int *)(cb + 0x89c) = 0;
    }
    ((signed char *)p)[0x29] = -2;
    p[0x28] = cb[0x8c1];
    cb[0x8c0] = 0;
    cb[0x8c8] = (unsigned char)(__cntlzw(cb[0x8c8]) >> 5);
    OSRestoreInterrupts(enabled);
}

void getDevConfig(int,int);
void getExtConfig(int,int);
void WPADiDecode(int,void *,unsigned short,unsigned short);
void __a1_21_user_data(int chan, unsigned char *data)
{
    char *messages = (char *)__a1_input_reports_array;
    unsigned char *cb;
    int enabled;
    unsigned char *p;
    unsigned short base;
    unsigned char size;
    unsigned short high, addr;
    short offset;
    int result, i;
    int zero;
    void (*callback)(int, int);

    enabled = OSDisableInterrupts();
    cb = _wpdcb[(unsigned char)chan];
    zero = 0;
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 0x60; i += 8) {
        p[i] = zero;
        (p + i)[1] = zero;
        (p + i)[2] = zero;
        (p + i)[3] = zero;
        (p + i)[4] = zero;
        (p + i)[5] = zero;
        (p + i)[6] = zero;
        (p + i)[7] = zero;
    }
    *(unsigned short *)p = ((data[2] << 8) | data[1]) & 0x9f1f;
    size = (data[3] >> 4) + 1;
    addr = data[5] | (data[4] << 8);
    if (data[3] & 15) {
        DEBUGPrint(messages + 0x464);
        (*(int *)(cb + 0x97c)) = -1;
        callback = (*(void (**)(int, int))(cb + 0x89c));
        if (callback) {
            if (!(*(void (**)(int, int))(cb + 0x8a0)) || (*(void (**)(int, int))(cb + 0x8a0)) != callback) callback(chan, -3);
            (*(void (**)(int, int))(cb + 0x89c)) = 0;
        }
        (*(int *)(cb + 0x8bc)) = 0;
    }
    base = (*(unsigned int *)(cb + 0x978));
    high = (*(unsigned int *)(cb + 0x978)) >> 16;
    offset = addr - base;
    if (addr >= base && addr <= base + (*(unsigned short *)(cb + 0x980))) {
        memcpy((*(unsigned char **)(cb + 0x974)) + offset, data + 6, size);
        if (base + (*(unsigned short *)(cb + 0x980)) == addr + size) {
            DEBUGPrint(messages + 0x47c, (*(unsigned int *)(cb + 0x978)));
            DEBUGPrint(messages + 0x490, (*(unsigned short *)(cb + 0x980)));
            result = (*(int *)(cb + 0x97c)) < 0 ? -3 : 0;
            DEBUGPrint(messages + 0x4a0, high);
            DEBUGPrint(messages + 0x4ac, cb[0x98d]);
            if (high == 0x4a4) {
                DEBUGPrint(messages + 0x4b8);
                if ((unsigned char)(cb[0x98d] - 2) <= 1) {
                    DEBUGPrint(messages + 0x4d8);
                    DEBUGPrint(messages + 0x4e4, size, base);
                    WPADiDecode(chan, (*(unsigned char **)(cb + 0x974)), size, base);
                }
            }
            if ((!(*(unsigned int *)(cb + 0x978)) && !(*(int *)(cb + 0x8e0))) || ((*(unsigned int *)(cb + 0x978)) == 0x176c && (*(int *)(cb + 0x8e0)) == 1))
                getDevConfig(chan, result);
            if ((*(unsigned int *)(cb + 0x978)) == 0x4a40020) getExtConfig(chan, result);
            if ((*(unsigned int *)(cb + 0x978)) == 0x4a400fa) getExtType(chan, result);
            if ((*(unsigned int *)(cb + 0x978)) == 0x2a) getGameInfo(chan, result, 0);
            if ((*(unsigned int *)(cb + 0x978)) == 0x62) getGameInfo(chan, result, 1);
            if ((*(void (**)(int, int))(cb + 0x89c))) {
                (*(void (**)(int, int))(cb + 0x89c))(chan, result);
                (*(void (**)(int, int))(cb + 0x89c)) = 0;
            }
            (*(int *)(cb + 0x8bc)) = 0;
        }
    } else DEBUGPrint(messages + 0x500);
    p[0x29] = -2;
    p[0x28] = cb[0x8c1];
    cb[0x8c8] = !cb[0x8c8];
    OSRestoreInterrupts(enabled);
}

extern char lbl_804CF5E0[], lbl_804CF5F0[], lbl_804CF5F4[], lbl_804CF600[], lbl_804CF61C[];
void __a1_22_ack(int chan, unsigned char *data)
{
    int enabled;
    unsigned char *cb;
    unsigned char *p;
    int i;
    unsigned char a;
    unsigned char b;
    void (*cbk)(int, unsigned char *);

    enabled = OSDisableInterrupts();
    DEBUGPrint(lbl_804CF5E0);
    cb = _wpdcb[(unsigned char)chan];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 0x30; i++) {
        p[i] = 0;
    }
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    a = data[3];
    b = data[4];
    DEBUGPrint(lbl_804CF5F0, a, b);
    p[0x29] = -2;
    p[0x28] = cb[0x8c1];
    *(unsigned int *)(cb + 0x848) = data[1] >> 7 & 1;
    if (b != 0) {
        DEBUGPrint(lbl_804CF600, a, b);
        if (cb[0x987] != a) {
            goto out;
        }
        cbk = *(void (**)(int, unsigned char *))(cb + 0x89c);
        if (cbk != 0) {
            cbk(chan, p);
        }
        *(int *)(cb + 0x89c) = 0;
        *(int *)(cb + 0x8bc) = 0;
    } else {
        DEBUGPrint(lbl_804CF61C);
    }
out:
    cb[0x8c8] = (cb[0x8c8] & 1) ^ 1;
    OSRestoreInterrupts(enabled);
}

#pragma global_optimizer on
#pragma fp_contract off
void __parse_dpd_data(int chan, DpdReport **report, unsigned int mode, unsigned char *data, int len)
{
    unsigned char i;
    if (mode == 3) {
        for (i = 0; i < 4; i++) {
            if (3*i + 2 < len) {
                unsigned char bits = data[3*i+2];
                (*report)->point[i].x = (short)(signed long)data[3*i] | ((bits & 48) << 4);
                (*report)->point[i].y = 767 - (short)((short)(signed long)data[3*i+1] | ((bits & 192) << 2));
                (*report)->point[i].size = bits & 15;
                (*report)->point[i].size = (unsigned char)(3.141592f * ((float)(*report)->point[i].size * (*report)->point[i].size));
                if (!(*report)->point[i].size || (*report)->point[i].x == 1023 || (*report)->point[i].y == 767) {
                    (*report)->point[i].x = 0;
                    (*report)->point[i].y = 767;
                    (*report)->point[i].size = 0;
                }
                (*report)->point[i].id = i;
            } else {
                (*report)->point[i].x = 0;
                (*report)->point[i].y = 767;
                (*report)->point[i].size = 0;
                (*report)->point[i].id = i;
            }
        }
    } else if (mode == 1) {
        for (i = 0; i < 4; i++) {
            unsigned char x = data[3*i-i/2];
            unsigned char y = data[3*i-i/2+1];
            unsigned char bits = data[4*(i/2)+i/2+2];
            if (i % 2 == 0) {
                (*report)->point[i].x = (short)(signed long)x | ((bits & 48) << 4);
                (*report)->point[i].y = 767 - (short)((short)(signed long)y | ((bits & 192) << 2));
            } else {
                (*report)->point[i].x = (short)(signed long)x | ((bits & 3) << 8);
                (*report)->point[i].y = 767 - (short)((short)(signed long)y | ((bits & 12) << 6));
            }
            if ((*report)->point[i].x == 1023 || (*report)->point[i].y == 767) {
                (*report)->point[i].x = 0;
                (*report)->point[i].y = 767;
                (*report)->point[i].size = 0;
            } else {
                (*report)->point[i].size = 12;
            }
            (*report)->point[i].id = i;
        }
    }
    {
    float *table0 = lbl_80550688[0];
    float *table2 = lbl_80550688[2];
    float *table1 = lbl_80550688[1];
    float *table3 = lbl_80550688[3];
    float *table4 = lbl_80550688[4];
    for (i = 0; i < 4; i++) {
        if ((*report)->point[i].x != 0 || (*report)->point[i].y != 767) {
            float x = (*report)->point[i].x + table0[chan] - table2[chan];
            float y = (*report)->point[i].y + table1[chan] - table3[chan];
            (*report)->point[i].x = table2[chan] + (x * (float)cos(-1.0f*table4[chan]) - y * (float)sin(-1.0f*table4[chan]));
            (*report)->point[i].y = table3[chan] + (x * (float)sin(-1.0f*table4[chan]) + y * (float)cos(-1.0f*table4[chan]));
        }
    }
}
}
extern int OSDisableInterrupts();
extern unsigned char _recv_3e[4];
extern unsigned char _recv_3f[4];
extern float lbl_8055F7A8;
void __a1_30_data_type(int a, unsigned char *data)
{
    int enabled;
    unsigned char *cb;
    unsigned char *p;
    int i, j;

    enabled = OSDisableInterrupts();
    cb = _wpdcb[(unsigned char)a];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 8; j++)
            p[i * 8 + j] = 0;
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    if (*(unsigned int *)(cb + 0x8b8) == 0) {
        p[0x29] = 0;
    } else {
        p[0x29] = -4;
    }
    p[0x28] = cb[0x8c1];
    *(unsigned int *)(cb + 0x848) = data[1] >> 7 & 1;
    cb[0x8c8] = (cb[0x8c8] & 1) ^ 1;
    OSRestoreInterrupts(enabled);
}

void __a1_31_data_type(int chan, unsigned char *data)
{
    unsigned char *cb;
    unsigned char *p;
    int i;

    cb = _wpdcb[chan];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 6; i++) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        p += 8;
    }
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    if (*(unsigned int *)(cb + 0x8b8) <= 1) {
        p[0x29] = 0;
    } else {
        p[0x29] = 0xfc;
    }
    p[0x28] = cb[0x8c1];
    *(int *)(cb + 0x848) = (data[1] >> 7) & 1;
    *(short *)(p + 2) = (short)(((data[3] << 2) & 0x3fc) | ((data[1] >> 2) & 3)) - *(short *)(cb + 0x874);
    *(short *)(p + 4) = (short)(((data[4] << 2) & 0x3fc) | ((data[2] >> 1) & 0xc)) - *(short *)(cb + 0x876);
    *(short *)(p + 6) = (short)(((data[5] << 2) & 0x3fc) | ((data[2] >> 2) & 0x1c)) - *(short *)(cb + 0x878);
    OSDisableInterrupts();
    cb[0x8c8] = cb[0x8c8] ^ 1;
    OSRestoreInterrupts(0);
}

void __parse_dpd_data();
void __a1_33_data_type(int chan, unsigned char *data)
{
    unsigned char *cb = _wpdcb[chan];
    unsigned char *status;
    int i, j;
    signed char h, l;
    int x, y, z;

    status = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 8; j++)
            status[i * 8 + j] = 0;
    *(unsigned short *)status = (unsigned short)(((data[1] << 8) | data[2]) & 0x9f1f);
    if (*(unsigned int *)(cb + 0x8b8) <= 2)
        h = 0;
    else
        h = -4;
    status[0x29] = h;
    status[0x28] = cb[0x8c1];
    *(unsigned int *)(cb + 0x848) = (data[1] >> 7) & 1;
    l = data[3];
    x = ((l << 2) & 0x1fc) | ((data[1] >> 6) & 3);
    *(short *)(status + 2) = (short)((short)x - *(short *)(cb + 0x874));
    l = data[4];
    y = ((l << 2) & 0x1fc) | ((data[2] >> 1) & 3);
    *(short *)(status + 4) = (short)((short)y - *(short *)(cb + 0x876));
    l = data[5];
    z = ((l << 2) & 0x1fc) | ((data[2] >> 4) & 3);
    *(short *)(status + 6) = (short)((short)z - *(short *)(cb + 0x878));
    __parse_dpd_data(cb[0x8cb], data + 6, status, 0xc);
    OSRestoreInterrupts(OSDisableInterrupts());
    cb[0x8c8] = (unsigned char)(cb[0x8c8] == 0);
}

extern void WPADiDecode(int, void*, unsigned short, unsigned short);
extern unsigned char checkBuffer_805506D8[];
extern unsigned char checkInvalidData_804CF0A0[];
void __a1_34_data_type(int chan, unsigned char *data)
{
    int enabled;
    unsigned char *cb;
    unsigned char *p;
    int i;

    enabled = OSDisableInterrupts();
    cb = _wpdcb[chan];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 0x30; i += 8) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        p += 8;
    }
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    p[0x29] = 0xfc;
    p[0x28] = cb[0x8c1];
    *(unsigned int *)(cb + 0x848) = (data[1] >> 7) & 1;
    memcpy(checkBuffer_805506D8, data + 3, 0x13);
    WPADiDecode(chan, data + 3, 0x13, 0);
    if (*(int *)(cb + 0x840) != 0) {
        if (memcmp(checkBuffer_805506D8, checkInvalidData_804CF0A0, 0x13) != 0) {
            goto end;
        }
    }
    if ((signed char)p[0x29] != 0) {
        goto end;
    }
    p[0x29] = -7;
    cb[0x8c8] = (cb[0x8c8] & 1) ^ 1;
end:
    OSRestoreInterrupts(enabled);
}

void __a1_36_data_type(int chan, unsigned char *data)
{
    int enabled;
    unsigned char *cb;
    unsigned char *p;
    int i;

    enabled = OSDisableInterrupts();
    cb = _wpdcb[chan];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    for (i = 0; i < 6; i++) {
        *(unsigned long long *)(cb + 0xa0 + cb[0x8c8] * 0x60 + i * 8) = 0;
    }
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    p[0x29] = 0xfc;
    p[0x28] = cb[0x8c1];
    *(unsigned int *)(cb + 0x848) = (data[1] >> 7) & 1;
    __parse_dpd_data(chan, data + 3, (int)cb[0x8cb], 0xa, &p);
    memcpy(checkBuffer_805506D8, data + 0xd, 9);
    WPADiDecode(chan, data + 0xd, 9, 0);
    if (*(int *)(cb + 0x840) != 0) {
        if (memcmp(checkBuffer_805506D8, checkInvalidData_804CF0A0, 9) == 0) {
            goto check;
        }
        goto end;
    }
check:
    if ((signed char)p[0x29] != 0) {
        goto end;
    }
    p[0x29] = -7;
    cb[0x8c8] = (cb[0x8c8] & 1) ^ 1;
end:
    OSRestoreInterrupts(enabled);
}

#pragma global_optimizer reset
void __a1_3d_data_type(void)
{
}

void __a1_3e_data_type(int chan, unsigned char *data)
{
    unsigned char *cb;
    unsigned char *p;
    unsigned char *q;
    int i;
    unsigned char b;

    cb = _wpdcb[(unsigned char)chan];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    if (_recv_3e[chan] == 0 && _recv_3f[chan] == 0) {
        q = p;
        for (i = 0; i < 6; i++) {
            q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0;
            q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0;
            q += 8;
        }
        *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
        {
            unsigned int m = *(unsigned int *)(cb + 0x8b8);
            if (m == 0 || m == 1 || m == 9)
                p[0x29] = 0;
            else
                p[0x29] = -4;
        }
        p[0x28] = cb[0x8c1];
        *(int *)(cb + 0x848) = 0;
        *(short *)(p + 2) = (short)((((short)(data[3] << 2)) & ~3) | (short)((data[1] >> 5) & 2)) - *(short *)(cb + 0x874);
        *(short *)(p + 6) |= (short)((((short)(data[2] << 3)) & ~0xff) | (short)((data[1] << 1) & 0xc0));
        *(short *)(p + 8) = (short)(data[4] | ((data[6] << 4) & 0x300));
        *(short *)(p + 10) = 0x2ff - (short)(data[5] | ((data[6] << 2) & 0x300));
        *(short *)(p + 0x32) = (short)((((data[0xb] << 8) | data[0xc]) & 0x3ff) << 6);
        p[0x34] = data[6] & 0xf;
        b = data[7]; *(short *)(p + 0x2a) = ((signed char)b == -1) ? 0 : b;
        b = data[8]; *(short *)(p + 0x2c) = ((signed char)b == -1) ? 0 : b;
        b = data[9]; *(short *)(p + 0x2e) = ((signed char)b == -1) ? 0 : b;
        *(short *)(p + 0x2a) = *(short *)(p + 0x2a) << 3;
        *(short *)(p + 0x2c) = 0x2ff - (*(short *)(p + 0x2c) << 3);
        b = data[10];
        *(short *)(p + 0x30) = 0x2ff - ((short)(((signed char)b == -1) ? 0 : b) << 3);
        *(short *)(p + 0x2e) = *(short *)(p + 0x2e) << 3;
        *(short *)(p + 0xc) = (short)(int)(lbl_8055F7A8 * (float)(signed char)p[0x34] * (float)(signed char)p[0x34]);
        if (*(short *)(p + 0xc) == 0 || *(short *)(p + 8) == 0x3ff || *(short *)(p + 10) == 0x2ff || p[0x34] == 0xf) {
            *(short *)(p + 8) = 0;
            *(short *)(p + 10) = 0x2ff;
            *(short *)(p + 0xc) = 0;
            *(short *)(p + 0x32) = 0;
            p[0x34] = 0;
        }
        p[0xe] = 0;
        *(short *)(p + 0x10) = (short)(data[0xd] | ((data[0xf] << 4) & 0x300));
        *(short *)(p + 0x12) = 0x2ff - (short)(data[0xe] | ((data[0xf] << 2) & 0x300));
        *(short *)(p + 0x3e) = (short)((((data[0x14] << 8) | data[0x15]) & 0x3ff) << 6);
        p[0x40] = data[0xf] & 0xf;
        b = data[0x10]; *(short *)(p + 0x36) = ((signed char)b == -1) ? 0 : b;
        b = data[0x11]; *(short *)(p + 0x38) = ((signed char)b == -1) ? 0 : b;
        b = data[0x12]; *(short *)(p + 0x3a) = ((signed char)b == -1) ? 0 : b;
        b = data[0x13];
        *(short *)(p + 0x14) = (short)(int)(lbl_8055F7A8 * (float)(signed char)p[0x40] * (float)(signed char)p[0x40]);
        *(short *)(p + 0x36) = *(short *)(p + 0x36) << 3;
        *(short *)(p + 0x38) = 0x2ff - (*(short *)(p + 0x38) << 3);
        *(short *)(p + 0x3a) = *(short *)(p + 0x3a) << 3;
        *(short *)(p + 0x3c) = 0x2ff - ((short)(((signed char)b == -1) ? 0 : b) << 3);
        if (*(short *)(p + 0x14) == 0 || *(short *)(p + 0x10) == 0x3ff || *(short *)(p + 0x12) == 0x2ff || p[0x40] == 0xf) {
            *(short *)(p + 0x10) = 0;
            *(short *)(p + 0x12) = 0x2ff;
            *(short *)(p + 0x14) = 0;
            *(short *)(p + 0x3e) = 0;
            p[0x40] = 0;
        }
        p[0x16] = 1;
    }
    OSDisableInterrupts();
    _recv_3e[chan] = 1;
    if (_recv_3f[chan] != 0) {
        *(short *)(p + 6) = *(short *)(p + 6) - *(short *)(cb + 0x878);
        cb[0x8c8] = (unsigned char)(cb[0x8c8] == 0);
        _recv_3f[chan] = 0;
        _recv_3e[chan] = 0;
    }
    OSRestoreInterrupts(0);
}

void __a1_3f_data_type(int chan, unsigned char *data)
{
    int enabled;
    unsigned char *cb;
    unsigned char *p;
    int i;
    short v;

    cb = _wpdcb[chan];
    p = cb + 0xa0 + cb[0x8c8] * 0x60;
    if (_recv_3e[chan] == 0 && _recv_3f[chan] == 0) {
        for (i = 0; i < 6; i++) {
            *(unsigned long long *)(p + i * 8) = 0;
        }
    }
    *(unsigned short *)p = (unsigned short)(((data[2] << 8) | data[1]) & 0x9f1f);
    {
        unsigned int m = *(unsigned int *)(cb + 0x8b8);
        if (m == 0 || m == 1 || m == 9) p[0x29] = 0;
        else p[0x29] = 0xfc;
    }
    p[0x28] = cb[0x8c1];
    *(unsigned int *)(cb + 0x848) = 0;
    *(short *)(p + 4) = (short)((((data[3] << 2) & ~3) | ((data[1] >> 5) & 2)) - *(short *)(cb + 0x876));
    *(short *)(p + 6) |= (short)(((data[1] >> 1) & 0xc) | ((data[2] << 1) & 0x30));
    *(short *)(p + 0x18) = (short)(data[4] | ((data[6] << 4) & 0x300));
    *(short *)(p + 0x1a) = (short)(0x2ff - (short)(data[5] | ((data[6] << 2) & 0x300)));
    *(short *)(p + 0x4a) = (short)((((data[0xb] << 8) | data[0xc]) << 6) & 0xffc0);
    p[0x4c] = data[6] & 0xf;
    enabled = OSDisableInterrupts();
    _recv_3f[chan] = 1;
    if (_recv_3e[chan] != 0 && _recv_3f[chan] != 0) {
        *(short *)(p + 6) -= *(short *)(cb + 0x878);
        cb[0x8c8] = (cb[0x8c8] == 0);
        _recv_3f[chan] = 0;
        _recv_3e[chan] = 0;
    }
    OSRestoreInterrupts(enabled);
}

void __a1_unused_report(void)
{
}

void DEBUGPrint(const char *fmt, ...);

int App_MEMalloc(void *p);

void App_MEMfree(int a);

void SyncFlushCallback(int a);

void DeleteFlushCallback(int a);

void ShutFlushCallback(int a);

void InitFlushCallback(int a);

extern unsigned char __WUDHandlerStack[];
extern void SyncHandler(void);
int SyncHandler0(void *arg0, void *arg1);

int WUDiTerminateDevice(void);

extern void WUDiRemoveDevice(void *);
int WUDiDeleteDevice(void);

extern void DeleteAllHandler_80425478(void);
int DeleteAllHandler0(void *arg0, void *arg1);

extern void EnableStackHandler(void);
int EnableStackHandler0(void *arg0, void *arg1);

extern void InitHandler(void);
int InitHandler0(void *arg0, void *arg1);

extern unsigned int _readNand;
extern int SCSetBtCmpDevInfoArray(void *);
void ShutdownHandler(void);

extern void ShutdownHandler(void);
int ShutdownHandler0(void *arg0, void *arg1);

void WUDRegisterAllocator(int a, int b);

#pragma dont_inline on
void WUDGetAllocatedMemSize(void);

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int WUDGetStatus(void);

unsigned char WUDGetBufferStatus(void);

#pragma global_optimizer off
void WUDSetSniffMode(int channel, int size);
#pragma global_optimizer reset
int WUDSetSyncSimpleCallback(int value);

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void StartSyncDevice(int, int, int, int);
void WUDStartFastSyncSimple(void);

extern const char lbl_804D0D70[];
extern int _abortSync;
extern void BTA_DmSearchCancel(void);
#pragma global_optimizer off
int WUDCancelSyncDevice(void);

#pragma global_optimizer off
int WUDStopSyncSimple(void);
#pragma global_optimizer reset
void *WUDSetHidRecvCallback(void *callback);

void *WUDSetHidConnCallback(void *callback);

void WUDSetVisibility(unsigned char a, unsigned char b);

#pragma global_optimizer reset
void reset_again_cb(void);

extern void BTM_DeviceReset(unsigned int);
extern void BTM_VendorSpecificCommand(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void reset_again_cb(void);
extern unsigned char patch_install[];
extern unsigned char install_num;
extern unsigned char patch_num;
void install_patch_cb(int a);

void* WUDiGetDevInfo(void* key);

extern int fn_80434B9C(void*, void*);
extern const char lbl_804D1074[];
void* WUDiGetNewDevInfo(void);

int WUDIsBusy(void);

void CleanupCallback(int a);

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int _dev_handle_to_bda[];
void WUDDeviceStatusCallback(unsigned int status);

unsigned int _WUDGetDevAddr(unsigned int index);

#pragma global_optimizer off
int _WUDGetQueuedSize(signed char chan);

extern unsigned short _dev_handle_notack_num[];
int _WUDGetNotAckedSize(signed char chan);

#pragma global_optimizer reset
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
unsigned char _WUDGetLinkNumber(void);

#pragma global_optimizer off
void bta_hh_co_data(int event, void *data, int length, int a, int b, int status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

#pragma global_optimizer reset
int bta_dm_co_get_compress_memory(void);

void WUD_DEBUGPrint(const char *fmt, ...);

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a);

#pragma fp_contract off
void fn_8042957C(int index, float x, float y);
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b);

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b);

void fn_80429644(int i, float a, float b);

void fn_80429660(int idx, float a, float b);

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target);
#pragma fp_contract reset
extern float lbl_805574C0;
extern float kp_err_dist_min;
extern float kp_dist_vv1;
void fn_8042C2F8(void);

#pragma fp_contract reset

void fn_8042C398(int param_1);

void fn_8042C3B4(int i);

void fn_8042C6A8(int index, int result);

int TPLGet(unsigned char* p, unsigned int idx);

extern float lbl_805574C0, kp_err_dist_min, kp_dist_vv1;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int ARCInitHandle(unsigned int *data, unsigned int *archive);

int ARCFastOpen(unsigned int *archive, int index, unsigned int *entry);

int ARCGetStartAddrInMem(unsigned int* p);

unsigned int ARCGetLength(const unsigned int *words);

int ARCClose(void);

int ARCChangeDir(unsigned char* p);

int ARCOpenDir(unsigned char *p, int a2, int *out);

int ARCReadDir(int* p, int* out);

int ARCCloseDir(void);

int THPInit(void);

void init__Q210homebutton15FrameControllerFifff(unsigned char *p, int mode, float a, float b, float c);

void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self);

extern char __vt__Q210homebutton18GroupAnmController[];
void __ct__Q210homebutton18GroupAnmControllerFv(void **o);

void *__dt__Q210homebutton18GroupAnmControllerFv(void *p, int f);

void do_calc__Q210homebutton18GroupAnmControllerFv(char* self);

int isVisible__Q310homebutton3gui9ComponentFv(void);

extern unsigned char* lbl_80557408;
extern unsigned char lbl_804C9A9C[];
unsigned char isPointed__Q310homebutton3gui9ComponentFi(unsigned char* p, int n);

void onMove__Q310homebutton3gui9ComponentFff(void);

#pragma global_optimizer off
void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self);
void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

int getID__Q310homebutton3gui9ComponentFv(char* p);

void setPointed__Q310homebutton3gui9ComponentFib(int param_1, int param_2, unsigned char param_3);

extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb();
extern void bta_dm_inq_cmpl_cb();
void onPoint__Q310homebutton3gui9ComponentFv(void);

void offPoint__Q310homebutton3gui9ComponentFv(void);

void *__dt__Q310homebutton3gui7ManagerFv(unsigned char *p, int flag);

#pragma optimize_for_size on
void init__Q310homebutton3gui7ManagerFv(unsigned char *p);
#pragma optimize_for_size reset
void init__Q310homebutton3gui9ComponentFv(unsigned char *p);

extern void *fn_800733C4(int);
extern void fn_80449F84(void *, void *);
void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(char *self, char *obj);

void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void* self, unsigned int v);

void fn_804317F8(unsigned char *p, void *obj);

unsigned int getComponent__Q310homebutton3gui7ManagerFUl(unsigned char *p, int index);

unsigned char isTriggerTarger__Q310homebutton3gui9ComponentFv(unsigned char* p);

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *state, unsigned int mask, float *position);

void calc__Q310homebutton3gui7ManagerFv(unsigned char* self);
#pragma frame_pointer reset
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
void calc__Q310homebutton3gui9InterfaceFv(void);

void draw__Q310homebutton3gui7ManagerFv(unsigned char *p);

extern void bta_dm_discover_next_device(void);
extern unsigned char lbl_804C90A0[];
void draw__Q310homebutton3gui9InterfaceFv(void);

void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(unsigned char *p, void *arg);
#pragma global_optimizer reset
#pragma optimize_for_size reset
void setTriggerTarget__Q310homebutton3gui9ComponentFb(unsigned char* p, unsigned char v);

void *__dt__Q310homebutton3gui13PaneComponentFv(void *p, int f);

void *__dt__Q310homebutton3gui9ComponentFv(void *p, int f);

extern unsigned int lbl_80553FF0;
void fn_80431DCC(void *self, unsigned char *arg);

void fn_80431DF0(void **o, unsigned char *a);

void fn_80432098(int a, int b);

extern char lbl_80554208[];
void *fn_804320A0(void);

extern unsigned int btm_esco_defaults[];
void fn_804320AC(int **o, unsigned char *a);

#pragma frame_pointer off
unsigned int fn_804321E0(unsigned char *self, unsigned int key);

#pragma global_optimizer off
void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(unsigned char *self, int arg);
#pragma global_optimizer reset

int getDrawInfo__Q310homebutton3gui11PaneManagerFv(char* p);

unsigned char fn_804326FC(void *);
int fn_80432708(int *);
int fn_804325FC(void *arg0);

unsigned char fn_804326FC(void* p);

int fn_80432708(int* p);

int isVisible__Q310homebutton3gui13PaneComponentFv(int param_1);

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void);

void create__Q310homebutton3gui9InterfaceFv(void);

int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void);

void setDraggingButton__Q310homebutton3gui9ComponentFUl(void* self, int value);

void onDrag__Q310homebutton3gui9ComponentFff(void);

int getPane__Q310homebutton3gui13PaneComponentFv(char *p);

#pragma global_optimizer off
void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void **self, void ***obj);
#pragma global_optimizer reset
void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(int* p, int v);

int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void);

void fn_80432844(void *self, void *arg);

void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void);

#pragma global_optimizer off
unsigned char *fn_80432ADC(unsigned char *self, int index, int value);
#pragma global_optimizer reset
void clrKpadButton__Q210homebutton10ControllerFv(unsigned char* p);

void setInValidPos__Q210homebutton10ControllerFv(unsigned char* p);

void fn_80432E3C(void *self);


void fn_80432E4C(void);

void fn_80432E50(void* p, float f);

void fn_804341B8(void *, int, int);
void fn_8043284C(void);
void fn_80432960(void);
extern const float lbl_804959D8;
void Play__Q210homebutton9RemoteSpkFliSc(int, int, int, int);
long long OSGetTime(void);
void fn_80432E58(unsigned char *self, int value);

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(void *);
extern void fn_80442CF4(void *, void *);
int fn_80432EF4(int *self, int arg);

void fn_80432F54(unsigned char* p);

extern int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);
void fn_8043319C(void *self);

void getController__Q210homebutton10ControllerFv(void);

void fn_804331B0(char *p);

#pragma global_optimizer off
void stopMotor__Q210homebutton10ControllerFv(unsigned char *p);

int fn_80433244(int *self, int arg);
#pragma optimize_for_size reset

#pragma global_optimizer reset
void ControllerCallback__Q210homebutton10ControllerFll(int i, int status);

int getBatteryFlag__Q210homebutton10ControllerCFv(int* p);

void clrBatteryFlag__Q210homebutton10ControllerFv(int* p);

extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
void fn_80433598(int *p);

extern void fn_80433330(void);
extern unsigned int OS_BUS_CLOCK;
void fn_80433724(unsigned char *p, int arg);

void fn_804337F8(unsigned char *p);

extern void OSGetAlarmUserData(void);
extern void fn_8043387C(int, int);
extern void fn_8043398C(void);
extern char *spInstance__Q210homebutton9RemoteSpk;
extern void WPADControlSpeaker(void *, int, void (*)(void));
void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

extern void fn_8043398C(void);
void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char* base, int i);

int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, int index, int value);

int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);

extern char *lbl_80554198;
extern char *spInstance__Q210homebutton9RemoteSpk;
extern char __vt__Q210homebutton9RemoteSpk[];
extern void OSSendMessage(void *, int, int);
extern int ARCInitHandle(unsigned int *, unsigned int *);
void fn_80433DB8(void);

extern int BTM_IsDeviceUp(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
void fn_80434398(void);

extern void fn_8044CEA0(void (*callback)(void));
void fn_8043469C(void (*cb)(void));

int MEMAllocFromAllocator(void *, int);
int MEMAllocFromAllocator(void *p, int value);
int fn_804346A0(int value);

void fn_804347E8(void);

void fn_80434818(void *p);

unsigned char *fn_80434D60(void);
void fn_80438080(void);
void fn_80434854(void);
int fn_8043C6CC();
void fn_80434878(void);

extern void* fn_8043C6E8(void* self, void* id);
void fn_8043489C(void* arg0);

void fn_8043C8CC(void);
void fn_804348D0(void);

unsigned char fn_804348F4(void);

void fn_80434918(unsigned char a, unsigned char b, unsigned char c);

void fn_8043496C(void *self, int a, int b);

void fn_8043CAD4();
void fn_804349C0(void);

void *fn_80434CA8(char *self, int flag);

void fn_80434D14(void* a);

unsigned char *fn_80434D60(void);

void fn_80435724(unsigned char *p);

void OSGetAlarmUserData(void);
void stopMotor__Q210homebutton10ControllerFv(unsigned char *);
void fn_804382BC(void);

extern void OSSetAlarmUserData(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void WPADStartFastSimpleSync(void);
extern void WPADStopSimpleSync(void);
#pragma opt_common_subs off
void fn_804382E0(void *alarm, void *context);
#pragma opt_common_subs reset
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_804383AC(int a);

int fn_8043C61C(unsigned char *p, const char *record);

int fn_8043C6CC(void* self);

void fn_80439890(void *, int, unsigned int *);
void fn_8043A6C0(void *, int);
void fn_8043B180(void *, int);
void fn_8043C80C(void **self, int unused, int event, unsigned int *flags);

void fn_8043CAC4(unsigned char* p, unsigned char a, unsigned char b, unsigned char c);

void fn_8043CAD4(unsigned char* p);

unsigned short fn_8043CDD8(const char *self);

extern float lbl_80495D90[];
extern unsigned char lbl_804D2F50[];
#pragma global_optimizer off
void fn_8043CDE4(unsigned char* p);

#pragma global_optimizer reset
#pragma global_optimizer reset
int *fn_8043CE1C(int *self, int flag);

void fn_8043D0F0(char *self, char *arg);

#pragma global_optimizer reset
void *fn_8043D68C(unsigned char *p, unsigned int key);

int strcasecmp(const signed char *left, const signed char *right);
int ARCChangeDir(unsigned char *p);
int ARCOpenDir(unsigned char *p, int a2, int *out);
int ARCReadDir(int *p, int *out);
int ARCCloseDir(void);
extern unsigned char lbl_804D2FD0[];
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id);

void *fn_8043D8E4(int *self);

#pragma global_optimizer off
int fn_8043D940(char *self, unsigned int *handle, const char *name);
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void fn_8043D9BC(unsigned char* self, int a, int b, int c);

extern int strcmp(const char *, const char *);
int fn_8043D9DC(char *self, char *name);

extern void* fn_80442E8C(void*);
extern char lbl_804D3050[];
void* fn_8043DA4C(void** p);

extern void fn_80442FB4(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8043DA88(void *p, int flag);

extern long long fn_80443CE8(void *);
extern void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);
void fn_8043DAE0(void ***self, char *other);

void *fn_8043DB50(void *self, int deleting);

extern char lbl_805541D0[];
void *fn_8043DB90(void);

char* nandGetHomeDir(void);

extern void wcsncpy(unsigned short *, const unsigned short *, int);
extern int wcscmp(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void NANDInitBanner(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3);

#pragma pop
// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void GXInitTexObj(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void GXInitTexObjLOD(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);

#pragma global_optimizer off
#pragma optimize_for_size on
#pragma opt_lifetimes off
int fn_8043E028(int chan, int a2, int index);
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
#pragma global_optimizer reset
