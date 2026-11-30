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

// Function: sub_00219580
// Address: 0x219580 - 0x219630
void sub_00219580_0x219580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219580_0x219580");
#endif

    switch (ctx->pc) {
        case 0x2195acu: goto label_2195ac;
        default: break;
    }

    ctx->pc = 0x219580u;

    // 0x219580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219588: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x219588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x21958c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x21958cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x219590: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x219590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219594: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x219594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219598: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x219598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21959c: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x21959cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2195a0: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x2195a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2195a4: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2195A4u;
    SET_GPR_U32(ctx, 31, 0x2195ACu);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2195A4u, 0x2195ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195ACu;
label_2195ac:
    // 0x2195ac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2195acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2195b0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2195b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195b4: 0xac640030  sw          $a0, 0x30($v1)
    ctx->pc = 0x2195b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 4));
    // 0x2195b8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2195b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2195bc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2195bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195c0: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x2195c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x2195c4: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x2195c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2195c8: 0xa7a4002c  sh          $a0, 0x2C($sp)
    ctx->pc = 0x2195c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x2195cc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2195ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195d0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2195d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2195d4: 0x87a4001a  lh          $a0, 0x1A($sp)
    ctx->pc = 0x2195d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x2195d8: 0xa7a4002e  sh          $a0, 0x2E($sp)
    ctx->pc = 0x2195d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x2195dc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2195dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195e0: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x2195e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x2195e4: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2195e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2195e8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2195e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195ec: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x2195ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x2195f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2195f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2195f4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2195f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2195f8: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x2195f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x2195fc: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x2195fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x219600: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x219600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219604: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x219604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x219608: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x219608u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21960c: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x21960cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219610: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x219610u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x219614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219618: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x219618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21961c: 0x3e00008  jr          $ra
    ctx->pc = 0x21961Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21961Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219624u;
    // 0x219624: 0x0  nop
    ctx->pc = 0x219624u;
    // NOP
    // 0x219628: 0x0  nop
    ctx->pc = 0x219628u;
    // NOP
    // 0x21962c: 0x0  nop
    ctx->pc = 0x21962cu;
    // NOP
    ctx->pc = 0x219630u;
}
