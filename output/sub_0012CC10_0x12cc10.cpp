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

// Function: sub_0012CC10
// Address: 0x12cc10 - 0x12cc70
void sub_0012CC10_0x12cc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CC10_0x12cc10");
#endif

    switch (ctx->pc) {
        case 0x12cc20u: goto label_12cc20;
        case 0x12cc48u: goto label_12cc48;
        case 0x12cc54u: goto label_12cc54;
        default: break;
    }

    ctx->pc = 0x12cc10u;

    // 0x12cc10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12cc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12cc14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12cc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12cc18: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x12CC18u;
    SET_GPR_U32(ctx, 31, 0x12CC20u);
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x12CC18u, 0x12CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC20u;
label_12cc20:
    // 0x12cc20: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x12CC20u;
    {
        const bool branch_taken_0x12cc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC20u;
        // 0x12cc24: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc20) {
            ctx->pc = 0x12CC54u;
            goto label_12cc54;
        }
    }
    ctx->pc = 0x12CC28u;
    // 0x12cc28: 0x240a3fff  addiu       $t2, $zero, 0x3FFF
    ctx->pc = 0x12cc28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x12cc2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12cc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cc30: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x12cc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12cc34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12cc34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc38: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x12cc38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc3c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12cc3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc40: 0xc05047c  jal         func_1411F0
    ctx->pc = 0x12CC40u;
    SET_GPR_U32(ctx, 31, 0x12CC48u);
    ctx->pc = 0x12CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC40u;
    // 0x12cc44: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411F0u, 0x12CC40u, 0x12CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC48u;
label_12cc48:
    // 0x12cc48: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12cc48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12cc4c: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12CC4Cu;
    SET_GPR_U32(ctx, 31, 0x12CC54u);
    ctx->pc = 0x12CC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC4Cu;
    // 0x12cc50: 0x2484cc70  addiu       $a0, $a0, -0x3390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12CC4Cu, 0x12CC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC54u;
label_12cc54:
    // 0x12cc54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12cc54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cc58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12cc58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC5Cu;
        // 0x12cc60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CC64u;
    // 0x12cc64: 0x0  nop
    ctx->pc = 0x12cc64u;
    // NOP
    // 0x12cc68: 0x0  nop
    ctx->pc = 0x12cc68u;
    // NOP
    // 0x12cc6c: 0x0  nop
    ctx->pc = 0x12cc6cu;
    // NOP
    ctx->pc = 0x12cc70u;
}
