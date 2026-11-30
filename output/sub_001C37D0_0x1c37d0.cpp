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

// Function: sub_001C37D0
// Address: 0x1c37d0 - 0x1c3840
void sub_001C37D0_0x1c37d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C37D0_0x1c37d0");
#endif

    switch (ctx->pc) {
        case 0x1c37e8u: goto label_1c37e8;
        case 0x1c37f4u: goto label_1c37f4;
        case 0x1c3800u: goto label_1c3800;
        case 0x1c380cu: goto label_1c380c;
        case 0x1c3818u: goto label_1c3818;
        case 0x1c3828u: goto label_1c3828;
        default: break;
    }

    ctx->pc = 0x1c37d0u;

    // 0x1c37d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c37d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c37d4: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1c37d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c37d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c37d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c37dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c37dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c37e0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C37E0u;
    SET_GPR_U32(ctx, 31, 0x1C37E8u);
    ctx->pc = 0x1C37E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C37E0u;
    // 0x1c37e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C37E0u, 0x1C37E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37E8u;
label_1c37e8:
    // 0x1c37e8: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c37e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c37ec: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C37ECu;
    SET_GPR_U32(ctx, 31, 0x1C37F4u);
    ctx->pc = 0x1C37F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C37ECu;
    // 0x1c37f0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C37ECu, 0x1C37F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37F4u;
label_1c37f4:
    // 0x1c37f4: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c37f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c37f8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C37F8u;
    SET_GPR_U32(ctx, 31, 0x1C3800u);
    ctx->pc = 0x1C37FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C37F8u;
    // 0x1c37fc: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C37F8u, 0x1C3800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3800u;
label_1c3800:
    // 0x1c3800: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c3800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c3804: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C3804u;
    SET_GPR_U32(ctx, 31, 0x1C380Cu);
    ctx->pc = 0x1C3808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3804u;
    // 0x1c3808: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C3804u, 0x1C380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C380Cu;
label_1c380c:
    // 0x1c380c: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c380cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c3810: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C3810u;
    SET_GPR_U32(ctx, 31, 0x1C3818u);
    ctx->pc = 0x1C3814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3810u;
    // 0x1c3814: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C3810u, 0x1C3818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3818u;
label_1c3818:
    // 0x1c3818: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c3818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c381c: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x1c381cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x1c3820: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C3820u;
    SET_GPR_U32(ctx, 31, 0x1C3828u);
    ctx->pc = 0x1C3824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3820u;
    // 0x1c3824: 0x24843840  addiu       $a0, $a0, 0x3840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C3820u, 0x1C3828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3828u;
label_1c3828:
    // 0x1c3828: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c3828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c382c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c382cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3834: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3834u;
        // 0x1c3838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C383Cu;
    // 0x1c383c: 0x0  nop
    ctx->pc = 0x1c383cu;
    // NOP
    ctx->pc = 0x1c3840u;
}
