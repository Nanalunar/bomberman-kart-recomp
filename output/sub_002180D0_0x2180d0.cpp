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

// Function: sub_002180D0
// Address: 0x2180d0 - 0x218150
void sub_002180D0_0x2180d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002180D0_0x2180d0");
#endif

    switch (ctx->pc) {
        case 0x218108u: goto label_218108;
        case 0x218130u: goto label_218130;
        default: break;
    }

    ctx->pc = 0x2180d0u;

    // 0x2180d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2180d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2180d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2180d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2180d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2180d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2180dc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2180dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2180e0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2180e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x2180e4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2180e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2180e8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2180e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2180ec: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2180ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2180f0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2180f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2180f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2180f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2180f8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2180f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2180fc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2180fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218100: 0xc085ab4  jal         func_216AD0
    ctx->pc = 0x218100u;
    SET_GPR_U32(ctx, 31, 0x218108u);
    ctx->pc = 0x216AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AD0u, 0x218100u, 0x218108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218108u;
label_218108:
    // 0x218108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21810c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x21810cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x218110: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x218110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218114: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x218114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218118: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x218118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x21811c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x21811cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218120: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x218120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218124: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x218124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218128: 0xc085b04  jal         func_216C10
    ctx->pc = 0x218128u;
    SET_GPR_U32(ctx, 31, 0x218130u);
    ctx->pc = 0x216C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216C10u, 0x218128u, 0x218130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218130u;
label_218130:
    // 0x218130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218134: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218138: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21813c: 0x3e00008  jr          $ra
    ctx->pc = 0x21813Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21813Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218144u;
    // 0x218144: 0x0  nop
    ctx->pc = 0x218144u;
    // NOP
    // 0x218148: 0x0  nop
    ctx->pc = 0x218148u;
    // NOP
    // 0x21814c: 0x0  nop
    ctx->pc = 0x21814cu;
    // NOP
    ctx->pc = 0x218150u;
}
