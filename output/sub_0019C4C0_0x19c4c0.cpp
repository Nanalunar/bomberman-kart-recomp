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

// Function: sub_0019C4C0
// Address: 0x19c4c0 - 0x19c520
void sub_0019C4C0_0x19c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C4C0_0x19c4c0");
#endif

    switch (ctx->pc) {
        case 0x19c4d8u: goto label_19c4d8;
        case 0x19c4ecu: goto label_19c4ec;
        case 0x19c4f4u: goto label_19c4f4;
        case 0x19c4fcu: goto label_19c4fc;
        case 0x19c504u: goto label_19c504;
        default: break;
    }

    ctx->pc = 0x19c4c0u;

    // 0x19c4c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c4c4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x19c4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19c4c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c4cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c4d0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19C4D0u;
    SET_GPR_U32(ctx, 31, 0x19C4D8u);
    ctx->pc = 0x19C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C4D0u;
    // 0x19c4d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19C4D0u, 0x19C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4D8u;
label_19c4d8:
    // 0x19c4d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C4D8u;
    {
        const bool branch_taken_0x19c4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4D8u;
        // 0x19c4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4d8) {
            ctx->pc = 0x19C4FCu;
            goto label_19c4fc;
        }
    }
    ctx->pc = 0x19C4E0u;
    // 0x19c4e0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19c4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c4e4: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19C4E4u;
    SET_GPR_U32(ctx, 31, 0x19C4ECu);
    ctx->pc = 0x19C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C4E4u;
    // 0x19c4e8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19C4E4u, 0x19C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4ECu;
label_19c4ec:
    // 0x19c4ec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19C4ECu;
    SET_GPR_U32(ctx, 31, 0x19C4F4u);
    ctx->pc = 0x19C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C4ECu;
    // 0x19c4f0: 0x8e0410bc  lw          $a0, 0x10BC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19C4ECu, 0x19C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4F4u;
label_19c4f4:
    // 0x19c4f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19C4F4u;
    {
        const bool branch_taken_0x19c4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4F4u;
        // 0x19c4f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c4f4) {
            ctx->pc = 0x19C508u;
            goto label_19c508;
        }
    }
    ctx->pc = 0x19C4FCu;
label_19c4fc:
    // 0x19c4fc: 0xc067148  jal         func_19C520
    ctx->pc = 0x19C4FCu;
    SET_GPR_U32(ctx, 31, 0x19C504u);
    ctx->pc = 0x19C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C520u, 0x19C4FCu, 0x19C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C504u;
label_19c504:
    // 0x19c504: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19c504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c508:
    // 0x19c508: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c50c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c510: 0x3e00008  jr          $ra
    ctx->pc = 0x19C510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C510u;
        // 0x19c514: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C518u;
    // 0x19c518: 0x0  nop
    ctx->pc = 0x19c518u;
    // NOP
    // 0x19c51c: 0x0  nop
    ctx->pc = 0x19c51cu;
    // NOP
    ctx->pc = 0x19c520u;
}
