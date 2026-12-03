/*
 * Copyright (c) 2026, Qualcomm Technologies, Inc. and/or its subsidiaries.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef QTI_SMP2P_CONFIG_H
#define QTI_SMP2P_CONFIG_H

/* -----------------------------------------------------------------------
 * Connection enable flags
 *
 * Shikra subsystems: LMCU, CDSP, MODEM.
 *
 * Set to 1 to include the connection in the smp2p_conns[] table.
 * Set to 0 to exclude it.
 * -----------------------------------------------------------------------
 */
#define QTI_SMP2P_LMCU  1
#define QTI_SMP2P_CDSP  1
#define QTI_SMP2P_MODEM 1

/* -----------------------------------------------------------------------
 * IPCC signal index overrides
 *
 * Shikra wires SMP2P to IPCC signal 0 on every edge; the common default
 * is 2.
 * -----------------------------------------------------------------------
 */
#define QTI_SMP2P_IPCC_SIG_LMCU  0U
#define QTI_SMP2P_IPCC_SIG_CDSP  0U
#define QTI_SMP2P_IPCC_SIG_MODEM 0U

#endif /* QTI_SMP2P_CONFIG_H */
