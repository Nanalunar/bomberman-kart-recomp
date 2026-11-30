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

// Function: sub_0019E180
// Address: 0x19e180 - 0x19e1f0
void sub_0019E180_0x19e180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E180_0x19e180");
#endif

    switch (ctx->pc) {
        case 0x19e1bcu: goto label_19e1bc;
        case 0x19e1c4u: goto label_19e1c4;
        case 0x19e1ccu: goto label_19e1cc;
        default: break;
    }

    ctx->pc = 0x19e180u;

    // 0x19e180: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19e180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e184: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19E184u;
    {
        const bool branch_taken_0x19e184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E184u;
        // 0x19e188: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e184) {
            ctx->pc = 0x19E1D0u;
            goto label_19e1d0;
        }
    }
    ctx->pc = 0x19E18Cu;
    // 0x19e18c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19e190: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19E190u;
    {
        const bool branch_taken_0x19e190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E190u;
        // 0x19e194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e190) {
            ctx->pc = 0x19E1CCu;
            goto label_19e1cc;
        }
    }
    ctx->pc = 0x19E198u;
    // 0x19e198: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19E198u;
    {
        const bool branch_taken_0x19e198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19e198) {
            ctx->pc = 0x19E1CCu;
            goto label_19e1cc;
        }
    }
    ctx->pc = 0x19E1A0u;
    // 0x19e1a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19e1a4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19E1A4u;
    {
        const bool branch_taken_0x19e1a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1A4u;
        // 0x19e1a8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1a4) {
            ctx->pc = 0x19E1C4u;
            goto label_19e1c4;
        }
    }
    ctx->pc = 0x19E1ACu;
    // 0x19e1ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E1ACu;
    {
        const bool branch_taken_0x19e1ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1ACu;
        // 0x19e1b0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1ac) {
            ctx->pc = 0x19E1BCu;
            goto label_19e1bc;
        }
    }
    ctx->pc = 0x19E1B4u;
    // 0x19e1b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19E1B4u;
    {
        const bool branch_taken_0x19e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1B4u;
        // 0x19e1b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1b4) {
            ctx->pc = 0x19E1E8u;
            goto label_19e1e8;
        }
    }
    ctx->pc = 0x19E1BCu;
label_19e1bc:
    // 0x19e1bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19E1BCu;
    {
        const bool branch_taken_0x19e1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1BCu;
        // 0x19e1c0: 0x24420ae0  addiu       $v0, $v0, 0xAE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1bc) {
            ctx->pc = 0x19E1E8u;
            goto label_19e1e8;
        }
    }
    ctx->pc = 0x19E1C4u;
label_19e1c4:
    // 0x19e1c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19E1C4u;
    {
        const bool branch_taken_0x19e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1C4u;
        // 0x19e1c8: 0x24420a10  addiu       $v0, $v0, 0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1c4) {
            ctx->pc = 0x19E1E8u;
            goto label_19e1e8;
        }
    }
    ctx->pc = 0x19E1CCu;
label_19e1cc:
    // 0x19e1cc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_19e1d0:
    // 0x19e1d0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x19e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19e1d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x19e1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19e1d8: 0x244209f0  addiu       $v0, $v0, 0x9F0
    ctx->pc = 0x19e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2544));
    // 0x19e1dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19e1dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19e1e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19e1e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e1e8:
    // 0x19e1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E1F0u;
}
