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

// Function: sub_0015F390
// Address: 0x15f390 - 0x15f430
void sub_0015F390_0x15f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F390_0x15f390");
#endif

    switch (ctx->pc) {
        case 0x15f3c0u: goto label_15f3c0;
        case 0x15f3c8u: goto label_15f3c8;
        case 0x15f404u: goto label_15f404;
        case 0x15f410u: goto label_15f410;
        case 0x15f41cu: goto label_15f41c;
        default: break;
    }

    ctx->pc = 0x15f390u;

    // 0x15f390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f394: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15f394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15f398: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15f398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15f39c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f3a0: 0x2484f360  addiu       $a0, $a0, -0xCA0
    ctx->pc = 0x15f3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964064));
    // 0x15f3a4: 0x24a5f050  addiu       $a1, $a1, -0xFB0
    ctx->pc = 0x15f3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963280));
    // 0x15f3a8: 0x24061860  addiu       $a2, $zero, 0x1860
    ctx->pc = 0x15f3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6240));
    // 0x15f3ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15f3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f3b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15f3b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f3b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x15f3b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f3b8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x15F3B8u;
    SET_GPR_U32(ctx, 31, 0x15F3C0u);
    ctx->pc = 0x15F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F3B8u;
    // 0x15f3bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x15F3B8u, 0x15F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F3C0u;
label_15f3c0:
    // 0x15f3c0: 0xc052e30  jal         func_14B8C0
    ctx->pc = 0x15F3C0u;
    SET_GPR_U32(ctx, 31, 0x15F3C8u);
    ctx->pc = 0x15F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F3C0u;
    // 0x15f3c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8C0u, 0x15F3C0u, 0x15F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F3C8u;
label_15f3c8:
    // 0x15f3c8: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x15F3C8u;
    {
        const bool branch_taken_0x15f3c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f3c8) {
            ctx->pc = 0x15F41Cu;
            goto label_15f41c;
        }
    }
    ctx->pc = 0x15F3D0u;
    // 0x15f3d0: 0xae001858  sw          $zero, 0x1858($s0)
    ctx->pc = 0x15f3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6232), GPR_U32(ctx, 0));
    // 0x15f3d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15f3d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15f3d8: 0x8c22d5b8  lw          $v0, -0x2A48($at)
    ctx->pc = 0x15f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25D5B8u));
    // 0x15f3dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15f3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15f3e0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15f3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15f3e4: 0x8c22d5bc  lw          $v0, -0x2A44($at)
    ctx->pc = 0x15f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25D5BCu));
    // 0x15f3e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x15f3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x15f3ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15f3ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15f3f0: 0x8c22d5c0  lw          $v0, -0x2A40($at)
    ctx->pc = 0x15f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25D5C0u));
    // 0x15f3f4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x15f3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x15f3f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15f3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15f3fc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x15F3FCu;
    SET_GPR_U32(ctx, 31, 0x15F404u);
    ctx->pc = 0x15F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F3FCu;
    // 0x15f400: 0x8c24d5b8  lw          $a0, -0x2A48($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294956472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x15F3FCu, 0x15F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F404u;
label_15f404:
    // 0x15f404: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15f404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15f408: 0xc059914  jal         func_166450
    ctx->pc = 0x15F408u;
    SET_GPR_U32(ctx, 31, 0x15F410u);
    ctx->pc = 0x15F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F408u;
    // 0x15f40c: 0x8c24d5bc  lw          $a0, -0x2A44($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294956476)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x15F408u, 0x15F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F410u;
label_15f410:
    // 0x15f410: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15f410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15f414: 0xc059914  jal         func_166450
    ctx->pc = 0x15F414u;
    SET_GPR_U32(ctx, 31, 0x15F41Cu);
    ctx->pc = 0x15F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F414u;
    // 0x15f418: 0x8c24d5c0  lw          $a0, -0x2A40($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294956480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x15F414u, 0x15F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F41Cu;
label_15f41c:
    // 0x15f41c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f420: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f424: 0x3e00008  jr          $ra
    ctx->pc = 0x15F424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F424u;
        // 0x15f428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F42Cu;
    // 0x15f42c: 0x0  nop
    ctx->pc = 0x15f42cu;
    // NOP
    ctx->pc = 0x15f430u;
}
