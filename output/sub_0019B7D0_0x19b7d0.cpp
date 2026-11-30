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

// Function: sub_0019B7D0
// Address: 0x19b7d0 - 0x19b830
void sub_0019B7D0_0x19b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B7D0_0x19b7d0");
#endif

    switch (ctx->pc) {
        case 0x19b7e8u: goto label_19b7e8;
        case 0x19b7fcu: goto label_19b7fc;
        case 0x19b804u: goto label_19b804;
        case 0x19b80cu: goto label_19b80c;
        case 0x19b814u: goto label_19b814;
        default: break;
    }

    ctx->pc = 0x19b7d0u;

    // 0x19b7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b7d4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x19b7d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19b7d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b7dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b7e0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19B7E0u;
    SET_GPR_U32(ctx, 31, 0x19B7E8u);
    ctx->pc = 0x19B7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7E0u;
    // 0x19b7e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19B7E0u, 0x19B7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7E8u;
label_19b7e8:
    // 0x19b7e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B7E8u;
    {
        const bool branch_taken_0x19b7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7E8u;
        // 0x19b7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b7e8) {
            ctx->pc = 0x19B80Cu;
            goto label_19b80c;
        }
    }
    ctx->pc = 0x19B7F0u;
    // 0x19b7f0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19b7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19b7f4: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19B7F4u;
    SET_GPR_U32(ctx, 31, 0x19B7FCu);
    ctx->pc = 0x19B7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7F4u;
    // 0x19b7f8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19B7F4u, 0x19B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7FCu;
label_19b7fc:
    // 0x19b7fc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B7FCu;
    SET_GPR_U32(ctx, 31, 0x19B804u);
    ctx->pc = 0x19B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7FCu;
    // 0x19b800: 0x8e0410bc  lw          $a0, 0x10BC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B7FCu, 0x19B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B804u;
label_19b804:
    // 0x19b804: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19B804u;
    {
        const bool branch_taken_0x19b804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B804u;
        // 0x19b808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b804) {
            ctx->pc = 0x19B818u;
            goto label_19b818;
        }
    }
    ctx->pc = 0x19B80Cu;
label_19b80c:
    // 0x19b80c: 0xc066e84  jal         func_19BA10
    ctx->pc = 0x19B80Cu;
    SET_GPR_U32(ctx, 31, 0x19B814u);
    ctx->pc = 0x19BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BA10u, 0x19B80Cu, 0x19B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B814u;
label_19b814:
    // 0x19b814: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b818:
    // 0x19b818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b81c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b820: 0x3e00008  jr          $ra
    ctx->pc = 0x19B820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B820u;
        // 0x19b824: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B828u;
    // 0x19b828: 0x0  nop
    ctx->pc = 0x19b828u;
    // NOP
    // 0x19b82c: 0x0  nop
    ctx->pc = 0x19b82cu;
    // NOP
    ctx->pc = 0x19b830u;
}
