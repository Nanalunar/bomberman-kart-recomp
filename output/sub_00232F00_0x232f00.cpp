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

// Function: sub_00232F00
// Address: 0x232f00 - 0x2330a0
void sub_00232F00_0x232f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232F00_0x232f00");
#endif

    ctx->pc = 0x232f00u;

    // 0x232f00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x232f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x232f04: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x232f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x232f08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x232f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x232f0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x232f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x232f10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x232f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x232f14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232f1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232f20: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x232f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x232f24: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x232f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x232f28: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x232f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232f2c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x232f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232f30: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x232f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232f34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x232f34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f38: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x232f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x232f3c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232f40: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232f44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232f44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232f48: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x232F48u;
    {
        const bool branch_taken_0x232f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232f48) {
            ctx->pc = 0x232F70u;
            goto label_232f70;
        }
    }
    ctx->pc = 0x232F50u;
    // 0x232f50: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x232f54: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232f54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232f58: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x232f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232f5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232f5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232f64: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x232F64u;
    {
        const bool branch_taken_0x232f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232f64) {
            ctx->pc = 0x232F70u;
            goto label_232f70;
        }
    }
    ctx->pc = 0x232F6Cu;
    // 0x232f6c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x232f6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232f70:
    // 0x232f70: 0x16600013  bnez        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x232F70u;
    {
        const bool branch_taken_0x232f70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x232f70) {
            ctx->pc = 0x232FC0u;
            goto label_232fc0;
        }
    }
    ctx->pc = 0x232F78u;
    // 0x232f78: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x232f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f7c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x232f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x232f80: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232f80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232f84: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x232f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232f88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232f88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232f90: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x232F90u;
    {
        const bool branch_taken_0x232f90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232f90) {
            ctx->pc = 0x232FB4u;
            goto label_232fb4;
        }
    }
    ctx->pc = 0x232F98u;
    // 0x232f98: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x232f9c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232f9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232fa0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232fa4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232fa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232fa8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x232FA8u;
    {
        const bool branch_taken_0x232fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232fa8) {
            ctx->pc = 0x232FB4u;
            goto label_232fb4;
        }
    }
    ctx->pc = 0x232FB0u;
    // 0x232fb0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x232fb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232fb4:
    // 0x232fb4: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x232FB4u;
    {
        const bool branch_taken_0x232fb4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x232fb4) {
            ctx->pc = 0x232FC0u;
            goto label_232fc0;
        }
    }
    ctx->pc = 0x232FBCu;
    // 0x232fbc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x232fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232fc0:
    // 0x232fc0: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x232FC0u;
    {
        const bool branch_taken_0x232fc0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x232fc0) {
            ctx->pc = 0x233014u;
            goto label_233014;
        }
    }
    ctx->pc = 0x232FC8u;
    // 0x232fc8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x232fc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fcc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x232fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x232fd0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232fd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232fd4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x232fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232fd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232fd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232fdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x232fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232fe0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x232FE0u;
    {
        const bool branch_taken_0x232fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232fe0) {
            ctx->pc = 0x233008u;
            goto label_233008;
        }
    }
    ctx->pc = 0x232FE8u;
    // 0x232fe8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x232fec: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232fecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232ff0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x232ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232ff4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232ff4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232ff8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x232ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x232ffc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x232FFCu;
    {
        const bool branch_taken_0x232ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232ffc) {
            ctx->pc = 0x233008u;
            goto label_233008;
        }
    }
    ctx->pc = 0x233004u;
    // 0x233004: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x233004u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233008:
    // 0x233008: 0x16a00002  bnez        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x233008u;
    {
        const bool branch_taken_0x233008 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x233008) {
            ctx->pc = 0x233014u;
            goto label_233014;
        }
    }
    ctx->pc = 0x233010u;
    // 0x233010: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x233010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233014:
    // 0x233014: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x233014u;
    {
        const bool branch_taken_0x233014 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x233014) {
            ctx->pc = 0x233068u;
            goto label_233068;
        }
    }
    ctx->pc = 0x23301Cu;
    // 0x23301c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x23301cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233020: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x233020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x233024: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x233024u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x233028: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23302c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23302cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233030: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x233030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233034: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x233034u;
    {
        const bool branch_taken_0x233034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233034) {
            ctx->pc = 0x23305Cu;
            goto label_23305c;
        }
    }
    ctx->pc = 0x23303Cu;
    // 0x23303c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x23303cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x233040: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x233040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x233044: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233048: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233048u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23304c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233050: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x233050u;
    {
        const bool branch_taken_0x233050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233050) {
            ctx->pc = 0x23305Cu;
            goto label_23305c;
        }
    }
    ctx->pc = 0x233058u;
    // 0x233058: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x233058u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23305c:
    // 0x23305c: 0x16c00002  bnez        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x23305Cu;
    {
        const bool branch_taken_0x23305c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x23305c) {
            ctx->pc = 0x233068u;
            goto label_233068;
        }
    }
    ctx->pc = 0x233064u;
    // 0x233064: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x233064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233068:
    // 0x233068: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x233068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23306c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23306cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233070: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x233070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233074: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x233074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233078: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23307c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23307cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233088: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x233088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x23308c: 0x3e00008  jr          $ra
    ctx->pc = 0x23308Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23308Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233094u;
    // 0x233094: 0x0  nop
    ctx->pc = 0x233094u;
    // NOP
    // 0x233098: 0x0  nop
    ctx->pc = 0x233098u;
    // NOP
    // 0x23309c: 0x0  nop
    ctx->pc = 0x23309cu;
    // NOP
    ctx->pc = 0x2330a0u;
}
