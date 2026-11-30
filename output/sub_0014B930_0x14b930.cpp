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

// Function: sub_0014B930
// Address: 0x14b930 - 0x14b9a0
void sub_0014B930_0x14b930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B930_0x14b930");
#endif

    switch (ctx->pc) {
        case 0x14b95cu: goto label_14b95c;
        case 0x14b964u: goto label_14b964;
        case 0x14b96cu: goto label_14b96c;
        case 0x14b98cu: goto label_14b98c;
        default: break;
    }

    ctx->pc = 0x14b930u;

    // 0x14b930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b934: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14b934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14b938: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b93c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x14b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x14b940: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14b940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14b944: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b948: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14B948u;
    {
        const bool branch_taken_0x14b948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x14B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B948u;
        // 0x14b94c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b948) {
            ctx->pc = 0x14B964u;
            goto label_14b964;
        }
    }
    ctx->pc = 0x14B950u;
    // 0x14b950: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x14b950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x14b954: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x14B954u;
    SET_GPR_U32(ctx, 31, 0x14B95Cu);
    ctx->pc = 0x14B958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B954u;
    // 0x14b958: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x14B954u, 0x14B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B95Cu;
label_14b95c:
    // 0x14b95c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14B95Cu;
    {
        const bool branch_taken_0x14b95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B95Cu;
        // 0x14b960: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b95c) {
            ctx->pc = 0x14B990u;
            goto label_14b990;
        }
    }
    ctx->pc = 0x14B964u;
label_14b964:
    // 0x14b964: 0xc053670  jal         func_14D9C0
    ctx->pc = 0x14B964u;
    SET_GPR_U32(ctx, 31, 0x14B96Cu);
    ctx->pc = 0x14D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D9C0u, 0x14B964u, 0x14B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B96Cu;
label_14b96c:
    // 0x14b96c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x14b96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x14b970: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x14b970u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x14b974: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x14b974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x14b978: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14b978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b97c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B97Cu;
    {
        const bool branch_taken_0x14b97c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B97Cu;
        // 0x14b980: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b97c) {
            ctx->pc = 0x14B98Cu;
            goto label_14b98c;
        }
    }
    ctx->pc = 0x14B984u;
    // 0x14b984: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14B984u;
    SET_GPR_U32(ctx, 31, 0x14B98Cu);
    ctx->pc = 0x14B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B984u;
    // 0x14b988: 0x2484b900  addiu       $a0, $a0, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14B984u, 0x14B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B98Cu;
label_14b98c:
    // 0x14b98c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14b98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14b990:
    // 0x14b990: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b994: 0x3e00008  jr          $ra
    ctx->pc = 0x14B994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B994u;
        // 0x14b998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B99Cu;
    // 0x14b99c: 0x0  nop
    ctx->pc = 0x14b99cu;
    // NOP
    ctx->pc = 0x14b9a0u;
}
