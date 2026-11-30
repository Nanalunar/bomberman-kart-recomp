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

// Function: sub_001BFBA0
// Address: 0x1bfba0 - 0x1bfc00
void sub_001BFBA0_0x1bfba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFBA0_0x1bfba0");
#endif

    switch (ctx->pc) {
        case 0x1bfbb8u: goto label_1bfbb8;
        case 0x1bfbe8u: goto label_1bfbe8;
        default: break;
    }

    ctx->pc = 0x1bfba0u;

    // 0x1bfba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bfba4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1bfba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bfba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bfba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bfbac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bfbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bfbb0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1BFBB0u;
    SET_GPR_U32(ctx, 31, 0x1BFBB8u);
    ctx->pc = 0x1BFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFBB0u;
    // 0x1bfbb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1BFBB0u, 0x1BFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFBB8u;
label_1bfbb8:
    // 0x1bfbb8: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1bfbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1bfbbc: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bfbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bfbc0: 0x8e0502ec  lw          $a1, 0x2EC($s0)
    ctx->pc = 0x1bfbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1bfbc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bfbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfbc8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1bfbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1bfbcc: 0x2484fc00  addiu       $a0, $a0, -0x400
    ctx->pc = 0x1bfbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966272));
    // 0x1bfbd0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1bfbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1bfbd4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1bfbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1bfbd8: 0xae0302e8  sw          $v1, 0x2E8($s0)
    ctx->pc = 0x1bfbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 3));
    // 0x1bfbdc: 0xae000280  sw          $zero, 0x280($s0)
    ctx->pc = 0x1bfbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 0));
    // 0x1bfbe0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BFBE0u;
    SET_GPR_U32(ctx, 31, 0x1BFBE8u);
    ctx->pc = 0x1BFBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFBE0u;
    // 0x1bfbe4: 0xae0202c8  sw          $v0, 0x2C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 712), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BFBE0u, 0x1BFBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFBE8u;
label_1bfbe8:
    // 0x1bfbe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bfbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfbec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bfbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfbf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bfbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBF4u;
        // 0x1bfbf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFBFCu;
    // 0x1bfbfc: 0x0  nop
    ctx->pc = 0x1bfbfcu;
    // NOP
    ctx->pc = 0x1bfc00u;
}
