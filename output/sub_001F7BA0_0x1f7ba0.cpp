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

// Function: sub_001F7BA0
// Address: 0x1f7ba0 - 0x1f7cb0
void sub_001F7BA0_0x1f7ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7BA0_0x1f7ba0");
#endif

    switch (ctx->pc) {
        case 0x1f7bdcu: goto label_1f7bdc;
        case 0x1f7bfcu: goto label_1f7bfc;
        case 0x1f7c1cu: goto label_1f7c1c;
        case 0x1f7c24u: goto label_1f7c24;
        case 0x1f7c38u: goto label_1f7c38;
        case 0x1f7c40u: goto label_1f7c40;
        case 0x1f7c48u: goto label_1f7c48;
        case 0x1f7c5cu: goto label_1f7c5c;
        case 0x1f7c64u: goto label_1f7c64;
        case 0x1f7c74u: goto label_1f7c74;
        case 0x1f7c98u: goto label_1f7c98;
        default: break;
    }

    ctx->pc = 0x1f7ba0u;

    // 0x1f7ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f7ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f7ba4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f7ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f7ba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f7ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7bac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f7bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7bb0: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x1f7bb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f7bb4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7BB4u;
    {
        const bool branch_taken_0x1f7bb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7bb4) {
            ctx->pc = 0x1F7BC4u;
            goto label_1f7bc4;
        }
    }
    ctx->pc = 0x1F7BBCu;
    // 0x1f7bbc: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7BBCu;
    {
        const bool branch_taken_0x1f7bbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BBCu;
        // 0x1f7bc0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bbc) {
            ctx->pc = 0x1F7BCCu;
            goto label_1f7bcc;
        }
    }
    ctx->pc = 0x1F7BC4u;
label_1f7bc4:
    // 0x1f7bc4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f7bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7bc8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1f7bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1f7bcc:
    // 0x1f7bcc: 0x16020027  bne         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F7BCCu;
    {
        const bool branch_taken_0x1f7bcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BCCu;
        // 0x1f7bd0: 0x3c04102b  lui         $a0, 0x102B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bcc) {
            ctx->pc = 0x1F7C6Cu;
            goto label_1f7c6c;
        }
    }
    ctx->pc = 0x1F7BD4u;
    // 0x1f7bd4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1F7BD4u;
    SET_GPR_U32(ctx, 31, 0x1F7BDCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1F7BD4u, 0x1F7BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BDCu;
label_1f7bdc:
    // 0x1f7bdc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1f7bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1f7be0: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1f7be0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1f7be4: 0x9023f126  lbu         $v1, -0xEDA($at)
    ctx->pc = 0x1f7be4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963494)));
    // 0x1f7be8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f7be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f7bec: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F7BECu;
    {
        const bool branch_taken_0x1f7bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f7bec) {
            ctx->pc = 0x1F7C1Cu;
            goto label_1f7c1c;
        }
    }
    ctx->pc = 0x1F7BF4u;
    // 0x1f7bf4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1F7BF4u;
    SET_GPR_U32(ctx, 31, 0x1F7BFCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1F7BF4u, 0x1F7BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BFCu;
label_1f7bfc:
    // 0x1f7bfc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1f7bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1f7c00: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1f7c00u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1f7c04: 0x9023f127  lbu         $v1, -0xED9($at)
    ctx->pc = 0x1f7c04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963495)));
    // 0x1f7c08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f7c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f7c0c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7C0Cu;
    {
        const bool branch_taken_0x1f7c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C0Cu;
        // 0x1f7c10: 0x24100016  addiu       $s0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c0c) {
            ctx->pc = 0x1F7C1Cu;
            goto label_1f7c1c;
        }
    }
    ctx->pc = 0x1F7C14u;
    // 0x1f7c14: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1F7C14u;
    {
        const bool branch_taken_0x1f7c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c14) {
            ctx->pc = 0x1F7C68u;
            goto label_1f7c68;
        }
    }
    ctx->pc = 0x1F7C1Cu;
