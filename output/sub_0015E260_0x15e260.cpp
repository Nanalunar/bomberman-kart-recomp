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

// Function: sub_0015E260
// Address: 0x15e260 - 0x15e3a0
void sub_0015E260_0x15e260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E260_0x15e260");
#endif

    switch (ctx->pc) {
        case 0x15e27cu: goto label_15e27c;
        case 0x15e288u: goto label_15e288;
        case 0x15e2acu: goto label_15e2ac;
        case 0x15e2c0u: goto label_15e2c0;
        case 0x15e338u: goto label_15e338;
        case 0x15e34cu: goto label_15e34c;
        case 0x15e37cu: goto label_15e37c;
        default: break;
    }

    ctx->pc = 0x15e260u;

    // 0x15e260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e268: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x15e268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x15e26c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x15e26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x15e270: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e274: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15E274u;
    {
        const bool branch_taken_0x15e274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e274) {
            ctx->pc = 0x15E29Cu;
            goto label_15e29c;
        }
    }
    ctx->pc = 0x15E27Cu;
label_15e27c:
    // 0x15e27c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x15e27cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e280: 0xc057890  jal         func_15E240
    ctx->pc = 0x15E280u;
    SET_GPR_U32(ctx, 31, 0x15E288u);
    ctx->pc = 0x15E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E240u, 0x15E280u, 0x15E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E288u;
label_15e288:
    // 0x15e288: 0x0  nop
    ctx->pc = 0x15e288u;
    // NOP
    // 0x15e28c: 0x0  nop
    ctx->pc = 0x15e28cu;
    // NOP
    // 0x15e290: 0x0  nop
    ctx->pc = 0x15e290u;
    // NOP
    // 0x15e294: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15E294u;
    {
        const bool branch_taken_0x15e294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e294) {
            ctx->pc = 0x15E27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e27c;
        }
    }
    ctx->pc = 0x15E29Cu;
label_15e29c:
    // 0x15e29c: 0x0  nop
    ctx->pc = 0x15e29cu;
    // NOP
    // 0x15e2a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x15e2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e2a4: 0xc057890  jal         func_15E240
    ctx->pc = 0x15E2A4u;
    SET_GPR_U32(ctx, 31, 0x15E2ACu);
    ctx->pc = 0x15E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E240u, 0x15E2A4u, 0x15E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E2ACu;
label_15e2ac:
    // 0x15e2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e2b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15e2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15e2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E2BCu;
    // 0x15e2bc: 0x0  nop
    ctx->pc = 0x15e2bcu;
    // NOP
label_15e2c0:
    // 0x15e2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e2c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15e2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15e2c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15e2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15e2cc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15e2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15e2d0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e2d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15e2d8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x15E2D8u;
    {
        const bool branch_taken_0x15e2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e2d8) {
            ctx->pc = 0x15E338u;
            goto label_15e338;
        }
    }
    ctx->pc = 0x15E2E0u;
    // 0x15e2e0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e2e4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x15e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e2e8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x15e2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x15e2ec: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x15e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15e2f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e2f4: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x15e2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x15e2f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e2fc: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e300: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x15e300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e304: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e308: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x15e308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x15e30c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15e310: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15e310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15e314: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15E314u;
    {
        const bool branch_taken_0x15e314 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x15e314) {
            ctx->pc = 0x15E32Cu;
            goto label_15e32c;
        }
    }
    ctx->pc = 0x15E31Cu;
    // 0x15e31c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e320: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x15e320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15e324: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e328: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x15e328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_15e32c:
    // 0x15e32c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x15e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e330: 0xc0572ac  jal         func_15CAB0
    ctx->pc = 0x15E330u;
    SET_GPR_U32(ctx, 31, 0x15E338u);
    ctx->pc = 0x15CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CAB0u, 0x15E330u, 0x15E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E338u;
label_15e338:
    // 0x15e338: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e33c: 0x2444001c  addiu       $a0, $v0, 0x1C
    ctx->pc = 0x15e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x15e340: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15e340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e344: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E344u;
    SET_GPR_U32(ctx, 31, 0x15E34Cu);
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E344u, 0x15E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E34Cu;
label_15e34c:
    // 0x15e34c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x15e34cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15e350: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x15e350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15e354: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15e354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15e358: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15E358u;
    {
        const bool branch_taken_0x15e358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15e358) {
            ctx->pc = 0x15E37Cu;
            goto label_15e37c;
        }
    }
    ctx->pc = 0x15E360u;
    // 0x15e360: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e364: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15e364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15e368: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E368u;
    {
        const bool branch_taken_0x15e368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e368) {
            ctx->pc = 0x15E37Cu;
            goto label_15e37c;
        }
    }
    ctx->pc = 0x15E370u;
    // 0x15e370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15e370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e374: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15E374u;
    {
        const bool branch_taken_0x15e374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e374) {
            ctx->pc = 0x15E380u;
            goto label_15e380;
        }
    }
    ctx->pc = 0x15E37Cu;
label_15e37c:
    // 0x15e37c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15e380:
    // 0x15e380: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15e380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e384: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15e384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e388: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15e388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15e38c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E394u;
    // 0x15e394: 0x0  nop
    ctx->pc = 0x15e394u;
    // NOP
    // 0x15e398: 0x0  nop
    ctx->pc = 0x15e398u;
    // NOP
    // 0x15e39c: 0x0  nop
    ctx->pc = 0x15e39cu;
    // NOP
    ctx->pc = 0x15e3a0u;
}
