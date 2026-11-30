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

// Function: sub_00102850
// Address: 0x102850 - 0x1028b8
void sub_00102850_0x102850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102850_0x102850");
#endif

    switch (ctx->pc) {
        case 0x102880u: goto label_102880;
        case 0x102888u: goto label_102888;
        case 0x1028a0u: goto label_1028a0;
        default: break;
    }

    ctx->pc = 0x102850u;

    // 0x102850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x102854: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102858: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10285c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10285cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102864: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x102864u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102868: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x10286c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x10286cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102870: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102870u;
    {
        const bool branch_taken_0x102870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102870) {
            ctx->pc = 0x102880u;
            goto label_102880;
        }
    }
    ctx->pc = 0x102878u;
    // 0x102878: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x102878u;
    SET_GPR_U32(ctx, 31, 0x102880u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x102878u, 0x102880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102880u;
label_102880:
    // 0x102880: 0xc040684  jal         func_101A10
    ctx->pc = 0x102880u;
    SET_GPR_U32(ctx, 31, 0x102888u);
    ctx->pc = 0x102884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102880u;
    // 0x102884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101A10u, 0x102880u, 0x102888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102888u;
label_102888:
    // 0x102888: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x102888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10288c: 0xf  sync
    ctx->pc = 0x10288cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102890: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102890u;
    {
        const bool branch_taken_0x102890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102890u;
        // 0x102894: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102890) {
            ctx->pc = 0x1028A4u;
            goto label_1028a4;
        }
    }
    ctx->pc = 0x102898u;
    // 0x102898: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x102898u;
    SET_GPR_U32(ctx, 31, 0x1028A0u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x102898u, 0x1028A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1028A0u;
label_1028a0:
    // 0x1028a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1028a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1028a4:
    // 0x1028a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1028a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1028a8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1028a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1028ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1028acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1028b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1028B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1028B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028B0u;
        // 0x1028b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1028B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1028B8u;
}
