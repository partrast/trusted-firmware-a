/*
 * Copyright (c) 2026 Qualcomm Technologies, Inc. and/or its subsidiaries.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include <drivers/qti/ipcc/ipcc.h>
#include <drivers/qti/smp2p/smp2p.h>

#include <qti_plat.h>

void plat_qti_bl31_setup_post(void)
{
	qti_ipcc_init();

	smp2p_init();
}
