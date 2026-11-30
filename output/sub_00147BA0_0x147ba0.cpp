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

// Function: sub_00147BA0
// Address: 0x147ba0 - 0x147c00
void sub_00147BA0_0x147ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147BA0_0x147ba0");
#endif

    switch (ctx->pc) {
        case 0x147bb0u: goto label_147bb0;
        case 0x147be4u: goto label_147be4;
        default: break;
    }

    ctx->pc = 0x147ba0u;

    // 0x147ba0: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x147ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x147ba4: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x147ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x147ba8: 0x24c69280  addiu       $a2, $a2, -0x6D80
    ctx->pc = 0x147ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939264));
    // 0x147bac: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x147bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_147bb0:
    // 0x147bb0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x147bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x147bb4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x147bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x147bb8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x147bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x147bbc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x147bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x147bc0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x147bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x147bc4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x147BC4u;
    {
        const bool branch_taken_0x147bc4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x147bc4) {
            ctx->pc = 0x147BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147bb0;
        }
    }
    ctx->pc = 0x147BCCu;
    // 0x147bcc: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x147bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x147bd0: 0x90420104  lbu         $v0, 0x104($v0)
    ctx->pc = 0x147bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x147bd4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x147BD4u;
    {
        const bool branch_taken_0x147bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147BD4u;
        // 0x147bd8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147bd4) {
            ctx->pc = 0x147BE4u;
            goto label_147be4;
        }
    }
    ctx->pc = 0x147BDCu;
    // 0x147bdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x147BDCu;
    {
        const bool branch_taken_0x147bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147BDCu;
        // 0x147be0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147bdc) {
            ctx->pc = 0x147BF4u;
            goto label_147bf4;
        }
    }
    ctx->pc = 0x147BE4u;
label_147be4:
    // 0x147be4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x147be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x147be8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x147be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x147bec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x147becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x147bf0: 0x24420124  addiu       $v0, $v0, 0x124
    ctx->pc = 0x147bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
label_147bf4:
    // 0x147bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x147BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147BFCu;
    // 0x147bfc: 0x0  nop
    ctx->pc = 0x147bfcu;
    // NOP
    ctx->pc = 0x147c00u;
}
