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

// Function: sub_001B7B20
// Address: 0x1b7b20 - 0x1b7be0
void sub_001B7B20_0x1b7b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7B20_0x1b7b20");
#endif

    switch (ctx->pc) {
        case 0x1b7b34u: goto label_1b7b34;
        case 0x1b7b54u: goto label_1b7b54;
        case 0x1b7b5cu: goto label_1b7b5c;
        case 0x1b7b84u: goto label_1b7b84;
        case 0x1b7b9cu: goto label_1b7b9c;
        case 0x1b7bb4u: goto label_1b7bb4;
        default: break;
    }

    ctx->pc = 0x1b7b20u;

    // 0x1b7b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7b24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7b28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7b2c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B7B2Cu;
    SET_GPR_U32(ctx, 31, 0x1B7B34u);
    ctx->pc = 0x1B7B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7B2Cu;
    // 0x1b7b30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B7B2Cu, 0x1B7B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7B34u;
label_1b7b34:
    // 0x1b7b34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7B34u;
    {
        const bool branch_taken_0x1b7b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b34) {
            ctx->pc = 0x1B7B54u;
            goto label_1b7b54;
        }
    }
    ctx->pc = 0x1B7B3Cu;
    // 0x1b7b3c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b7b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b7b40: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1b7b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b7b44: 0x24428940  addiu       $v0, $v0, -0x76C0
    ctx->pc = 0x1b7b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x1b7b48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7b4c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B7B4Cu;
    {
        const bool branch_taken_0x1b7b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B4Cu;
        // 0x1b7b50: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b4c) {
            ctx->pc = 0x1B7BCCu;
            goto label_1b7bcc;
        }
    }
    ctx->pc = 0x1B7B54u;
label_1b7b54:
    // 0x1b7b54: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B7B54u;
    SET_GPR_U32(ctx, 31, 0x1B7B5Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B7B54u, 0x1B7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7B5Cu;
label_1b7b5c:
    // 0x1b7b5c: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x1b7b5cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1b7b60: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B7B60u;
    {
        const bool branch_taken_0x1b7b60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b60) {
            ctx->pc = 0x1B7BCCu;
            goto label_1b7bcc;
        }
    }
    ctx->pc = 0x1B7B68u;
    // 0x1b7b68: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1b7b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1b7b6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b7b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b7b70: 0x248452c0  addiu       $a0, $a0, 0x52C0
    ctx->pc = 0x1b7b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21184));
    // 0x1b7b74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7b78: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b7b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b7b7c: 0x600008  jr          $v1
    ctx->pc = 0x1B7B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B7B84u: goto label_1b7b84;
            case 0x1B7B9Cu: goto label_1b7b9c;
            case 0x1B7BB4u: goto label_1b7bb4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7B7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7B84u;
label_1b7b84:
    // 0x1b7b84: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b7b88: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1b7b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b7b8c: 0x24428940  addiu       $v0, $v0, -0x76C0
    ctx->pc = 0x1b7b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x1b7b90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7b94: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B7B94u;
    {
        const bool branch_taken_0x1b7b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B94u;
        // 0x1b7b98: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b94) {
            ctx->pc = 0x1B7BCCu;
            goto label_1b7bcc;
        }
    }
    ctx->pc = 0x1B7B9Cu;
label_1b7b9c:
    // 0x1b7b9c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b7b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b7ba0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1b7ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b7ba4: 0x24429140  addiu       $v0, $v0, -0x6EC0
    ctx->pc = 0x1b7ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938944));
    // 0x1b7ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7bac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7BACu;
    {
        const bool branch_taken_0x1b7bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BACu;
        // 0x1b7bb0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7bac) {
            ctx->pc = 0x1B7BCCu;
            goto label_1b7bcc;
        }
    }
    ctx->pc = 0x1B7BB4u;
label_1b7bb4:
    // 0x1b7bb4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b7bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b7bb8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1b7bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b7bbc: 0x24428940  addiu       $v0, $v0, -0x76C0
    ctx->pc = 0x1b7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x1b7bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7bc4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7bc8: 0x0  nop
    ctx->pc = 0x1b7bc8u;
    // NOP
label_1b7bcc:
    // 0x1b7bcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7bd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BD4u;
        // 0x1b7bd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7BDCu;
    // 0x1b7bdc: 0x0  nop
    ctx->pc = 0x1b7bdcu;
    // NOP
    ctx->pc = 0x1b7be0u;
}
