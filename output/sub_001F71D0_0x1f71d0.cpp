#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001F71D0
// Address: 0x1f71d0 - 0x1f7250
void sub_001F71D0_0x1f71d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F71D0_0x1f71d0");
#endif

    ctx->pc = 0x1f71d0u;

    // 0x1f71d0: 0xac88103c  sw          $t0, 0x103C($a0)
    ctx->pc = 0x1f71d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4156), GPR_U32(ctx, 8));
    // 0x1f71d4: 0xac801010  sw          $zero, 0x1010($a0)
    ctx->pc = 0x1f71d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4112), GPR_U32(ctx, 0));
    // 0x1f71d8: 0xac801004  sw          $zero, 0x1004($a0)
    ctx->pc = 0x1f71d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4100), GPR_U32(ctx, 0));
    // 0x1f71dc: 0xac801008  sw          $zero, 0x1008($a0)
    ctx->pc = 0x1f71dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4104), GPR_U32(ctx, 0));
    // 0x1f71e0: 0xac80100c  sw          $zero, 0x100C($a0)
    ctx->pc = 0x1f71e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4108), GPR_U32(ctx, 0));
    // 0x1f71e4: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x1f71e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f71e8: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1f71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1f71ec: 0xac82101c  sw          $v0, 0x101C($a0)
    ctx->pc = 0x1f71ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4124), GPR_U32(ctx, 2));
    // 0x1f71f0: 0x94c20008  lhu         $v0, 0x8($a2)
    ctx->pc = 0x1f71f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1f71f4: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1f71f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1f71f8: 0xac821020  sw          $v0, 0x1020($a0)
    ctx->pc = 0x1f71f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4128), GPR_U32(ctx, 2));
    // 0x1f71fc: 0x94c20002  lhu         $v0, 0x2($a2)
    ctx->pc = 0x1f71fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1f7200: 0xac821024  sw          $v0, 0x1024($a0)
    ctx->pc = 0x1f7200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4132), GPR_U32(ctx, 2));
    // 0x1f7204: 0x94c2000a  lhu         $v0, 0xA($a2)
    ctx->pc = 0x1f7204u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1f7208: 0xac821028  sw          $v0, 0x1028($a0)
    ctx->pc = 0x1f7208u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4136), GPR_U32(ctx, 2));
    // 0x1f720c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1f720cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1f7210: 0xac82102c  sw          $v0, 0x102C($a0)
    ctx->pc = 0x1f7210u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4140), GPR_U32(ctx, 2));
    // 0x1f7214: 0x94e20008  lhu         $v0, 0x8($a3)
    ctx->pc = 0x1f7214u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1f7218: 0xac821030  sw          $v0, 0x1030($a0)
    ctx->pc = 0x1f7218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4144), GPR_U32(ctx, 2));
    // 0x1f721c: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x1f721cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1f7220: 0xac821034  sw          $v0, 0x1034($a0)
    ctx->pc = 0x1f7220u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4148), GPR_U32(ctx, 2));
    // 0x1f7224: 0x94e2000a  lhu         $v0, 0xA($a3)
    ctx->pc = 0x1f7224u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x1f7228: 0xac821038  sw          $v0, 0x1038($a0)
    ctx->pc = 0x1f7228u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4152), GPR_U32(ctx, 2));
    // 0x1f722c: 0x85220000  lh          $v0, 0x0($t1)
    ctx->pc = 0x1f722cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1f7230: 0xa4821014  sh          $v0, 0x1014($a0)
    ctx->pc = 0x1f7230u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4116), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7234: 0x85220002  lh          $v0, 0x2($t1)
    ctx->pc = 0x1f7234u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1f7238: 0xa4821016  sh          $v0, 0x1016($a0)
    ctx->pc = 0x1f7238u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4118), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f723c: 0x85220004  lh          $v0, 0x4($t1)
    ctx->pc = 0x1f723cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1f7240: 0xa4821018  sh          $v0, 0x1018($a0)
    ctx->pc = 0x1f7240u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4120), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7244: 0x85220006  lh          $v0, 0x6($t1)
    ctx->pc = 0x1f7244u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x1f7248: 0x8069728  j           func_1A5CA0
    ctx->pc = 0x1F7248u;
    ctx->pc = 0x1F724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7248u;
    // 0x1f724c: 0xa482101a  sh          $v0, 0x101A($a0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 4), 4122), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    sub_001A5CA0_0x1a5ca0(rdram, ctx, runtime); return;
    ctx->pc = 0x1F7250u;
}
