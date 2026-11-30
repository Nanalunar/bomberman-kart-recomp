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

// Function: sub_00199350
// Address: 0x199350 - 0x199410
void sub_00199350_0x199350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199350_0x199350");
#endif

    switch (ctx->pc) {
        case 0x199368u: goto label_199368;
        case 0x199374u: goto label_199374;
        case 0x199384u: goto label_199384;
        case 0x1993b8u: goto label_1993b8;
        case 0x1993c4u: goto label_1993c4;
        case 0x1993f8u: goto label_1993f8;
        default: break;
    }

    ctx->pc = 0x199350u;

    // 0x199350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199354: 0x3c04009b  lui         $a0, 0x9B
    ctx->pc = 0x199354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    // 0x199358: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19935c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199360: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x199360u;
    SET_GPR_U32(ctx, 31, 0x199368u);
    ctx->pc = 0x199364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199360u;
    // 0x199364: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x199360u, 0x199368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199368u;
label_199368:
    // 0x199368: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19936c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19936Cu;
    {
        const bool branch_taken_0x19936c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19936Cu;
        // 0x199370: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19936c) {
            ctx->pc = 0x199394u;
            goto label_199394;
        }
    }
    ctx->pc = 0x199374u;
label_199374:
    // 0x199374: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x199374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x199378: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19937c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19937Cu;
    SET_GPR_U32(ctx, 31, 0x199384u);
    ctx->pc = 0x199380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19937Cu;
    // 0x199380: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19937Cu, 0x199384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199384u;
label_199384:
    // 0x199384: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x199384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199388: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x199388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19938c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19938cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199390: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x199390u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_199394:
    // 0x199394: 0x0  nop
    ctx->pc = 0x199394u;
    // NOP
    // 0x199398: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x199398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19939c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19939cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1993a0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1993a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1993a4: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1993A4u;
    {
        const bool branch_taken_0x1993a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1993A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1993A4u;
        // 0x1993a8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1993a4) {
            ctx->pc = 0x199374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199374;
        }
    }
    ctx->pc = 0x1993ACu;
    // 0x1993ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1993acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1993b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1993B0u;
    {
        const bool branch_taken_0x1993b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1993B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1993B0u;
        // 0x1993b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1993b0) {
            ctx->pc = 0x1993D4u;
            goto label_1993d4;
        }
    }
    ctx->pc = 0x1993B8u;
label_1993b8:
    // 0x1993b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1993b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1993bc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1993BCu;
    SET_GPR_U32(ctx, 31, 0x1993C4u);
    ctx->pc = 0x1993C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993BCu;
    // 0x1993c0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1993BCu, 0x1993C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993C4u;
label_1993c4:
    // 0x1993c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1993c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1993c8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1993c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1993cc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1993ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1993d0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1993d0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1993d4:
    // 0x1993d4: 0x0  nop
    ctx->pc = 0x1993d4u;
    // NOP
    // 0x1993d8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1993d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1993dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1993dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1993e0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1993e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1993e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1993E4u;
    {
        const bool branch_taken_0x1993e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1993E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1993E4u;
        // 0x1993e8: 0x27828288  addiu       $v0, $gp, -0x7D78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1993e4) {
            ctx->pc = 0x1993B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1993b8;
        }
    }
    ctx->pc = 0x1993ECu;
    // 0x1993ec: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1993ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1993f0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1993F0u;
    SET_GPR_U32(ctx, 31, 0x1993F8u);
    ctx->pc = 0x1993F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993F0u;
    // 0x1993f4: 0x24849410  addiu       $a0, $a0, -0x6BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1993F0u, 0x1993F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993F8u;
label_1993f8:
    // 0x1993f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1993f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1993fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1993fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199408: 0x3e00008  jr          $ra
    ctx->pc = 0x199408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199408u;
        // 0x19940c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199410u;
}
