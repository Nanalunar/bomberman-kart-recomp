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

// Function: sub_00199410
// Address: 0x199410 - 0x1994c0
void sub_00199410_0x199410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199410_0x199410");
#endif

    switch (ctx->pc) {
        case 0x19942cu: goto label_19942c;
        case 0x199438u: goto label_199438;
        case 0x19944cu: goto label_19944c;
        case 0x199468u: goto label_199468;
        case 0x199478u: goto label_199478;
        case 0x19949cu: goto label_19949c;
        default: break;
    }

    ctx->pc = 0x199410u;

    // 0x199410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x199410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x199414: 0x3c04009b  lui         $a0, 0x9B
    ctx->pc = 0x199414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    // 0x199418: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x199418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19941c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19941cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x199420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199424: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x199424u;
    SET_GPR_U32(ctx, 31, 0x19942Cu);
    ctx->pc = 0x199428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199424u;
    // 0x199428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x199424u, 0x19942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19942Cu;
label_19942c:
    // 0x19942c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19942cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199430: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199434: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199438:
    // 0x199438: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x199438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19943c: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x19943cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x199440: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x199440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x199444: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x199444u;
    SET_GPR_U32(ctx, 31, 0x19944Cu);
    ctx->pc = 0x199448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199444u;
    // 0x199448: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x199444u, 0x19944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19944Cu;
label_19944c:
    // 0x19944c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19944cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x199450: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x199450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199454: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x199454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x199458: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x199458u;
    {
        const bool branch_taken_0x199458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199458u;
        // 0x19945c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199458) {
            ctx->pc = 0x199438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199438;
        }
    }
    ctx->pc = 0x199460u;
    // 0x199460: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199464: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199468:
    // 0x199468: 0x27828288  addiu       $v0, $gp, -0x7D78
    ctx->pc = 0x199468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
    // 0x19946c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19946cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x199470: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x199470u;
    SET_GPR_U32(ctx, 31, 0x199478u);
    ctx->pc = 0x199474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199470u;
    // 0x199474: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x199470u, 0x199478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199478u;
label_199478:
    // 0x199478: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x199478u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19947c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19947cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x199480: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x199480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x199484: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x199484u;
    {
        const bool branch_taken_0x199484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199484u;
        // 0x199488: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199484) {
            ctx->pc = 0x199468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199468;
        }
    }
    ctx->pc = 0x19948Cu;
    // 0x19948c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19948Cu;
    {
        const bool branch_taken_0x19948c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x199490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19948Cu;
        // 0x199490: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19948c) {
            ctx->pc = 0x19949Cu;
            goto label_19949c;
        }
    }
    ctx->pc = 0x199494u;
    // 0x199494: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x199494u;
    SET_GPR_U32(ctx, 31, 0x19949Cu);
    ctx->pc = 0x199498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199494u;
    // 0x199498: 0x248494c0  addiu       $a0, $a0, -0x6B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x199494u, 0x19949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19949Cu;
label_19949c:
    // 0x19949c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19949cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1994a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1994a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1994a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1994a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1994a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1994ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1994acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1994b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1994B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1994B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1994B0u;
        // 0x1994b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1994B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1994B8u;
    // 0x1994b8: 0x0  nop
    ctx->pc = 0x1994b8u;
    // NOP
    // 0x1994bc: 0x0  nop
    ctx->pc = 0x1994bcu;
    // NOP
    ctx->pc = 0x1994c0u;
}
