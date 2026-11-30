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

// Function: sub_0012C640
// Address: 0x12c640 - 0x12c700
void sub_0012C640_0x12c640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C640_0x12c640");
#endif

    switch (ctx->pc) {
        case 0x12c680u: goto label_12c680;
        case 0x12c690u: goto label_12c690;
        case 0x12c6b0u: goto label_12c6b0;
        case 0x12c6b8u: goto label_12c6b8;
        case 0x12c6ccu: goto label_12c6cc;
        case 0x12c6d4u: goto label_12c6d4;
        case 0x12c6e0u: goto label_12c6e0;
        default: break;
    }

    ctx->pc = 0x12c640u;

    // 0x12c640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c644: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c648: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c64c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c650: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c654: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c658: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c65c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x12C65Cu;
    {
        const bool branch_taken_0x12c65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C65Cu;
        // 0x12c660: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c65c) {
            ctx->pc = 0x12C6B8u;
            goto label_12c6b8;
        }
    }
    ctx->pc = 0x12C664u;
    // 0x12c664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c668: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x12C668u;
    {
        const bool branch_taken_0x12c668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C668u;
        // 0x12c66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c668) {
            ctx->pc = 0x12C6A8u;
            goto label_12c6a8;
        }
    }
    ctx->pc = 0x12C670u;
    // 0x12c670: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C670u;
    {
        const bool branch_taken_0x12c670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c670) {
            ctx->pc = 0x12C680u;
            goto label_12c680;
        }
    }
    ctx->pc = 0x12C678u;
    // 0x12c678: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x12C678u;
    {
        const bool branch_taken_0x12c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C678u;
        // 0x12c67c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c678) {
            ctx->pc = 0x12C6E4u;
            goto label_12c6e4;
        }
    }
    ctx->pc = 0x12C680u;
label_12c680:
    // 0x12c680: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c684: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x12c684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x12c688: 0xc043684  jal         func_10DA10
    ctx->pc = 0x12C688u;
    SET_GPR_U32(ctx, 31, 0x12C690u);
    ctx->pc = 0x12C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C688u;
    // 0x12c68c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DA10u, 0x12C688u, 0x12C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C690u;
label_12c690:
    // 0x12c690: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12C690u;
    {
        const bool branch_taken_0x12c690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c690) {
            ctx->pc = 0x12C6E0u;
            goto label_12c6e0;
        }
    }
    ctx->pc = 0x12C698u;
    // 0x12c698: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c69c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c6a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c6a8:
    // 0x12c6a8: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C6A8u;
    SET_GPR_U32(ctx, 31, 0x12C6B0u);
    ctx->pc = 0x12C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C6A8u;
    // 0x12c6ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C6A8u, 0x12C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C6B0u;
label_12c6b0:
    // 0x12c6b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x12C6B0u;
    {
        const bool branch_taken_0x12c6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c6b0) {
            ctx->pc = 0x12C6E0u;
            goto label_12c6e0;
        }
    }
    ctx->pc = 0x12C6B8u;
label_12c6b8:
    // 0x12c6b8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x12c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c6bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C6BCu;
    {
        const bool branch_taken_0x12c6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c6bc) {
            ctx->pc = 0x12C6CCu;
            goto label_12c6cc;
        }
    }
    ctx->pc = 0x12C6C4u;
    // 0x12c6c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C6C4u;
    {
        const bool branch_taken_0x12c6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6C4u;
        // 0x12c6c8: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6c4) {
            ctx->pc = 0x12C6D4u;
            goto label_12c6d4;
        }
    }
    ctx->pc = 0x12C6CCu;
label_12c6cc:
    // 0x12c6cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12C6CCu;
    {
        const bool branch_taken_0x12c6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6CCu;
        // 0x12c6d0: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6cc) {
            ctx->pc = 0x12C6D8u;
            goto label_12c6d8;
        }
    }
    ctx->pc = 0x12C6D4u;
label_12c6d4:
    // 0x12c6d4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_12c6d8:
    // 0x12c6d8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C6D8u;
    SET_GPR_U32(ctx, 31, 0x12C6E0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C6D8u, 0x12C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C6E0u;
label_12c6e0:
    // 0x12c6e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_12c6e4:
    // 0x12c6e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c6e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c6e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c6ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x12C6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6F0u;
        // 0x12c6f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C6F8u;
    // 0x12c6f8: 0x0  nop
    ctx->pc = 0x12c6f8u;
    // NOP
    // 0x12c6fc: 0x0  nop
    ctx->pc = 0x12c6fcu;
    // NOP
    ctx->pc = 0x12c700u;
}
