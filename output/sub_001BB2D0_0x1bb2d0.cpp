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

// Function: sub_001BB2D0
// Address: 0x1bb2d0 - 0x1bb380
void sub_001BB2D0_0x1bb2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB2D0_0x1bb2d0");
#endif

    switch (ctx->pc) {
        case 0x1bb2e8u: goto label_1bb2e8;
        case 0x1bb2f0u: goto label_1bb2f0;
        case 0x1bb2fcu: goto label_1bb2fc;
        case 0x1bb324u: goto label_1bb324;
        case 0x1bb350u: goto label_1bb350;
        case 0x1bb35cu: goto label_1bb35c;
        case 0x1bb364u: goto label_1bb364;
        default: break;
    }

    ctx->pc = 0x1bb2d0u;

    // 0x1bb2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bb2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bb2d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bb2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bb2d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb2dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb2e0: 0xc074ca0  jal         func_1D3280
    ctx->pc = 0x1BB2E0u;
    SET_GPR_U32(ctx, 31, 0x1BB2E8u);
    ctx->pc = 0x1BB2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2E0u;
    // 0x1bb2e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3280u, 0x1BB2E0u, 0x1BB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2E8u;
label_1bb2e8:
    // 0x1bb2e8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BB2E8u;
    SET_GPR_U32(ctx, 31, 0x1BB2F0u);
    ctx->pc = 0x1BB2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2E8u;
    // 0x1bb2ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BB2E8u, 0x1BB2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2F0u;
label_1bb2f0:
    // 0x1bb2f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bb2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2f4: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BB2F4u;
    {
        const bool branch_taken_0x1bb2f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb2f4) {
            ctx->pc = 0x1BB364u;
            goto label_1bb364;
        }
    }
    ctx->pc = 0x1BB2FCu;
label_1bb2fc:
    // 0x1bb2fc: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1bb2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1bb300: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bb300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bb304: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BB304u;
    {
        const bool branch_taken_0x1bb304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB304u;
        // 0x1bb308: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb304) {
            ctx->pc = 0x1BB350u;
            goto label_1bb350;
        }
    }
    ctx->pc = 0x1BB30Cu;
    // 0x1bb30c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bb30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb310: 0x2484b380  addiu       $a0, $a0, -0x4C80
    ctx->pc = 0x1bb310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947712));
    // 0x1bb314: 0x240601e0  addiu       $a2, $zero, 0x1E0
    ctx->pc = 0x1bb314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x1bb318: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1bb318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb31c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1BB31Cu;
    SET_GPR_U32(ctx, 31, 0x1BB324u);
    ctx->pc = 0x1BB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB31Cu;
    // 0x1bb320: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1BB31Cu, 0x1BB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB324u;
label_1bb324:
    // 0x1bb324: 0x7a230010  lq          $v1, 0x10($s1)
    ctx->pc = 0x1bb324u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bb328: 0x7c430070  sq          $v1, 0x70($v0)
    ctx->pc = 0x1bb328u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 112), GPR_VEC(ctx, 3));
    // 0x1bb32c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1bb32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1bb330: 0xac430058  sw          $v1, 0x58($v0)
    ctx->pc = 0x1bb330u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 3));
    // 0x1bb334: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1bb334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bb338: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x1bb338u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
    // 0x1bb33c: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1bb33cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1bb340: 0xac4001dc  sw          $zero, 0x1DC($v0)
    ctx->pc = 0x1bb340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 476), GPR_U32(ctx, 0));
    // 0x1bb344: 0xac5001d8  sw          $s0, 0x1D8($v0)
    ctx->pc = 0x1bb344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 472), GPR_U32(ctx, 16));
    // 0x1bb348: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1BB348u;
    {
        const bool branch_taken_0x1bb348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB348u;
        // 0x1bb34c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb348) {
            ctx->pc = 0x1BB2FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb2fc;
        }
    }
    ctx->pc = 0x1BB350u;
label_1bb350:
    // 0x1bb350: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1bb350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1bb354: 0xc05e230  jal         func_1788C0
    ctx->pc = 0x1BB354u;
    SET_GPR_U32(ctx, 31, 0x1BB35Cu);
    ctx->pc = 0x1BB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB354u;
    // 0x1bb358: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788C0u, 0x1BB354u, 0x1BB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB35Cu;
label_1bb35c:
    // 0x1bb35c: 0xc0750b8  jal         func_1D42E0
    ctx->pc = 0x1BB35Cu;
    SET_GPR_U32(ctx, 31, 0x1BB364u);
    ctx->pc = 0x1BB360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB35Cu;
    // 0x1bb360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D42E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D42E0u, 0x1BB35Cu, 0x1BB364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB364u;
label_1bb364:
    // 0x1bb364: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bb364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb36c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb370: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB370u;
        // 0x1bb374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB378u;
    // 0x1bb378: 0x0  nop
    ctx->pc = 0x1bb378u;
    // NOP
    // 0x1bb37c: 0x0  nop
    ctx->pc = 0x1bb37cu;
    // NOP
    ctx->pc = 0x1bb380u;
}
