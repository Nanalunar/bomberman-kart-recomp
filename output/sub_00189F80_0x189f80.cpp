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

// Function: sub_00189F80
// Address: 0x189f80 - 0x18a050
void sub_00189F80_0x189f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189F80_0x189f80");
#endif

    switch (ctx->pc) {
        case 0x189fc0u: goto label_189fc0;
        case 0x189fe8u: goto label_189fe8;
        case 0x18a010u: goto label_18a010;
        default: break;
    }

    ctx->pc = 0x189f80u;

    // 0x189f80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x189f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189f84: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x189F84u;
    {
        const bool branch_taken_0x189f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x189f84) {
            ctx->pc = 0x18A010u;
            goto label_18a010;
        }
    }
    ctx->pc = 0x189F8Cu;
    // 0x189f8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x189f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x189f90: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x189F90u;
    {
        const bool branch_taken_0x189f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x189f90) {
            ctx->pc = 0x18A010u;
            goto label_18a010;
        }
    }
    ctx->pc = 0x189F98u;
    // 0x189f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189f9c: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x189F9Cu;
    {
        const bool branch_taken_0x189f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x189f9c) {
            ctx->pc = 0x18A010u;
            goto label_18a010;
        }
    }
    ctx->pc = 0x189FA4u;
    // 0x189fa4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x189fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x189fa8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x189FA8u;
    {
        const bool branch_taken_0x189fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FA8u;
        // 0x189fac: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fa8) {
            ctx->pc = 0x189FE8u;
            goto label_189fe8;
        }
    }
    ctx->pc = 0x189FB0u;
    // 0x189fb0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x189FB0u;
    {
        const bool branch_taken_0x189fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x189FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FB0u;
        // 0x189fb4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fb0) {
            ctx->pc = 0x189FC0u;
            goto label_189fc0;
        }
    }
    ctx->pc = 0x189FB8u;
    // 0x189fb8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x189FB8u;
    {
        const bool branch_taken_0x189fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FB8u;
        // 0x189fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fb8) {
            ctx->pc = 0x18A044u;
            goto label_18a044;
        }
    }
    ctx->pc = 0x189FC0u;
label_189fc0:
    // 0x189fc0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x189fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x189fc4: 0x8424fa1e  lh          $a0, -0x5E2($at)
    ctx->pc = 0x189fc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294965790)));
    // 0x189fc8: 0x2442fa20  addiu       $v0, $v0, -0x5E0
    ctx->pc = 0x189fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965792));
    // 0x189fcc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x189fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x189fd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x189fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x189fd4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x189fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x189fd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x189fd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x189fdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x189fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x189fe0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x189FE0u;
    {
        const bool branch_taken_0x189fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FE0u;
        // 0x189fe4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fe0) {
            ctx->pc = 0x18A044u;
            goto label_18a044;
        }
    }
    ctx->pc = 0x189FE8u;
label_189fe8:
    // 0x189fe8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x189fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x189fec: 0x8424fa04  lh          $a0, -0x5FC($at)
    ctx->pc = 0x189fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294965764)));
    // 0x189ff0: 0x2442fa20  addiu       $v0, $v0, -0x5E0
    ctx->pc = 0x189ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965792));
    // 0x189ff4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x189ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x189ff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x189ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x189ffc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x189ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a000: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a000u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a004: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a008: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18A008u;
    {
        const bool branch_taken_0x18a008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A008u;
        // 0x18a00c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a008) {
            ctx->pc = 0x18A044u;
            goto label_18a044;
        }
    }
    ctx->pc = 0x18A010u;
label_18a010:
    // 0x18a010: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a014: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18a014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18a018: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x18a018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x18a01c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18a01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18a020: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x18a020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18a024: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a028: 0x2442fa20  addiu       $v0, $v0, -0x5E0
    ctx->pc = 0x18a028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965792));
    // 0x18a02c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18a030: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18a030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18a034: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a038: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a038u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a03c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a040: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18a044:
    // 0x18a044: 0x3e00008  jr          $ra
    ctx->pc = 0x18A044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A04Cu;
    // 0x18a04c: 0x0  nop
    ctx->pc = 0x18a04cu;
    // NOP
    ctx->pc = 0x18a050u;
}
