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

// Function: sub_0015BD10
// Address: 0x15bd10 - 0x15bde0
void sub_0015BD10_0x15bd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BD10_0x15bd10");
#endif

    switch (ctx->pc) {
        case 0x15bd2cu: goto label_15bd2c;
        case 0x15bd4cu: goto label_15bd4c;
        case 0x15bd5cu: goto label_15bd5c;
        case 0x15bd64u: goto label_15bd64;
        case 0x15bd6cu: goto label_15bd6c;
        case 0x15bd90u: goto label_15bd90;
        case 0x15bdb0u: goto label_15bdb0;
        default: break;
    }

    ctx->pc = 0x15bd10u;

    // 0x15bd10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15bd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15bd14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15bd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15bd18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15bd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15bd1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15bd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15bd20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15bd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15bd24: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x15bd24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15bd28: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x15bd28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15bd2c:
    // 0x15bd2c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15bd30: 0x2442d580  addiu       $v0, $v0, -0x2A80
    ctx->pc = 0x15bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956416));
    // 0x15bd34: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x15bd34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x15bd38: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x15bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15bd3c: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x15BD3Cu;
    {
        const bool branch_taken_0x15bd3c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x15BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD3Cu;
        // 0x15bd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bd3c) {
            ctx->pc = 0x15BD74u;
            goto label_15bd74;
        }
    }
    ctx->pc = 0x15BD44u;
    // 0x15bd44: 0xc0505d8  jal         func_141760
    ctx->pc = 0x15BD44u;
    SET_GPR_U32(ctx, 31, 0x15BD4Cu);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x15BD44u, 0x15BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD4Cu;
label_15bd4c:
    // 0x15bd4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15BD4Cu;
    {
        const bool branch_taken_0x15bd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD4Cu;
        // 0x15bd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bd4c) {
            ctx->pc = 0x15BD64u;
            goto label_15bd64;
        }
    }
    ctx->pc = 0x15BD54u;
    // 0x15bd54: 0xc050714  jal         func_141C50
    ctx->pc = 0x15BD54u;
    SET_GPR_U32(ctx, 31, 0x15BD5Cu);
    ctx->pc = 0x15BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BD54u;
    // 0x15bd58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x15BD54u, 0x15BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD5Cu;
label_15bd5c:
    // 0x15bd5c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x15BD5Cu;
    {
        const bool branch_taken_0x15bd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD5Cu;
        // 0x15bd60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bd5c) {
            ctx->pc = 0x15BDC4u;
            goto label_15bdc4;
        }
    }
    ctx->pc = 0x15BD64u;
label_15bd64:
    // 0x15bd64: 0xc0502f8  jal         func_140BE0
    ctx->pc = 0x15BD64u;
    SET_GPR_U32(ctx, 31, 0x15BD6Cu);
    ctx->pc = 0x140BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BE0u, 0x15BD64u, 0x15BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD6Cu;
label_15bd6c:
    // 0x15bd6c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x15bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x15bd70: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x15bd70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_15bd74:
    // 0x15bd74: 0x0  nop
    ctx->pc = 0x15bd74u;
    // NOP
    // 0x15bd78: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x15bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15bd7c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x15bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x15bd80: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15BD80u;
    {
        const bool branch_taken_0x15bd80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD80u;
        // 0x15bd84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bd80) {
            ctx->pc = 0x15BDB0u;
            goto label_15bdb0;
        }
    }
    ctx->pc = 0x15BD88u;
    // 0x15bd88: 0xc05031c  jal         func_140C70
    ctx->pc = 0x15BD88u;
    SET_GPR_U32(ctx, 31, 0x15BD90u);
    ctx->pc = 0x140C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140C70u, 0x15BD88u, 0x15BD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD90u;
label_15bd90:
    // 0x15bd90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15BD90u;
    {
        const bool branch_taken_0x15bd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15bd90) {
            ctx->pc = 0x15BDA4u;
            goto label_15bda4;
        }
    }
    ctx->pc = 0x15BD98u;
    // 0x15bd98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15bd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15bd9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15BD9Cu;
    {
        const bool branch_taken_0x15bd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD9Cu;
        // 0x15bda0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bd9c) {
            ctx->pc = 0x15BDB0u;
            goto label_15bdb0;
        }
    }
    ctx->pc = 0x15BDA4u;
label_15bda4:
    // 0x15bda4: 0x0  nop
    ctx->pc = 0x15bda4u;
    // NOP
    // 0x15bda8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15BDA8u;
    {
        const bool branch_taken_0x15bda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BDA8u;
        // 0x15bdac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bda8) {
            ctx->pc = 0x15BDC4u;
            goto label_15bdc4;
        }
    }
    ctx->pc = 0x15BDB0u;
label_15bdb0:
    // 0x15bdb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15bdb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15bdb4: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x15bdb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x15bdb8: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x15BDB8u;
    {
        const bool branch_taken_0x15bdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BDB8u;
        // 0x15bdbc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bdb8) {
            ctx->pc = 0x15BD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15bd2c;
        }
    }
    ctx->pc = 0x15BDC0u;
    // 0x15bdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15bdc4:
    // 0x15bdc4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15bdc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15bdc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15bdc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15bdcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15bdccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15bdd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15bdd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x15BDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BDD4u;
        // 0x15bdd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BDDCu;
    // 0x15bddc: 0x0  nop
    ctx->pc = 0x15bddcu;
    // NOP
    ctx->pc = 0x15bde0u;
}
