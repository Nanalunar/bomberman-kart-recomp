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

// Function: sub_00216580
// Address: 0x216580 - 0x216630
void sub_00216580_0x216580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216580_0x216580");
#endif

    switch (ctx->pc) {
        case 0x21659cu: goto label_21659c;
        case 0x2165c0u: goto label_2165c0;
        case 0x2165e8u: goto label_2165e8;
        default: break;
    }

    ctx->pc = 0x216580u;

    // 0x216580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216584: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x216584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x216588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21658c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21658cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216590: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x216590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x216594: 0xc085930  jal         func_2164C0
    ctx->pc = 0x216594u;
    SET_GPR_U32(ctx, 31, 0x21659Cu);
    ctx->pc = 0x2164C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2164C0u, 0x216594u, 0x21659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21659Cu;
label_21659c:
    // 0x21659c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21659cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2165a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2165a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2165a4: 0x8c510414  lw          $s1, 0x414($v0)
    ctx->pc = 0x2165a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x2165a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2165a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2165ac: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2165ACu;
    {
        const bool branch_taken_0x2165ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2165ac) {
            ctx->pc = 0x2165C0u;
            goto label_2165c0;
        }
    }
    ctx->pc = 0x2165B4u;
    // 0x2165b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2165b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2165b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2165B8u;
    {
        const bool branch_taken_0x2165b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2165b8) {
            ctx->pc = 0x216618u;
            goto label_216618;
        }
    }
    ctx->pc = 0x2165C0u;
label_2165c0:
    // 0x2165c0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2165c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2165c4: 0x8c420414  lw          $v0, 0x414($v0)
    ctx->pc = 0x2165c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x2165c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2165C8u;
    {
        const bool branch_taken_0x2165c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2165c8) {
            ctx->pc = 0x2165E8u;
            goto label_2165e8;
        }
    }
    ctx->pc = 0x2165D0u;
    // 0x2165d0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2165d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2165d4: 0xac500410  sw          $s0, 0x410($v0)
    ctx->pc = 0x2165d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1040), GPR_U32(ctx, 16));
    // 0x2165d8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2165d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2165dc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2165dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2165e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2165E0u;
    {
        const bool branch_taken_0x2165e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2165e0) {
            ctx->pc = 0x2165FCu;
            goto label_2165fc;
        }
    }
    ctx->pc = 0x2165E8u;
label_2165e8:
    // 0x2165e8: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x2165e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x2165ec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2165ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2165f0: 0x8c420414  lw          $v0, 0x414($v0)
    ctx->pc = 0x2165f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x2165f4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2165f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2165f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2165f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2165fc:
    // 0x2165fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2165fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216600: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x216600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x216604: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x216604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216608: 0xac500414  sw          $s0, 0x414($v0)
    ctx->pc = 0x216608u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1044), GPR_U32(ctx, 16));
    // 0x21660c: 0x87829354  lh          $v0, -0x6CAC($gp)
    ctx->pc = 0x21660cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939476)));
    // 0x216610: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x216610u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x216614: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_216618:
    // 0x216618: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x216618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21661c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21661cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216624: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x216624u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216628: 0x3e00008  jr          $ra
    ctx->pc = 0x216628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216630u;
}
