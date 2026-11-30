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

// Function: sub_00141B70
// Address: 0x141b70 - 0x141c50
void sub_00141B70_0x141b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141B70_0x141b70");
#endif

    switch (ctx->pc) {
        case 0x141b88u: goto label_141b88;
        case 0x141b9cu: goto label_141b9c;
        case 0x141ba8u: goto label_141ba8;
        case 0x141bf0u: goto label_141bf0;
        case 0x141c10u: goto label_141c10;
        case 0x141c34u: goto label_141c34;
        default: break;
    }

    ctx->pc = 0x141b70u;

    // 0x141b70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x141b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x141b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x141b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x141b78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141b7c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x141b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x141b80: 0xc0520a4  jal         func_148290
    ctx->pc = 0x141B80u;
    SET_GPR_U32(ctx, 31, 0x141B88u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x141B80u, 0x141B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141B88u;
label_141b88:
    // 0x141b88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141B88u;
    {
        const bool branch_taken_0x141b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x141b88) {
            ctx->pc = 0x141B9Cu;
            goto label_141b9c;
        }
    }
    ctx->pc = 0x141B90u;
    // 0x141b90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141b94: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x141B94u;
    {
        const bool branch_taken_0x141b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141b94) {
            ctx->pc = 0x141C38u;
            goto label_141c38;
        }
    }
    ctx->pc = 0x141B9Cu;
label_141b9c:
    // 0x141b9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x141b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141ba0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x141BA0u;
    {
        const bool branch_taken_0x141ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141ba0) {
            ctx->pc = 0x141BF4u;
            goto label_141bf4;
        }
    }
    ctx->pc = 0x141BA8u;
label_141ba8:
    // 0x141ba8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x141ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141bac: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141bb0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141bb4: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x141bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141bbc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x141bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x141bc0: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x141BC0u;
    {
        const bool branch_taken_0x141bc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x141bc0) {
            ctx->pc = 0x141BF0u;
            goto label_141bf0;
        }
    }
    ctx->pc = 0x141BC8u;
    // 0x141bc8: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141bcc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141bd0: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x141bd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141bd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141bdc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x141BDCu;
    {
        const bool branch_taken_0x141bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141bdc) {
            ctx->pc = 0x141C10u;
            goto label_141c10;
        }
    }
    ctx->pc = 0x141BE4u;
    // 0x141be4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141be8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x141BE8u;
    {
        const bool branch_taken_0x141be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141be8) {
            ctx->pc = 0x141C38u;
            goto label_141c38;
        }
    }
    ctx->pc = 0x141BF0u;
label_141bf0:
    // 0x141bf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x141bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_141bf4:
    // 0x141bf4: 0x0  nop
    ctx->pc = 0x141bf4u;
    // NOP
    // 0x141bf8: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x141bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x141bfc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x141BFCu;
    {
        const bool branch_taken_0x141bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141bfc) {
            ctx->pc = 0x141BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141ba8;
        }
    }
    ctx->pc = 0x141C04u;
    // 0x141c04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141c08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x141C08u;
    {
        const bool branch_taken_0x141c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141c08) {
            ctx->pc = 0x141C38u;
            goto label_141c38;
        }
    }
    ctx->pc = 0x141C10u;
label_141c10:
    // 0x141c10: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x141c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141c14: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x141c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x141c18: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x141c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x141c1c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x141c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141c20: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x141c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x141c24: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x141c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141c2c: 0xc050224  jal         func_140890
    ctx->pc = 0x141C2Cu;
    SET_GPR_U32(ctx, 31, 0x141C34u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141C2Cu, 0x141C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141C34u;
label_141c34:
    // 0x141c34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_141c38:
    // 0x141c38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x141c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141c3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141c40: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x141c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x141c44: 0x3e00008  jr          $ra
    ctx->pc = 0x141C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141C4Cu;
    // 0x141c4c: 0x0  nop
    ctx->pc = 0x141c4cu;
    // NOP
    ctx->pc = 0x141c50u;
}
