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

// Function: sub_002194D0
// Address: 0x2194d0 - 0x219580
void sub_002194D0_0x2194d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002194D0_0x2194d0");
#endif

    switch (ctx->pc) {
        case 0x2194fcu: goto label_2194fc;
        default: break;
    }

    ctx->pc = 0x2194d0u;

    // 0x2194d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2194d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2194d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2194d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2194d8: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2194d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2194dc: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x2194dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x2194e0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2194e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2194e4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2194e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2194e8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2194e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2194ec: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2194ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2194f0: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x2194f0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2194f4: 0xc08632c  jal         func_218CB0
    ctx->pc = 0x2194F4u;
    SET_GPR_U32(ctx, 31, 0x2194FCu);
    ctx->pc = 0x218CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218CB0u, 0x2194F4u, 0x2194FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194FCu;
label_2194fc:
    // 0x2194fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2194fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219500: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219504: 0xac640030  sw          $a0, 0x30($v1)
    ctx->pc = 0x219504u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 4));
    // 0x219508: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x219508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21950c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21950cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219510: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x219510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x219514: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x219514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219518: 0xa7a4002c  sh          $a0, 0x2C($sp)
    ctx->pc = 0x219518u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x21951c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21951cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219520: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x219520u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x219524: 0x87a4001a  lh          $a0, 0x1A($sp)
    ctx->pc = 0x219524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x219528: 0xa7a4002e  sh          $a0, 0x2E($sp)
    ctx->pc = 0x219528u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x21952c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21952cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219530: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x219530u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x219534: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x219534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x219538: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21953c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x21953cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x219540: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x219540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219544: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219548: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x219548u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x21954c: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x21954cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x219550: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x219550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219554: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x219554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x219558: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x219558u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21955c: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x21955cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219560: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x219560u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x219564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219568: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x219568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21956c: 0x3e00008  jr          $ra
    ctx->pc = 0x21956Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21956Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219574u;
    // 0x219574: 0x0  nop
    ctx->pc = 0x219574u;
    // NOP
    // 0x219578: 0x0  nop
    ctx->pc = 0x219578u;
    // NOP
    // 0x21957c: 0x0  nop
    ctx->pc = 0x21957cu;
    // NOP
    ctx->pc = 0x219580u;
}
