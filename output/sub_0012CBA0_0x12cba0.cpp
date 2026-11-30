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

// Function: sub_0012CBA0
// Address: 0x12cba0 - 0x12cc10
void sub_0012CBA0_0x12cba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CBA0_0x12cba0");
#endif

    switch (ctx->pc) {
        case 0x12cbb0u: goto label_12cbb0;
        case 0x12cbc0u: goto label_12cbc0;
        case 0x12cbccu: goto label_12cbcc;
        case 0x12cbe0u: goto label_12cbe0;
        case 0x12cbe8u: goto label_12cbe8;
        case 0x12cbf4u: goto label_12cbf4;
        default: break;
    }

    ctx->pc = 0x12cba0u;

    // 0x12cba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12cba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12cba4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12cba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12cba8: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x12CBA8u;
    SET_GPR_U32(ctx, 31, 0x12CBB0u);
    ctx->pc = 0x12CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBA8u;
    // 0x12cbac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x12CBA8u, 0x12CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBB0u;
label_12cbb0:
    // 0x12cbb0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12CBB0u;
    {
        const bool branch_taken_0x12cbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CBB0u;
        // 0x12cbb4: 0x3c041097  lui         $a0, 0x1097 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4247 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cbb0) {
            ctx->pc = 0x12CBF4u;
            goto label_12cbf4;
        }
    }
    ctx->pc = 0x12CBB8u;
    // 0x12cbb8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12CBB8u;
    SET_GPR_U32(ctx, 31, 0x12CBC0u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12CBB8u, 0x12CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBC0u;
label_12cbc0:
    // 0x12cbc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12cbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbc4: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x12CBC4u;
    SET_GPR_U32(ctx, 31, 0x12CBCCu);
    ctx->pc = 0x12CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBC4u;
    // 0x12cbc8: 0x3c041097  lui         $a0, 0x1097 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4247 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x12CBC4u, 0x12CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBCCu;
label_12cbcc:
    // 0x12cbcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12cbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12cbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12cbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbd8: 0xc0502b8  jal         func_140AE0
    ctx->pc = 0x12CBD8u;
    SET_GPR_U32(ctx, 31, 0x12CBE0u);
    ctx->pc = 0x12CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBD8u;
    // 0x12cbdc: 0x3c07001e  lui         $a3, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AE0u, 0x12CBD8u, 0x12CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBE0u;
label_12cbe0:
    // 0x12cbe0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x12CBE0u;
    SET_GPR_U32(ctx, 31, 0x12CBE8u);
    ctx->pc = 0x12CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBE0u;
    // 0x12cbe4: 0x3c041097  lui         $a0, 0x1097 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4247 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x12CBE0u, 0x12CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBE8u;
label_12cbe8:
    // 0x12cbe8: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12cbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12cbec: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12CBECu;
    SET_GPR_U32(ctx, 31, 0x12CBF4u);
    ctx->pc = 0x12CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CBECu;
    // 0x12cbf0: 0x2484cc10  addiu       $a0, $a0, -0x33F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12CBECu, 0x12CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CBF4u;
label_12cbf4:
    // 0x12cbf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12cbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cbf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12cbf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12cbfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cc00: 0x3e00008  jr          $ra
    ctx->pc = 0x12CC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC00u;
        // 0x12cc04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CC08u;
    // 0x12cc08: 0x0  nop
    ctx->pc = 0x12cc08u;
    // NOP
    // 0x12cc0c: 0x0  nop
    ctx->pc = 0x12cc0cu;
    // NOP
    ctx->pc = 0x12cc10u;
}
