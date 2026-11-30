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

// Function: sub_0023B200
// Address: 0x23b200 - 0x23b300
void sub_0023B200_0x23b200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B200_0x23b200");
#endif

    switch (ctx->pc) {
        case 0x23b23cu: goto label_23b23c;
        case 0x23b2a4u: goto label_23b2a4;
        default: break;
    }

    ctx->pc = 0x23b200u;

    // 0x23b200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23b200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23b204: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23b204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23b208: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23b208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23b20c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23b210: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b214: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b218: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x23b218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x23b21c: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x23b21cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x23b220: 0x26102dd0  addiu       $s0, $s0, 0x2DD0
    ctx->pc = 0x23b220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11728));
    // 0x23b224: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b228: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x23b228u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x23b22c: 0x26102dd0  addiu       $s0, $s0, 0x2DD0
    ctx->pc = 0x23b22cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11728));
    // 0x23b230: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x23b230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b234: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x23B234u;
    {
        const bool branch_taken_0x23b234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b234) {
            ctx->pc = 0x23B2C4u;
            goto label_23b2c4;
        }
    }
    ctx->pc = 0x23B23Cu;
label_23b23c:
    // 0x23b23c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x23b23cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23b240: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23b240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b244: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b244u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b24c: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23B24Cu;
    {
        const bool branch_taken_0x23b24c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b24c) {
            ctx->pc = 0x23B2ACu;
            goto label_23b2ac;
        }
    }
    ctx->pc = 0x23B254u;
    // 0x23b254: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x23b254u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23b258: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23b258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b25c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b25cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b260: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x23b260u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23b264: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23b264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b268: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b268u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b26c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23B26Cu;
    {
        const bool branch_taken_0x23b26c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b26c) {
            ctx->pc = 0x23B2ACu;
            goto label_23b2ac;
        }
    }
    ctx->pc = 0x23B274u;
    // 0x23b274: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x23b274u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x23b278: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23b278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b27c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b27cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b280: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x23b280u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23b284: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23b284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b288: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b288u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b28c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23B28Cu;
    {
        const bool branch_taken_0x23b28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b28c) {
            ctx->pc = 0x23B2ACu;
            goto label_23b2ac;
        }
    }
    ctx->pc = 0x23B294u;
    // 0x23b294: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23b294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23b298: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23b298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23b29c: 0xc08ec60  jal         func_23B180
    ctx->pc = 0x23B29Cu;
    SET_GPR_U32(ctx, 31, 0x23B2A4u);
    ctx->pc = 0x23B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B180u, 0x23B29Cu, 0x23B2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B2A4u;
label_23b2a4:
    // 0x23b2a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23B2A4u;
    {
        const bool branch_taken_0x23b2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b2a4) {
            ctx->pc = 0x23B2E0u;
            goto label_23b2e0;
        }
    }
    ctx->pc = 0x23B2ACu;
label_23b2ac:
    // 0x23b2ac: 0x0  nop
    ctx->pc = 0x23b2acu;
    // NOP
    // 0x23b2b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23b2b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b2b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b2b8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b2b8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b2bc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x23b2bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b2c0: 0x26500018  addiu       $s0, $s2, 0x18
    ctx->pc = 0x23b2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_23b2c4:
    // 0x23b2c4: 0x0  nop
    ctx->pc = 0x23b2c4u;
    // NOP
    // 0x23b2c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x23b2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23b2cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b2ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b2d0: 0x28420047  slti        $v0, $v0, 0x47
    ctx->pc = 0x23b2d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x23b2d4: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x23B2D4u;
    {
        const bool branch_taken_0x23b2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b2d4) {
            ctx->pc = 0x23B23Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b23c;
        }
    }
    ctx->pc = 0x23B2DCu;
    // 0x23b2dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23b2dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b2e0:
    // 0x23b2e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b2e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23b2e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b2e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b2ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b2f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b2f4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x23b2f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23b2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x23B2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B300u;
}
