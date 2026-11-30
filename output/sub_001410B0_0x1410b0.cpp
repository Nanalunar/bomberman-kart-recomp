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

// Function: sub_001410B0
// Address: 0x1410b0 - 0x141110
void sub_001410B0_0x1410b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001410B0_0x1410b0");
#endif

    switch (ctx->pc) {
        case 0x1410fcu: goto label_1410fc;
        default: break;
    }

    ctx->pc = 0x1410b0u;

    // 0x1410b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1410b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1410b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1410b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1410b8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1410b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1410bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1410bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1410c0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1410c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1410c4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1410c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1410c8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1410c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1410cc: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x1410ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x1410d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1410d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1410d4: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x1410d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x1410d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1410d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1410dc: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x1410dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x1410e0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1410e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1410e4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1410e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1410e8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1410e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1410ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1410ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1410f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1410f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1410f4: 0xc050224  jal         func_140890
    ctx->pc = 0x1410F4u;
    SET_GPR_U32(ctx, 31, 0x1410FCu);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x1410F4u, 0x1410FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1410FCu;
label_1410fc:
    // 0x1410fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1410fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141100: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x141100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x141104: 0x3e00008  jr          $ra
    ctx->pc = 0x141104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14110Cu;
    // 0x14110c: 0x0  nop
    ctx->pc = 0x14110cu;
    // NOP
    ctx->pc = 0x141110u;
}
