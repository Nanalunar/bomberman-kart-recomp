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

// Function: sub_00206090
// Address: 0x206090 - 0x206170
void sub_00206090_0x206090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206090_0x206090");
#endif

    switch (ctx->pc) {
        case 0x2060acu: goto label_2060ac;
        case 0x206104u: goto label_206104;
        case 0x206118u: goto label_206118;
        case 0x20612cu: goto label_20612c;
        case 0x206158u: goto label_206158;
        default: break;
    }

    ctx->pc = 0x206090u;

    // 0x206090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x206094: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20609c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20609cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2060a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2060a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2060a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2060A4u;
    {
        const bool branch_taken_0x2060a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2060a4) {
            ctx->pc = 0x2060C0u;
            goto label_2060c0;
        }
    }
    ctx->pc = 0x2060ACu;
label_2060ac:
    // 0x2060ac: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2060acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2060b0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2060b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2060b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2060b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2060b8: 0xac403038  sw          $zero, 0x3038($v0)
    ctx->pc = 0x2060b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12344), GPR_U32(ctx, 0));
    // 0x2060bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2060bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2060c0:
    // 0x2060c0: 0x2a020018  slti        $v0, $s0, 0x18
    ctx->pc = 0x2060c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2060c4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2060C4u;
    {
        const bool branch_taken_0x2060c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2060c4) {
            ctx->pc = 0x2060ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2060ac;
        }
    }
    ctx->pc = 0x2060CCu;
    // 0x2060cc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2060ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2060d0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2060d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2060d4: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x2060d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x2060d8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2060d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2060dc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2060dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2060e0: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x2060e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x2060e4: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x2060e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2060e8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2060e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2060ec: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x2060ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x2060f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2060f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2060f4: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x2060f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x2060f8: 0x3404c800  ori         $a0, $zero, 0xC800
    ctx->pc = 0x2060f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51200);
    // 0x2060fc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x2060FCu;
    SET_GPR_U32(ctx, 31, 0x206104u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x2060FCu, 0x206104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206104u;
label_206104:
    // 0x206104: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x206104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206108: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x206108u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x20610c: 0x3404c800  ori         $a0, $zero, 0xC800
    ctx->pc = 0x20610cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51200);
    // 0x206110: 0xc0500c4  jal         func_140310
    ctx->pc = 0x206110u;
    SET_GPR_U32(ctx, 31, 0x206118u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x206110u, 0x206118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206118u;
label_206118:
    // 0x206118: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x206118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20611c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x20611cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x206120: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x206120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x206124: 0xc0500c4  jal         func_140310
    ctx->pc = 0x206124u;
    SET_GPR_U32(ctx, 31, 0x20612Cu);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x206124u, 0x20612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20612Cu;
label_20612c:
    // 0x20612c: 0xaf82927c  sw          $v0, -0x6D84($gp)
    ctx->pc = 0x20612cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939260), GPR_U32(ctx, 2));
    // 0x206130: 0x8f82927c  lw          $v0, -0x6D84($gp)
    ctx->pc = 0x206130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939260)));
    // 0x206134: 0x24420300  addiu       $v0, $v0, 0x300
    ctx->pc = 0x206134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x206138: 0xaf829278  sw          $v0, -0x6D88($gp)
    ctx->pc = 0x206138u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939256), GPR_U32(ctx, 2));
    // 0x20613c: 0x8f82927c  lw          $v0, -0x6D84($gp)
    ctx->pc = 0x20613cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939260)));
    // 0x206140: 0x24420380  addiu       $v0, $v0, 0x380
    ctx->pc = 0x206140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 896));
    // 0x206144: 0xaf829274  sw          $v0, -0x6D8C($gp)
    ctx->pc = 0x206144u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939252), GPR_U32(ctx, 2));
    // 0x206148: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20614c: 0x24846170  addiu       $a0, $a0, 0x6170
    ctx->pc = 0x20614cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24944));
    // 0x206150: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x206150u;
    SET_GPR_U32(ctx, 31, 0x206158u);
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x206150u, 0x206158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206158u;
label_206158:
    // 0x206158: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x206158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20615c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20615cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206160: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x206160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x206164: 0x3e00008  jr          $ra
    ctx->pc = 0x206164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20616Cu;
    // 0x20616c: 0x0  nop
    ctx->pc = 0x20616cu;
    // NOP
    ctx->pc = 0x206170u;
}
