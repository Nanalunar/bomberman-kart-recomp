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

// Function: sub_001799F0
// Address: 0x1799f0 - 0x179ab0
void sub_001799F0_0x1799f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001799F0_0x1799f0");
#endif

    switch (ctx->pc) {
        case 0x179a30u: goto label_179a30;
        case 0x179a54u: goto label_179a54;
        case 0x179a78u: goto label_179a78;
        default: break;
    }

    ctx->pc = 0x1799f0u;

    // 0x1799f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1799f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1799f4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1799F4u;
    {
        const bool branch_taken_0x1799f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1799f4) {
            ctx->pc = 0x179A78u;
            goto label_179a78;
        }
    }
    ctx->pc = 0x1799FCu;
    // 0x1799fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1799fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x179a00: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x179A00u;
    {
        const bool branch_taken_0x179a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x179a00) {
            ctx->pc = 0x179A78u;
            goto label_179a78;
        }
    }
    ctx->pc = 0x179A08u;
    // 0x179a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179a0c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x179A0Cu;
    {
        const bool branch_taken_0x179a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x179a0c) {
            ctx->pc = 0x179A78u;
            goto label_179a78;
        }
    }
    ctx->pc = 0x179A14u;
    // 0x179a14: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x179a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x179a18: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x179A18u;
    {
        const bool branch_taken_0x179a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x179A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A18u;
        // 0x179a1c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a18) {
            ctx->pc = 0x179A54u;
            goto label_179a54;
        }
    }
    ctx->pc = 0x179A20u;
    // 0x179a20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x179A20u;
    {
        const bool branch_taken_0x179a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A20u;
        // 0x179a24: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a20) {
            ctx->pc = 0x179A30u;
            goto label_179a30;
        }
    }
    ctx->pc = 0x179A28u;
    // 0x179a28: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x179A28u;
    {
        const bool branch_taken_0x179a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A28u;
        // 0x179a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a28) {
            ctx->pc = 0x179AA8u;
            goto label_179aa8;
        }
    }
    ctx->pc = 0x179A30u;
label_179a30:
    // 0x179a30: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x179a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x179a34: 0x8423e82e  lh          $v1, -0x17D2($at)
    ctx->pc = 0x179a34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961198)));
    // 0x179a38: 0x2442e830  addiu       $v0, $v0, -0x17D0
    ctx->pc = 0x179a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961200));
    // 0x179a3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x179a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x179a40: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x179a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x179a44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x179a44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x179a48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179a4c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x179A4Cu;
    {
        const bool branch_taken_0x179a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A4Cu;
        // 0x179a50: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a4c) {
            ctx->pc = 0x179AA8u;
            goto label_179aa8;
        }
    }
    ctx->pc = 0x179A54u;
label_179a54:
    // 0x179a54: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x179a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x179a58: 0x8423e814  lh          $v1, -0x17EC($at)
    ctx->pc = 0x179a58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961172)));
    // 0x179a5c: 0x2442e830  addiu       $v0, $v0, -0x17D0
    ctx->pc = 0x179a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961200));
    // 0x179a60: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x179a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x179a64: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x179a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x179a68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x179a68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x179a6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179a70: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x179A70u;
    {
        const bool branch_taken_0x179a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A70u;
        // 0x179a74: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a70) {
            ctx->pc = 0x179AA8u;
            goto label_179aa8;
        }
    }
    ctx->pc = 0x179A78u;
label_179a78:
    // 0x179a78: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x179a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x179a7c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x179a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x179a80: 0x2442e810  addiu       $v0, $v0, -0x17F0
    ctx->pc = 0x179a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961168));
    // 0x179a84: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x179a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179a88: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x179a88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x179a8c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x179a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x179a90: 0x2442e830  addiu       $v0, $v0, -0x17D0
    ctx->pc = 0x179a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961200));
    // 0x179a94: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x179a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x179a98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x179a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x179a9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x179a9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x179aa0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179aa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_179aa8:
    // 0x179aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x179AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179AB0u;
}
