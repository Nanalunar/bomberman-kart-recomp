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

// Function: sub_0016F7F0
// Address: 0x16f7f0 - 0x16f870
void sub_0016F7F0_0x16f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F7F0_0x16f7f0");
#endif

    switch (ctx->pc) {
        case 0x16f824u: goto label_16f824;
        case 0x16f834u: goto label_16f834;
        case 0x16f83cu: goto label_16f83c;
        default: break;
    }

    ctx->pc = 0x16f7f0u;

    // 0x16f7f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16f7f4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x16f7f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16f7f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x16f7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x16f7fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16f7fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16f800: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16f800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16f804: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16f804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16f808: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16f808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f80c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16f80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16f810: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16f810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f814: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16f814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16f818: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16f818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f81c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16F81Cu;
    SET_GPR_U32(ctx, 31, 0x16F824u);
    ctx->pc = 0x16F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F81Cu;
    // 0x16f820: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16F81Cu, 0x16F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F824u;
label_16f824:
    // 0x16f824: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x16f824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16f828: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16f828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f82c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16F82Cu;
    SET_GPR_U32(ctx, 31, 0x16F834u);
    ctx->pc = 0x16F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F82Cu;
    // 0x16f830: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16F82Cu, 0x16F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F834u;
label_16f834:
    // 0x16f834: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16F834u;
    SET_GPR_U32(ctx, 31, 0x16F83Cu);
    ctx->pc = 0x16F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F834u;
    // 0x16f838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16F834u, 0x16F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F83Cu;
label_16f83c:
    // 0x16f83c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16f83cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16f840: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16f840u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f844: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x16f844u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f848: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x16f848u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16f84c: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16f84cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f850: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x16f850u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f854: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16f854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f858: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16f858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f85c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16f85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16f860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16f864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f868: 0x3e00008  jr          $ra
    ctx->pc = 0x16F868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F868u;
        // 0x16f86c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F870u;
}
