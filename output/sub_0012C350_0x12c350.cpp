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

// Function: sub_0012C350
// Address: 0x12c350 - 0x12c440
void sub_0012C350_0x12c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C350_0x12c350");
#endif

    switch (ctx->pc) {
        case 0x12c390u: goto label_12c390;
        case 0x12c39cu: goto label_12c39c;
        case 0x12c3bcu: goto label_12c3bc;
        case 0x12c3c4u: goto label_12c3c4;
        case 0x12c3e0u: goto label_12c3e0;
        case 0x12c3e8u: goto label_12c3e8;
        case 0x12c404u: goto label_12c404;
        case 0x12c40cu: goto label_12c40c;
        case 0x12c41cu: goto label_12c41c;
        default: break;
    }

    ctx->pc = 0x12c350u;

    // 0x12c350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c358: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c35c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c360: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c364: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c368: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c36c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12C36Cu;
    {
        const bool branch_taken_0x12c36c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C36Cu;
        // 0x12c370: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c36c) {
            ctx->pc = 0x12C3C4u;
            goto label_12c3c4;
        }
    }
    ctx->pc = 0x12C374u;
    // 0x12c374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c378: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12C378u;
    {
        const bool branch_taken_0x12c378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C378u;
        // 0x12c37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c378) {
            ctx->pc = 0x12C3B4u;
            goto label_12c3b4;
        }
    }
    ctx->pc = 0x12C380u;
    // 0x12c380: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C380u;
    {
        const bool branch_taken_0x12c380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c380) {
            ctx->pc = 0x12C390u;
            goto label_12c390;
        }
    }
    ctx->pc = 0x12C388u;
    // 0x12c388: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x12C388u;
    {
        const bool branch_taken_0x12c388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C388u;
        // 0x12c38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c388) {
            ctx->pc = 0x12C420u;
            goto label_12c420;
        }
    }
    ctx->pc = 0x12C390u;
label_12c390:
    // 0x12c390: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c394: 0xc043700  jal         func_10DC00
    ctx->pc = 0x12C394u;
    SET_GPR_U32(ctx, 31, 0x12C39Cu);
    ctx->pc = 0x12C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C394u;
    // 0x12c398: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DC00u, 0x12C394u, 0x12C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C39Cu;
label_12c39c:
    // 0x12c39c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x12C39Cu;
    {
        const bool branch_taken_0x12c39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c39c) {
            ctx->pc = 0x12C41Cu;
            goto label_12c41c;
        }
    }
    ctx->pc = 0x12C3A4u;
    // 0x12c3a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c3a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c3ac: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c3acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c3b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c3b4:
    // 0x12c3b4: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C3B4u;
    SET_GPR_U32(ctx, 31, 0x12C3BCu);
    ctx->pc = 0x12C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C3B4u;
    // 0x12c3b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C3B4u, 0x12C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C3BCu;
label_12c3bc:
    // 0x12c3bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12C3BCu;
    {
        const bool branch_taken_0x12c3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c3bc) {
            ctx->pc = 0x12C41Cu;
            goto label_12c41c;
        }
    }
    ctx->pc = 0x12C3C4u;
label_12c3c4:
    // 0x12c3c4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x12c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c3c8: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x12c3c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12c3cc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x12C3CCu;
    {
        const bool branch_taken_0x12c3cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3CCu;
        // 0x12c3d0: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3cc) {
            ctx->pc = 0x12C3E8u;
            goto label_12c3e8;
        }
    }
    ctx->pc = 0x12C3D4u;
    // 0x12c3d4: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x12c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x12c3d8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C3D8u;
    SET_GPR_U32(ctx, 31, 0x12C3E0u);
    ctx->pc = 0x12C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C3D8u;
    // 0x12c3dc: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C3D8u, 0x12C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C3E0u;
label_12c3e0:
    // 0x12c3e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12C3E0u;
    {
        const bool branch_taken_0x12c3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3E0u;
        // 0x12c3e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3e0) {
            ctx->pc = 0x12C420u;
            goto label_12c420;
        }
    }
    ctx->pc = 0x12C3E8u;
label_12c3e8:
    // 0x12c3e8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C3E8u;
    {
        const bool branch_taken_0x12c3e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c3e8) {
            ctx->pc = 0x12C40Cu;
            goto label_12c40c;
        }
    }
    ctx->pc = 0x12C3F0u;
    // 0x12c3f0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12c3f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C3F4u;
    {
        const bool branch_taken_0x12c3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3F4u;
        // 0x12c3f8: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3f4) {
            ctx->pc = 0x12C404u;
            goto label_12c404;
        }
    }
    ctx->pc = 0x12C3FCu;
    // 0x12c3fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12C3FCu;
    {
        const bool branch_taken_0x12c3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C3FCu;
        // 0x12c400: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c3fc) {
            ctx->pc = 0x12C414u;
            goto label_12c414;
        }
    }
    ctx->pc = 0x12C404u;
label_12c404:
    // 0x12c404: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C404u;
    {
        const bool branch_taken_0x12c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C404u;
        // 0x12c408: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c404) {
            ctx->pc = 0x12C414u;
            goto label_12c414;
        }
    }
    ctx->pc = 0x12C40Cu;
label_12c40c:
    // 0x12c40c: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x12c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x12c410: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12c410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_12c414:
    // 0x12c414: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C414u;
    SET_GPR_U32(ctx, 31, 0x12C41Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C414u, 0x12C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C41Cu;
label_12c41c:
    // 0x12c41c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c420:
    // 0x12c420: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c42c: 0x3e00008  jr          $ra
    ctx->pc = 0x12C42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C42Cu;
        // 0x12c430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C434u;
    // 0x12c434: 0x0  nop
    ctx->pc = 0x12c434u;
    // NOP
    // 0x12c438: 0x0  nop
    ctx->pc = 0x12c438u;
    // NOP
    // 0x12c43c: 0x0  nop
    ctx->pc = 0x12c43cu;
    // NOP
    ctx->pc = 0x12c440u;
}
