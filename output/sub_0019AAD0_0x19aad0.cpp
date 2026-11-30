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

// Function: sub_0019AAD0
// Address: 0x19aad0 - 0x19ab80
void sub_0019AAD0_0x19aad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AAD0_0x19aad0");
#endif

    switch (ctx->pc) {
        case 0x19aae8u: goto label_19aae8;
        case 0x19aaf4u: goto label_19aaf4;
        case 0x19ab08u: goto label_19ab08;
        case 0x19ab38u: goto label_19ab38;
        case 0x19ab48u: goto label_19ab48;
        default: break;
    }

    ctx->pc = 0x19aad0u;

    // 0x19aad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19aad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19aad4: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x19aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x19aad8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19aad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19aadc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19aadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19aae0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x19AAE0u;
    SET_GPR_U32(ctx, 31, 0x19AAE8u);
    ctx->pc = 0x19AAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AAE0u;
    // 0x19aae4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x19AAE0u, 0x19AAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAE8u;
label_19aae8:
    // 0x19aae8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19aae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aaec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19AAECu;
    {
        const bool branch_taken_0x19aaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAECu;
        // 0x19aaf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aaec) {
            ctx->pc = 0x19AB18u;
            goto label_19ab18;
        }
    }
    ctx->pc = 0x19AAF4u;
label_19aaf4:
    // 0x19aaf4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x19aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19aaf8: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19aafc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19ab00: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x19AB00u;
    SET_GPR_U32(ctx, 31, 0x19AB08u);
    ctx->pc = 0x19AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB00u;
    // 0x19ab04: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x19AB00u, 0x19AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB08u;
label_19ab08:
    // 0x19ab08: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x19ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19ab0c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19ab0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19ab10: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x19ab10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19ab14: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19ab14u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19ab18:
    // 0x19ab18: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x19ab18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19ab1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19ab1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19ab20: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x19ab20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19ab24: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x19AB24u;
    {
        const bool branch_taken_0x19ab24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ab24) {
            ctx->pc = 0x19AAF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aaf4;
        }
    }
    ctx->pc = 0x19AB2Cu;
    // 0x19ab2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19ab2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19AB30u;
    {
        const bool branch_taken_0x19ab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB30u;
        // 0x19ab34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab30) {
            ctx->pc = 0x19AB58u;
            goto label_19ab58;
        }
    }
    ctx->pc = 0x19AB38u;
label_19ab38:
    // 0x19ab38: 0x27828290  addiu       $v0, $gp, -0x7D70
    ctx->pc = 0x19ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
    // 0x19ab3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19ab40: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x19AB40u;
    SET_GPR_U32(ctx, 31, 0x19AB48u);
    ctx->pc = 0x19AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB40u;
    // 0x19ab44: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x19AB40u, 0x19AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB48u;
label_19ab48:
    // 0x19ab48: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x19ab48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19ab4c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19ab4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19ab50: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x19ab50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19ab54: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19ab54u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19ab58:
    // 0x19ab58: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x19ab58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19ab5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19ab5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19ab60: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x19ab60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19ab64: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19AB64u;
    {
        const bool branch_taken_0x19ab64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ab64) {
            ctx->pc = 0x19AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ab38;
        }
    }
    ctx->pc = 0x19AB6Cu;
    // 0x19ab6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19ab6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ab70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ab70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ab74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ab74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ab78: 0x3e00008  jr          $ra
    ctx->pc = 0x19AB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB78u;
        // 0x19ab7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AB80u;
}
