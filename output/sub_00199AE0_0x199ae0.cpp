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

// Function: sub_00199AE0
// Address: 0x199ae0 - 0x199b90
void sub_00199AE0_0x199ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199AE0_0x199ae0");
#endif

    switch (ctx->pc) {
        case 0x199af8u: goto label_199af8;
        case 0x199b04u: goto label_199b04;
        case 0x199b18u: goto label_199b18;
        case 0x199b48u: goto label_199b48;
        case 0x199b58u: goto label_199b58;
        default: break;
    }

    ctx->pc = 0x199ae0u;

    // 0x199ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199ae4: 0x3c04009b  lui         $a0, 0x9B
    ctx->pc = 0x199ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    // 0x199ae8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x199aec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199af0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x199AF0u;
    SET_GPR_U32(ctx, 31, 0x199AF8u);
    ctx->pc = 0x199AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AF0u;
    // 0x199af4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x199AF0u, 0x199AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AF8u;
label_199af8:
    // 0x199af8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199af8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199afc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x199AFCu;
    {
        const bool branch_taken_0x199afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AFCu;
        // 0x199b00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199afc) {
            ctx->pc = 0x199B28u;
            goto label_199b28;
        }
    }
    ctx->pc = 0x199B04u;
label_199b04:
    // 0x199b04: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x199b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x199b08: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x199b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x199b0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x199b10: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x199B10u;
    SET_GPR_U32(ctx, 31, 0x199B18u);
    ctx->pc = 0x199B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B10u;
    // 0x199b14: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x199B10u, 0x199B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B18u;
label_199b18:
    // 0x199b18: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x199b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199b1c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x199b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x199b20: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x199b20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x199b24: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x199b24u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_199b28:
    // 0x199b28: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x199b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x199b2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x199b2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x199b30: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x199b30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x199b34: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x199B34u;
    {
        const bool branch_taken_0x199b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x199b34) {
            ctx->pc = 0x199B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199b04;
        }
    }
    ctx->pc = 0x199B3Cu;
    // 0x199b3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199B40u;
    {
        const bool branch_taken_0x199b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B40u;
        // 0x199b44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199b40) {
            ctx->pc = 0x199B68u;
            goto label_199b68;
        }
    }
    ctx->pc = 0x199B48u;
label_199b48:
    // 0x199b48: 0x27828288  addiu       $v0, $gp, -0x7D78
    ctx->pc = 0x199b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
    // 0x199b4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x199b50: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x199B50u;
    SET_GPR_U32(ctx, 31, 0x199B58u);
    ctx->pc = 0x199B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B50u;
    // 0x199b54: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x199B50u, 0x199B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B58u;
label_199b58:
    // 0x199b58: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x199b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199b5c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x199b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x199b60: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x199b60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x199b64: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x199b64u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_199b68:
    // 0x199b68: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x199b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x199b6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x199b6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x199b70: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x199b70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x199b74: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x199B74u;
    {
        const bool branch_taken_0x199b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x199b74) {
            ctx->pc = 0x199B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199b48;
        }
    }
    ctx->pc = 0x199B7Cu;
    // 0x199b7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x199b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199b80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199b88: 0x3e00008  jr          $ra
    ctx->pc = 0x199B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B88u;
        // 0x199b8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199B90u;
}
