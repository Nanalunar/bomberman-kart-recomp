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

// Function: sub_00141760
// Address: 0x141760 - 0x141810
void sub_00141760_0x141760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141760_0x141760");
#endif

    switch (ctx->pc) {
        case 0x14178cu: goto label_14178c;
        default: break;
    }

    ctx->pc = 0x141760u;

    // 0x141760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x141760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x141764: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x141764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x141768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14176c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x14176cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x141770: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x141770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141774: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x141774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x141778: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x141778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x14177c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x14177cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x141780: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x141780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141784: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x141784u;
    {
        const bool branch_taken_0x141784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141784) {
            ctx->pc = 0x1417DCu;
            goto label_1417dc;
        }
    }
    ctx->pc = 0x14178Cu;
label_14178c:
    // 0x14178c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x14178cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141790: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141794: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x141798: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14179c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14179cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1417a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1417A0u;
    {
        const bool branch_taken_0x1417a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1417a0) {
            ctx->pc = 0x1417D4u;
            goto label_1417d4;
        }
    }
    ctx->pc = 0x1417A8u;
    // 0x1417a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1417a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1417ac: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1417acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1417b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1417b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1417b4: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1417b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1417b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1417b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1417bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1417bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1417c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1417c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1417c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1417c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1417c8: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1417C8u;
    {
        const bool branch_taken_0x1417c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1417c8) {
            ctx->pc = 0x1417D4u;
            goto label_1417d4;
        }
    }
    ctx->pc = 0x1417D0u;
    // 0x1417d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1417d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1417d4:
    // 0x1417d4: 0x0  nop
    ctx->pc = 0x1417d4u;
    // NOP
    // 0x1417d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1417d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1417dc:
    // 0x1417dc: 0x0  nop
    ctx->pc = 0x1417dcu;
    // NOP
    // 0x1417e0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x1417e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1417e4: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1417E4u;
    {
        const bool branch_taken_0x1417e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1417e4) {
            ctx->pc = 0x14178Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14178c;
        }
    }
    ctx->pc = 0x1417ECu;
    // 0x1417ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1417ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1417f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1417f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1417f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1417f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1417f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1417f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1417fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1417FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1417FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141804u;
    // 0x141804: 0x0  nop
    ctx->pc = 0x141804u;
    // NOP
    // 0x141808: 0x0  nop
    ctx->pc = 0x141808u;
    // NOP
    // 0x14180c: 0x0  nop
    ctx->pc = 0x14180cu;
    // NOP
    ctx->pc = 0x141810u;
}
