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

// Function: sub_0018D2F0
// Address: 0x18d2f0 - 0x18d3d0
void sub_0018D2F0_0x18d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D2F0_0x18d2f0");
#endif

    switch (ctx->pc) {
        case 0x18d32cu: goto label_18d32c;
        case 0x18d348u: goto label_18d348;
        case 0x18d360u: goto label_18d360;
        case 0x18d394u: goto label_18d394;
        case 0x18d3b0u: goto label_18d3b0;
        default: break;
    }

    ctx->pc = 0x18d2f0u;

    // 0x18d2f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d2f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18d2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18d2f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18d2fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18d2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18d300: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18d300u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d304: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18d304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18d308: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18d308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d30c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d310: 0x26640100  addiu       $a0, $s3, 0x100
    ctx->pc = 0x18d310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x18d314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18d318: 0xacb40000  sw          $s4, 0x0($a1)
    ctx->pc = 0x18d318u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 20));
    // 0x18d31c: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x18d31cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x18d320: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x18d320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18d324: 0xc051a20  jal         func_146880
    ctx->pc = 0x18D324u;
    SET_GPR_U32(ctx, 31, 0x18D32Cu);
    ctx->pc = 0x18D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D324u;
    // 0x18d328: 0x26660160  addiu       $a2, $s3, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x18D324u, 0x18D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D32Cu;
label_18d32c:
    // 0x18d32c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x18d32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18d330: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x18d330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x18d334: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18d334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18d338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d33c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18d33cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d340: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18D340u;
    {
        const bool branch_taken_0x18d340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D340u;
        // 0x18d344: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d340) {
            ctx->pc = 0x18D374u;
            goto label_18d374;
        }
    }
    ctx->pc = 0x18D348u;
label_18d348:
    // 0x18d348: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x18d348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x18d34c: 0x244701a0  addiu       $a3, $v0, 0x1A0
    ctx->pc = 0x18d34cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 416));
    // 0x18d350: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d354: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x18d354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x18d358: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18D358u;
    SET_GPR_U32(ctx, 31, 0x18D360u);
    ctx->pc = 0x18D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D358u;
    // 0x18d35c: 0x244801c0  addiu       $t0, $v0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18D358u, 0x18D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D360u;
label_18d360:
    // 0x18d360: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x18d360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18d364: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x18d364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x18d368: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x18d368u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18d36c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x18d36cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x18d370: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18d370u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_18d374:
    // 0x18d374: 0x0  nop
    ctx->pc = 0x18d374u;
    // NOP
    // 0x18d378: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x18d378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18d37c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18d37cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18d380: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x18d380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18d384: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x18D384u;
    {
        const bool branch_taken_0x18d384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D384u;
        // 0x18d388: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d384) {
            ctx->pc = 0x18D348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d348;
        }
    }
    ctx->pc = 0x18D38Cu;
    // 0x18d38c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18D38Cu;
    SET_GPR_U32(ctx, 31, 0x18D394u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18D38Cu, 0x18D394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D394u;
label_18d394:
    // 0x18d394: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18d394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d398: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x18d398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d39c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18d39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18d3a0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18d3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18d3a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18d3a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d3a8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x18D3A8u;
    SET_GPR_U32(ctx, 31, 0x18D3B0u);
    ctx->pc = 0x18D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D3A8u;
    // 0x18d3ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x18D3A8u, 0x18D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D3B0u;
label_18d3b0:
    // 0x18d3b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d3b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18d3b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d3b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18d3b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d3bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18d3bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d3c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d3c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d3c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x18D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3C8u;
        // 0x18d3cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D3D0u;
}
