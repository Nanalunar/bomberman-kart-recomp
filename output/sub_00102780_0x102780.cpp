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

// Function: sub_00102780
// Address: 0x102780 - 0x1027e8
void sub_00102780_0x102780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102780_0x102780");
#endif

    switch (ctx->pc) {
        case 0x1027b0u: goto label_1027b0;
        case 0x1027b8u: goto label_1027b8;
        case 0x1027d0u: goto label_1027d0;
        default: break;
    }

    ctx->pc = 0x102780u;

    // 0x102780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x102784: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102788: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10278c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10278cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102790: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102794: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x102794u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102798: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x10279c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x10279cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1027a0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1027A0u;
    {
        const bool branch_taken_0x1027a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1027a0) {
            ctx->pc = 0x1027B0u;
            goto label_1027b0;
        }
    }
    ctx->pc = 0x1027A8u;
    // 0x1027a8: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x1027A8u;
    SET_GPR_U32(ctx, 31, 0x1027B0u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x1027A8u, 0x1027B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027B0u;
label_1027b0:
    // 0x1027b0: 0xc04067c  jal         func_1019F0
    ctx->pc = 0x1027B0u;
    SET_GPR_U32(ctx, 31, 0x1027B8u);
    ctx->pc = 0x1027B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1027B0u;
    // 0x1027b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019F0u, 0x1027B0u, 0x1027B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027B8u;
label_1027b8:
    // 0x1027b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1027b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027bc: 0xf  sync
    ctx->pc = 0x1027bcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1027c0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1027C0u;
    {
        const bool branch_taken_0x1027c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1027C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027C0u;
        // 0x1027c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1027c0) {
            ctx->pc = 0x1027D4u;
            goto label_1027d4;
        }
    }
    ctx->pc = 0x1027C8u;
    // 0x1027c8: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x1027C8u;
    SET_GPR_U32(ctx, 31, 0x1027D0u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x1027C8u, 0x1027D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027D0u;
label_1027d0:
    // 0x1027d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1027d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1027d4:
    // 0x1027d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1027d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1027d8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1027d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1027dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1027dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1027e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1027E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1027E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027E0u;
        // 0x1027e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1027E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1027E8u;
}
