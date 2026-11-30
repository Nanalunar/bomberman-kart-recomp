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

// Function: sub_001603F0
// Address: 0x1603f0 - 0x160490
void sub_001603F0_0x1603f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001603F0_0x1603f0");
#endif

    switch (ctx->pc) {
        case 0x160430u: goto label_160430;
        case 0x160460u: goto label_160460;
        case 0x160468u: goto label_160468;
        default: break;
    }

    ctx->pc = 0x1603f0u;

    // 0x1603f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1603f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1603f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1603f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1603f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1603f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1603fc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1603fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160400: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x160400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x160404: 0x24840330  addiu       $a0, $a0, 0x330
    ctx->pc = 0x160404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 816));
    // 0x160408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16040c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16040cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160410: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160414: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x160414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160418: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x160418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16041c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16041cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160420: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x160420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160424: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x160424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x160428: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x160428u;
    SET_GPR_U32(ctx, 31, 0x160430u);
    ctx->pc = 0x16042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160428u;
    // 0x16042c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x160428u, 0x160430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160430u;
label_160430:
    // 0x160430: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x160430u;
    {
        const bool branch_taken_0x160430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160430) {
            ctx->pc = 0x160468u;
            goto label_160468;
        }
    }
    ctx->pc = 0x160438u;
    // 0x160438: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x160438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x16043c: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x16043cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x160440: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x160440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x160444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16044c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16044cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160450: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x160450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x160454: 0xac520010  sw          $s2, 0x10($v0)
    ctx->pc = 0x160454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 18));
    // 0x160458: 0xc04accc  jal         func_12B330
    ctx->pc = 0x160458u;
    SET_GPR_U32(ctx, 31, 0x160460u);
    ctx->pc = 0x16045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160458u;
    // 0x16045c: 0xac500014  sw          $s0, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x160458u, 0x160460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160460u;
label_160460:
    // 0x160460: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x160460u;
    {
        const bool branch_taken_0x160460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160460u;
        // 0x160464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160460) {
            ctx->pc = 0x16046Cu;
            goto label_16046c;
        }
    }
    ctx->pc = 0x160468u;
label_160468:
    // 0x160468: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x160468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_16046c:
    // 0x16046c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16046cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160470: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160474: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160478: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16047c: 0x3e00008  jr          $ra
    ctx->pc = 0x16047Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16047Cu;
        // 0x160480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16047Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160484u;
    // 0x160484: 0x0  nop
    ctx->pc = 0x160484u;
    // NOP
    // 0x160488: 0x0  nop
    ctx->pc = 0x160488u;
    // NOP
    // 0x16048c: 0x0  nop
    ctx->pc = 0x16048cu;
    // NOP
    ctx->pc = 0x160490u;
}
