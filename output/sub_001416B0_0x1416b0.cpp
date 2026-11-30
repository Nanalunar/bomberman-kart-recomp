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

// Function: sub_001416B0
// Address: 0x1416b0 - 0x141760
void sub_001416B0_0x1416b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001416B0_0x1416b0");
#endif

    switch (ctx->pc) {
        case 0x1416d4u: goto label_1416d4;
        case 0x1416e0u: goto label_1416e0;
        case 0x141728u: goto label_141728;
        case 0x141748u: goto label_141748;
        default: break;
    }

    ctx->pc = 0x1416b0u;

    // 0x1416b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1416b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1416b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1416b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1416b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1416b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1416bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1416bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1416c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1416C0u;
    {
        const bool branch_taken_0x1416c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1416c0) {
            ctx->pc = 0x1416D4u;
            goto label_1416d4;
        }
    }
    ctx->pc = 0x1416C8u;
    // 0x1416c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1416c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1416cc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1416CCu;
    {
        const bool branch_taken_0x1416cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1416cc) {
            ctx->pc = 0x141750u;
            goto label_141750;
        }
    }
    ctx->pc = 0x1416D4u;
label_1416d4:
    // 0x1416d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1416d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1416d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1416D8u;
    {
        const bool branch_taken_0x1416d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1416d8) {
            ctx->pc = 0x14172Cu;
            goto label_14172c;
        }
    }
    ctx->pc = 0x1416E0u;
label_1416e0:
    // 0x1416e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1416e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1416e4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1416e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1416e8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1416e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1416ec: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1416ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1416f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1416f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1416f4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1416f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1416f8: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1416F8u;
    {
        const bool branch_taken_0x1416f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1416f8) {
            ctx->pc = 0x141728u;
            goto label_141728;
        }
    }
    ctx->pc = 0x141700u;
    // 0x141700: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141704: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141708: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x14170c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14170cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141710: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141714: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x141714u;
    {
        const bool branch_taken_0x141714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141714) {
            ctx->pc = 0x141748u;
            goto label_141748;
        }
    }
    ctx->pc = 0x14171Cu;
    // 0x14171c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14171cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141720: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x141720u;
    {
        const bool branch_taken_0x141720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141720) {
            ctx->pc = 0x141750u;
            goto label_141750;
        }
    }
    ctx->pc = 0x141728u;
label_141728:
    // 0x141728: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x141728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14172c:
    // 0x14172c: 0x0  nop
    ctx->pc = 0x14172cu;
    // NOP
    // 0x141730: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x141730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x141734: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x141734u;
    {
        const bool branch_taken_0x141734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141734) {
            ctx->pc = 0x1416E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1416e0;
        }
    }
    ctx->pc = 0x14173Cu;
    // 0x14173c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14173cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141740: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x141740u;
    {
        const bool branch_taken_0x141740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141740) {
            ctx->pc = 0x141750u;
            goto label_141750;
        }
    }
    ctx->pc = 0x141748u;
label_141748:
    // 0x141748: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x141748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14174c: 0x0  nop
    ctx->pc = 0x14174cu;
    // NOP
label_141750:
    // 0x141750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141754: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x141754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141758: 0x3e00008  jr          $ra
    ctx->pc = 0x141758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141760u;
}
