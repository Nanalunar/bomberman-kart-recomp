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

// Function: sub_001C6730
// Address: 0x1c6730 - 0x1c6790
void sub_001C6730_0x1c6730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6730_0x1c6730");
#endif

    switch (ctx->pc) {
        case 0x1c6748u: goto label_1c6748;
        case 0x1c6754u: goto label_1c6754;
        case 0x1c6760u: goto label_1c6760;
        case 0x1c676cu: goto label_1c676c;
        case 0x1c677cu: goto label_1c677c;
        default: break;
    }

    ctx->pc = 0x1c6730u;

    // 0x1c6730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c6730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c6734: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1c6734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c6738: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c6738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c673c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c673cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6740: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C6740u;
    SET_GPR_U32(ctx, 31, 0x1C6748u);
    ctx->pc = 0x1C6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6740u;
    // 0x1c6744: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C6740u, 0x1C6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6748u;
label_1c6748:
    // 0x1c6748: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c6748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c674c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C674Cu;
    SET_GPR_U32(ctx, 31, 0x1C6754u);
    ctx->pc = 0x1C6750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C674Cu;
    // 0x1c6750: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C674Cu, 0x1C6754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6754u;
label_1c6754:
    // 0x1c6754: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c6754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c6758: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C6758u;
    SET_GPR_U32(ctx, 31, 0x1C6760u);
    ctx->pc = 0x1C675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6758u;
    // 0x1c675c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C6758u, 0x1C6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6760u;
label_1c6760:
    // 0x1c6760: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c6760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c6764: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C6764u;
    SET_GPR_U32(ctx, 31, 0x1C676Cu);
    ctx->pc = 0x1C6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6764u;
    // 0x1c6768: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C6764u, 0x1C676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C676Cu;
label_1c676c:
    // 0x1c676c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c676cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c6770: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c6770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c6774: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C6774u;
    SET_GPR_U32(ctx, 31, 0x1C677Cu);
    ctx->pc = 0x1C6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6774u;
    // 0x1c6778: 0x24846790  addiu       $a0, $a0, 0x6790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C6774u, 0x1C677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C677Cu;
label_1c677c:
    // 0x1c677c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c677cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6780: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c6780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c6784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6788: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6788u;
        // 0x1c678c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6790u;
}
