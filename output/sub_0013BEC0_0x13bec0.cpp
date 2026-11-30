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

// Function: sub_0013BEC0
// Address: 0x13bec0 - 0x13bf20
void sub_0013BEC0_0x13bec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BEC0_0x13bec0");
#endif

    switch (ctx->pc) {
        case 0x13bed4u: goto label_13bed4;
        case 0x13beecu: goto label_13beec;
        case 0x13bef8u: goto label_13bef8;
        case 0x13bf0cu: goto label_13bf0c;
        default: break;
    }

    ctx->pc = 0x13bec0u;

    // 0x13bec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13bec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13bec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13bec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13bec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13bec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13becc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x13BECCu;
    SET_GPR_U32(ctx, 31, 0x13BED4u);
    ctx->pc = 0x13BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BECCu;
    // 0x13bed0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x13BECCu, 0x13BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BED4u;
label_13bed4:
    // 0x13bed4: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x13bed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x13bed8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bedc: 0x260606f8  addiu       $a2, $s0, 0x6F8
    ctx->pc = 0x13bedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1784));
    // 0x13bee0: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x13bee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13bee4: 0xc050b84  jal         func_142E10
    ctx->pc = 0x13BEE4u;
    SET_GPR_U32(ctx, 31, 0x13BEECu);
    ctx->pc = 0x13BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BEE4u;
    // 0x13bee8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x13BEE4u, 0x13BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BEECu;
label_13beec:
    // 0x13beec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13beecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bef0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x13BEF0u;
    SET_GPR_U32(ctx, 31, 0x13BEF8u);
    ctx->pc = 0x13BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BEF0u;
    // 0x13bef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x13BEF0u, 0x13BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BEF8u;
label_13bef8:
    // 0x13bef8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x13bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13befc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13befcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13bf00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13bf00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf04: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x13BF04u;
    SET_GPR_U32(ctx, 31, 0x13BF0Cu);
    ctx->pc = 0x13BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BF04u;
    // 0x13bf08: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x13BF04u, 0x13BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BF0Cu;
label_13bf0c:
    // 0x13bf0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13bf0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13bf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bf14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13bf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bf18: 0x3e00008  jr          $ra
    ctx->pc = 0x13BF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF18u;
        // 0x13bf1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BF20u;
}
