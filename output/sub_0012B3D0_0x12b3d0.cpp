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

// Function: sub_0012B3D0
// Address: 0x12b3d0 - 0x12b480
void sub_0012B3D0_0x12b3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B3D0_0x12b3d0");
#endif

    switch (ctx->pc) {
        case 0x12b400u: goto label_12b400;
        case 0x12b414u: goto label_12b414;
        case 0x12b41cu: goto label_12b41c;
        case 0x12b428u: goto label_12b428;
        case 0x12b434u: goto label_12b434;
        case 0x12b440u: goto label_12b440;
        case 0x12b44cu: goto label_12b44c;
        case 0x12b458u: goto label_12b458;
        case 0x12b460u: goto label_12b460;
        default: break;
    }

    ctx->pc = 0x12b3d0u;

    // 0x12b3d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12b3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12b3d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12b3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12b3d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12b3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12b3dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b3e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x12b3e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b3e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b3e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12b3e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b3ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b3f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12b3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b3f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x12b3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b3f8: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B3F8u;
    SET_GPR_U32(ctx, 31, 0x12B400u);
    ctx->pc = 0x12B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B3F8u;
    // 0x12b3fc: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B3F8u, 0x12B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B400u;
label_12b400:
    // 0x12b400: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x12b400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x12b404: 0x14200016  bnez        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x12B404u;
    {
        const bool branch_taken_0x12b404 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B404u;
        // 0x12b408: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b404) {
            ctx->pc = 0x12B460u;
            goto label_12b460;
        }
    }
    ctx->pc = 0x12B40Cu;
    // 0x12b40c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B40Cu;
    SET_GPR_U32(ctx, 31, 0x12B414u);
    ctx->pc = 0x12B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B40Cu;
    // 0x12b410: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B40Cu, 0x12B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B414u;
label_12b414:
    // 0x12b414: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B414u;
    SET_GPR_U32(ctx, 31, 0x12B41Cu);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B414u, 0x12B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B41Cu;
label_12b41c:
    // 0x12b41c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b420: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B420u;
    SET_GPR_U32(ctx, 31, 0x12B428u);
    ctx->pc = 0x12B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B420u;
    // 0x12b424: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B420u, 0x12B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B428u;
label_12b428:
    // 0x12b428: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12b428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b42c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B42Cu;
    SET_GPR_U32(ctx, 31, 0x12B434u);
    ctx->pc = 0x12B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B42Cu;
    // 0x12b430: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B42Cu, 0x12B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B434u;
label_12b434:
    // 0x12b434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b438: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B438u;
    SET_GPR_U32(ctx, 31, 0x12B440u);
    ctx->pc = 0x12B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B438u;
    // 0x12b43c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B438u, 0x12B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B440u;
label_12b440:
    // 0x12b440: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b444: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B444u;
    SET_GPR_U32(ctx, 31, 0x12B44Cu);
    ctx->pc = 0x12B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B444u;
    // 0x12b448: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B444u, 0x12B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B44Cu;
label_12b44c:
    // 0x12b44c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b450: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B450u;
    SET_GPR_U32(ctx, 31, 0x12B458u);
    ctx->pc = 0x12B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B450u;
    // 0x12b454: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B450u, 0x12B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B458u;
label_12b458:
    // 0x12b458: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B458u;
    {
        const bool branch_taken_0x12b458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B458u;
        // 0x12b45c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b458) {
            ctx->pc = 0x12B464u;
            goto label_12b464;
        }
    }
    ctx->pc = 0x12B460u;
label_12b460:
    // 0x12b460: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b464:
    // 0x12b464: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12b464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b468: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12b468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b46c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b46cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b470: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b478: 0x3e00008  jr          $ra
    ctx->pc = 0x12B478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B478u;
        // 0x12b47c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B480u;
}