label_1f7c1c:
    // 0x1f7c1c: 0xc052084  jal         func_148210
    ctx->pc = 0x1F7C1Cu;
    SET_GPR_U32(ctx, 31, 0x1F7C24u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1F7C1Cu, 0x1F7C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C24u;
label_1f7c24:
    // 0x1f7c24: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1f7c24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f7c28: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7C28u;
    {
        const bool branch_taken_0x1f7c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c28) {
            ctx->pc = 0x1F7C40u;
            goto label_1f7c40;
        }
    }
    ctx->pc = 0x1F7C30u;
    // 0x1f7c30: 0xc052084  jal         func_148210
    ctx->pc = 0x1F7C30u;
    SET_GPR_U32(ctx, 31, 0x1F7C38u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1F7C30u, 0x1F7C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C38u;
label_1f7c38:
    // 0x1f7c38: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F7C38u;
    {
        const bool branch_taken_0x1f7c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C38u;
        // 0x1f7c3c: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c38) {
            ctx->pc = 0x1F7C68u;
            goto label_1f7c68;
        }
    }
    ctx->pc = 0x1F7C40u;
label_1f7c40:
    // 0x1f7c40: 0xc052084  jal         func_148210
    ctx->pc = 0x1F7C40u;
    SET_GPR_U32(ctx, 31, 0x1F7C48u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1F7C40u, 0x1F7C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C48u;
label_1f7c48:
    // 0x1f7c48: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1f7c48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f7c4c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7C4Cu;
    {
        const bool branch_taken_0x1f7c4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C4Cu;
        // 0x1f7c50: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c4c) {
            ctx->pc = 0x1F7C5Cu;
            goto label_1f7c5c;
        }
    }
    ctx->pc = 0x1F7C54u;
    // 0x1f7c54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7C54u;
    {
        const bool branch_taken_0x1f7c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c54) {
            ctx->pc = 0x1F7C68u;
            goto label_1f7c68;
        }
    }
    ctx->pc = 0x1F7C5Cu;
label_1f7c5c:
    // 0x1f7c5c: 0xc052084  jal         func_148210
    ctx->pc = 0x1F7C5Cu;
    SET_GPR_U32(ctx, 31, 0x1F7C64u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1F7C5Cu, 0x1F7C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C64u;
label_1f7c64:
    // 0x1f7c64: 0x24500007  addiu       $s0, $v0, 0x7
    ctx->pc = 0x1f7c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_1f7c68:
    // 0x1f7c68: 0x3c04102b  lui         $a0, 0x102B
    ctx->pc = 0x1f7c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4139 << 16));
label_1f7c6c:
    // 0x1f7c6c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F7C6Cu;
    SET_GPR_U32(ctx, 31, 0x1F7C74u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F7C6Cu, 0x1F7C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C74u;
label_1f7c74:
    // 0x1f7c74: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f7c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7c78: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f7c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f7c7c: 0x24847b30  addiu       $a0, $a0, 0x7B30
    ctx->pc = 0x1f7c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31536));
    // 0x1f7c80: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1f7c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1f7c84: 0x24061010  addiu       $a2, $zero, 0x1010
    ctx->pc = 0x1f7c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    // 0x1f7c88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f7c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c8c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f7c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c90: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F7C90u;
    SET_GPR_U32(ctx, 31, 0x1F7C98u);
    ctx->pc = 0x1F7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C90u;
    // 0x1f7c94: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F7C90u, 0x1F7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C98u;
label_1f7c98:
    // 0x1f7c98: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1f7c98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1f7c9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f7c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7ca0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7CA4u;
        // 0x1f7ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7CACu;
    // 0x1f7cac: 0x0  nop
    ctx->pc = 0x1f7cacu;
    // NOP
    ctx->pc = 0x1f7cb0u;
}
