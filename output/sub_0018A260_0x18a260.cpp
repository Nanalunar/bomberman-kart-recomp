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

// Function: sub_0018A260
// Address: 0x18a260 - 0x18a320
void sub_0018A260_0x18a260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A260_0x18a260");
#endif

    switch (ctx->pc) {
        case 0x18a2a0u: goto label_18a2a0;
        case 0x18a2c4u: goto label_18a2c4;
        case 0x18a2e8u: goto label_18a2e8;
        default: break;
    }

    ctx->pc = 0x18a260u;

    // 0x18a260: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18a260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18a264: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x18A264u;
    {
        const bool branch_taken_0x18a264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a264) {
            ctx->pc = 0x18A2E8u;
            goto label_18a2e8;
        }
    }
    ctx->pc = 0x18A26Cu;
    // 0x18a26c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a270: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x18A270u;
    {
        const bool branch_taken_0x18a270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a270) {
            ctx->pc = 0x18A2E8u;
            goto label_18a2e8;
        }
    }
    ctx->pc = 0x18A278u;
    // 0x18a278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a27c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18A27Cu;
    {
        const bool branch_taken_0x18a27c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a27c) {
            ctx->pc = 0x18A2E8u;
            goto label_18a2e8;
        }
    }
    ctx->pc = 0x18A284u;
    // 0x18a284: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18a284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18a288: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18A288u;
    {
        const bool branch_taken_0x18a288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A288u;
        // 0x18a28c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a288) {
            ctx->pc = 0x18A2C4u;
            goto label_18a2c4;
        }
    }
    ctx->pc = 0x18A290u;
    // 0x18a290: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A290u;
    {
        const bool branch_taken_0x18a290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A290u;
        // 0x18a294: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a290) {
            ctx->pc = 0x18A2A0u;
            goto label_18a2a0;
        }
    }
    ctx->pc = 0x18A298u;
    // 0x18a298: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x18A298u;
    {
        const bool branch_taken_0x18a298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A298u;
        // 0x18a29c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a298) {
            ctx->pc = 0x18A318u;
            goto label_18a318;
        }
    }
    ctx->pc = 0x18A2A0u;
label_18a2a0:
    // 0x18a2a0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a2a4: 0x8423fa6e  lh          $v1, -0x592($at)
    ctx->pc = 0x18a2a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294965870)));
    // 0x18a2a8: 0x2442fa70  addiu       $v0, $v0, -0x590
    ctx->pc = 0x18a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965872));
    // 0x18a2ac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x18a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18a2b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a2b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a2b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a2b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a2bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18A2BCu;
    {
        const bool branch_taken_0x18a2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A2BCu;
        // 0x18a2c0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a2bc) {
            ctx->pc = 0x18A318u;
            goto label_18a318;
        }
    }
    ctx->pc = 0x18A2C4u;
label_18a2c4:
    // 0x18a2c4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a2c8: 0x8423fa54  lh          $v1, -0x5AC($at)
    ctx->pc = 0x18a2c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294965844)));
    // 0x18a2cc: 0x2442fa70  addiu       $v0, $v0, -0x590
    ctx->pc = 0x18a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965872));
    // 0x18a2d0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x18a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18a2d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a2d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a2d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a2dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a2e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18A2E0u;
    {
        const bool branch_taken_0x18a2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A2E0u;
        // 0x18a2e4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a2e0) {
            ctx->pc = 0x18A318u;
            goto label_18a318;
        }
    }
    ctx->pc = 0x18A2E8u;
label_18a2e8:
    // 0x18a2e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a2ec: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18a2f0: 0x2442fa50  addiu       $v0, $v0, -0x5B0
    ctx->pc = 0x18a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965840));
    // 0x18a2f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18a2f8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x18a2f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18a2fc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a300: 0x2442fa70  addiu       $v0, $v0, -0x590
    ctx->pc = 0x18a300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965872));
    // 0x18a304: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x18a304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18a308: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a30c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a30cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a310: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18a318:
    // 0x18a318: 0x3e00008  jr          $ra
    ctx->pc = 0x18A318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A320u;
}
