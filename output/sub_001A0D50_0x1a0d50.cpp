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

// Function: sub_001A0D50
// Address: 0x1a0d50 - 0x1a0dc0
void sub_001A0D50_0x1a0d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0D50_0x1a0d50");
#endif

    switch (ctx->pc) {
        case 0x1a0d60u: goto label_1a0d60;
        case 0x1a0d94u: goto label_1a0d94;
        default: break;
    }

    ctx->pc = 0x1a0d50u;

    // 0x1a0d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0d58: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1A0D58u;
    SET_GPR_U32(ctx, 31, 0x1A0D60u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1A0D58u, 0x1A0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D60u;
label_1a0d60:
    // 0x1a0d60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a0d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a0d64: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1a0d64u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1a0d68: 0x9023f1b4  lbu         $v1, -0xE4C($at)
    ctx->pc = 0x1a0d68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963636)));
    // 0x1a0d6c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A0D6Cu;
    {
        const bool branch_taken_0x1a0d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D6Cu;
        // 0x1a0d70: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d6c) {
            ctx->pc = 0x1A0DB4u;
            goto label_1a0db4;
        }
    }
    ctx->pc = 0x1A0D74u;
    // 0x1a0d74: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a0d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a0d78: 0x2484fc50  addiu       $a0, $a0, -0x3B0
    ctx->pc = 0x1a0d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966352));
    // 0x1a0d7c: 0x24a50420  addiu       $a1, $a1, 0x420
    ctx->pc = 0x1a0d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1056));
    // 0x1a0d80: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a0d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1a0d84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a0d88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d8c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1A0D8Cu;
    SET_GPR_U32(ctx, 31, 0x1A0D94u);
    ctx->pc = 0x1A0D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0D8Cu;
    // 0x1a0d90: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1A0D8Cu, 0x1A0D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D94u;
label_1a0d94:
    // 0x1a0d94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0D94u;
    {
        const bool branch_taken_0x1a0d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D94u;
        // 0x1a0d98: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d94) {
            ctx->pc = 0x1A0DB4u;
            goto label_1a0db4;
        }
    }
    ctx->pc = 0x1A0D9Cu;
    // 0x1a0d9c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1a0d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a0da0: 0xa4430026  sh          $v1, 0x26($v0)
    ctx->pc = 0x1a0da0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a0da4: 0xa4440028  sh          $a0, 0x28($v0)
    ctx->pc = 0x1a0da4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a0da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0dac: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x1a0dacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0db0: 0xa383921c  sb          $v1, -0x6DE4($gp)
    ctx->pc = 0x1a0db0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939164), (uint8_t)GPR_U32(ctx, 3));
label_1a0db4:
    // 0x1a0db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0db8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DB8u;
        // 0x1a0dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0DC0u;
}
