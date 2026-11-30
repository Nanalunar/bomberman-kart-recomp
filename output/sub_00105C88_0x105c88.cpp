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

// Function: sub_00105C88
// Address: 0x105c88 - 0x105d18
void sub_00105C88_0x105c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105C88_0x105c88");
#endif

    switch (ctx->pc) {
        case 0x105cc4u: goto label_105cc4;
        case 0x105cdcu: goto label_105cdc;
        case 0x105cf0u: goto label_105cf0;
        default: break;
    }

    ctx->pc = 0x105c88u;

    // 0x105c88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x105c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x105c8c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x105c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x105c90: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x105c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x105c94: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x105c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x105c98: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105c9c: 0x24535f0c  addiu       $s3, $v0, 0x5F0C
    ctx->pc = 0x105c9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 24332));
    // 0x105ca0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x105ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x105ca4: 0x24719ee8  addiu       $s1, $v1, -0x6118
    ctx->pc = 0x105ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942440));
    // 0x105ca8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x105ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x105cac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x105cacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105cb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x105cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105cb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x105cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105cbc: 0xc07f0ce  jal         func_1FC338
    ctx->pc = 0x105CBCu;
    SET_GPR_U32(ctx, 31, 0x105CC4u);
    ctx->pc = 0x105CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105CBCu;
    // 0x105cc0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC338u, 0x105CBCu, 0x105CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105CC4u;
label_105cc4:
    // 0x105cc4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x105CC4u;
    {
        const bool branch_taken_0x105cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105CC4u;
        // 0x105cc8: 0x3c100025  lui         $s0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105cc4) {
            ctx->pc = 0x105CF4u;
            goto label_105cf4;
        }
    }
    ctx->pc = 0x105CCCu;
    // 0x105ccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x105cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105cd0: 0x8e055fc8  lw          $a1, 0x5FC8($s0)
    ctx->pc = 0x105cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24520)));
    // 0x105cd4: 0xc07f0ce  jal         func_1FC338
    ctx->pc = 0x105CD4u;
    SET_GPR_U32(ctx, 31, 0x105CDCu);
    ctx->pc = 0x105CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105CD4u;
    // 0x105cd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC338u, 0x105CD4u, 0x105CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105CDCu;
label_105cdc:
    // 0x105cdc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x105CDCu;
    {
        const bool branch_taken_0x105cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105CDCu;
        // 0x105ce0: 0x8e055fc8  lw          $a1, 0x5FC8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105cdc) {
            ctx->pc = 0x105CF4u;
            goto label_105cf4;
        }
    }
    ctx->pc = 0x105CE4u;
    // 0x105ce4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x105ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105ce8: 0xc07f0ce  jal         func_1FC338
    ctx->pc = 0x105CE8u;
    SET_GPR_U32(ctx, 31, 0x105CF0u);
    ctx->pc = 0x105CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105CE8u;
    // 0x105cec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC338u, 0x105CE8u, 0x105CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105CF0u;
label_105cf0:
    // 0x105cf0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x105cf0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_105cf4:
    // 0x105cf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x105cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105cf8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x105cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x105cfc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x105cfcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x105d00: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105d00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105d04: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105d04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105d08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105d08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x105D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105D0Cu;
        // 0x105d10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105D14u;
    // 0x105d14: 0x0  nop
    ctx->pc = 0x105d14u;
    // NOP
    ctx->pc = 0x105d18u;
}
