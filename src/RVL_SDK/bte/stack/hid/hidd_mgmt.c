/******************************************************************************
 *
 *  Copyright (C) 2003-2012 Broadcom Corporation
 *
 *  Licensed under the Apache License, Version 2.0 (the "License");
 *  you may not use this file except in compliance with the License.
 *  You may obtain a copy of the License at:
 *
 *  http://www.apache.org/licenses/LICENSE-2.0
 *
 *  Unless required by applicable law or agreed to in writing, software
 *  distributed under the License is distributed on an "AS IS" BASIS,
 *  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the License for the specific language governing permissions and
 *  limitations under the License.
 *
 ******************************************************************************/

/******************************************************************************
 *
 *  This file contains the HID device management logic
 *
 ******************************************************************************/

/* MP8 (2006 BTE): the reference tree has no source for the HID device (the 2012
** drop contains only the HID host); written from the game binary. Only the
** functions the game links are here. */

#include <string.h>

#include "bt_target.h"
#include "bt_types.h"
#include "gki.h"
#include "l2cdefs.h"
#include "l2c_api.h"
#include "btu.h"
#include "btm_api.h"
#include "hiddefs.h"
#include "hidd_int.h"

/*******************************************************************************
**
** Function         hidd_proc_repage_timeout
**
** Description      This function handles timeout (to page the host again).
**
** Returns          void
**
*******************************************************************************/
void hidd_proc_repage_timeout (TIMER_LIST_ENT *p_tle)
{
    HIDD_TRACE_DEBUG0 ("hidd_proc_repage_timeout");

    hd_cb.conn_tries++;

    if (hidd_conn_initiate() != HID_SUCCESS)
    {
        if (hd_cb.conn_tries > HID_DEV_MAX_CONN_RETRY)
        {
            hd_cb.dev_state = HID_DEV_ST_NO_CONN;
            hd_cb.callback(HID_DEV_EVT_CLOSE, 0, NULL);
        }
        else
            btu_start_timer (&(hd_cb.conn.timer_entry), BTU_TTYPE_USER_FUNC, HID_DEV_REPAGE_WIN);
    }
    else
        hd_cb.callback(HID_DEV_EVT_RETRYING, hd_cb.conn_tries, NULL);
}
