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

// Function: sub_0019E270
// Address: 0x19e270 - 0x19e2e0
void sub_0019E270_0x19e270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E270_0x19e270");
#endif

    switch (ctx->pc) {
        case 0x19e28cu: goto label_19e28c;
        case 0x19e298u: goto label_19e298;
        case 0x19e2acu: goto label_19e2ac;
        case 0x19e2ccu: goto label_19e2cc;
        default: break;
    }

    ctx->pc = 0x19e270u;

    // 0x19e270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19e270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19e274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19e274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19e278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e27c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e280: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19e280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e284: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x19E284u;
    SET_GPR_U32(ctx, 31, 0x19E28Cu);
    ctx->pc = 0x19E288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E284u;
    // 0x19e288: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x19E284u, 0x19E28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E28Cu;
label_19e28c:
    // 0x19e28c: 0x26240170  addiu       $a0, $s1, 0x170
    ctx->pc = 0x19e28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
    // 0x19e290: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x19E290u;
    SET_GPR_U32(ctx, 31, 0x19E298u);
    ctx->pc = 0x19E294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E290u;
    // 0x19e294: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x19E290u, 0x19E298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E298u;
label_19e298:
    // 0x19e298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e29c: 0x26250100  addiu       $a1, $s1, 0x100
    ctx->pc = 0x19e29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x19e2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2a4: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x19E2A4u;
    SET_GPR_U32(ctx, 31, 0x19E2ACu);
    ctx->pc = 0x19E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2A4u;
    // 0x19e2a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x19E2A4u, 0x19E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2ACu;
label_19e2ac:
    // 0x19e2ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e2acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19e2b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2b8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x19e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19e2bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2c0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x19e2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x19e2c4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x19E2C4u;
    SET_GPR_U32(ctx, 31, 0x19E2CCu);
    ctx->pc = 0x19E2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2C4u;
    // 0x19e2c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x19E2C4u, 0x19E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2CCu;
label_19e2cc:
    // 0x19e2cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19e2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e2d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e2d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e2d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2D8u;
        // 0x19e2dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E2E0u;
}
