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

// Function: sub_00187BC0
// Address: 0x187bc0 - 0x187c40
void sub_00187BC0_0x187bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187BC0_0x187bc0");
#endif

    switch (ctx->pc) {
        case 0x187bfcu: goto label_187bfc;
        case 0x187c04u: goto label_187c04;
        case 0x187c0cu: goto label_187c0c;
        default: break;
    }

    ctx->pc = 0x187bc0u;

    // 0x187bc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x187bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x187bc4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x187BC4u;
    {
        const bool branch_taken_0x187bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x187BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BC4u;
        // 0x187bc8: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bc4) {
            ctx->pc = 0x187C10u;
            goto label_187c10;
        }
    }
    ctx->pc = 0x187BCCu;
    // 0x187bcc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x187bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x187bd0: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x187BD0u;
    {
        const bool branch_taken_0x187bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x187BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BD0u;
        // 0x187bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bd0) {
            ctx->pc = 0x187C0Cu;
            goto label_187c0c;
        }
    }
    ctx->pc = 0x187BD8u;
    // 0x187bd8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x187BD8u;
    {
        const bool branch_taken_0x187bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x187bd8) {
            ctx->pc = 0x187C0Cu;
            goto label_187c0c;
        }
    }
    ctx->pc = 0x187BE0u;
    // 0x187be0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x187be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x187be4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x187BE4u;
    {
        const bool branch_taken_0x187be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x187BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BE4u;
        // 0x187be8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187be4) {
            ctx->pc = 0x187C04u;
            goto label_187c04;
        }
    }
    ctx->pc = 0x187BECu;
    // 0x187bec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x187BECu;
    {
        const bool branch_taken_0x187bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x187BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BECu;
        // 0x187bf0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bec) {
            ctx->pc = 0x187BFCu;
            goto label_187bfc;
        }
    }
    ctx->pc = 0x187BF4u;
    // 0x187bf4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x187BF4u;
    {
        const bool branch_taken_0x187bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BF4u;
        // 0x187bf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bf4) {
            ctx->pc = 0x187C2Cu;
            goto label_187c2c;
        }
    }
    ctx->pc = 0x187BFCu;
label_187bfc:
    // 0x187bfc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x187BFCu;
    {
        const bool branch_taken_0x187bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187BFCu;
        // 0x187c00: 0x2442f794  addiu       $v0, $v0, -0x86C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187bfc) {
            ctx->pc = 0x187C2Cu;
            goto label_187c2c;
        }
    }
    ctx->pc = 0x187C04u;
label_187c04:
    // 0x187c04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x187C04u;
    {
        const bool branch_taken_0x187c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C04u;
        // 0x187c08: 0x2442f6f8  addiu       $v0, $v0, -0x908 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187c04) {
            ctx->pc = 0x187C2Cu;
            goto label_187c2c;
        }
    }
    ctx->pc = 0x187C0Cu;
label_187c0c:
    // 0x187c0c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x187c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_187c10:
    // 0x187c10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x187c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x187c14: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x187c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x187c18: 0x2442f6e0  addiu       $v0, $v0, -0x920
    ctx->pc = 0x187c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964960));
    // 0x187c1c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x187c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x187c20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x187c20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x187c24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x187c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x187c28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x187c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_187c2c:
    // 0x187c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x187C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187C34u;
    // 0x187c34: 0x0  nop
    ctx->pc = 0x187c34u;
    // NOP
    // 0x187c38: 0x0  nop
    ctx->pc = 0x187c38u;
    // NOP
    // 0x187c3c: 0x0  nop
    ctx->pc = 0x187c3cu;
    // NOP
    ctx->pc = 0x187c40u;
}
