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

// Function: sub_0020CC30
// Address: 0x20cc30 - 0x20ce10
void sub_0020CC30_0x20cc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CC30_0x20cc30");
#endif

    switch (ctx->pc) {
        case 0x20cc9cu: goto label_20cc9c;
        case 0x20cd30u: goto label_20cd30;
        case 0x20cd38u: goto label_20cd38;
        case 0x20cdd0u: goto label_20cdd0;
        default: break;
    }

    ctx->pc = 0x20cc30u;

    // 0x20cc30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20cc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20cc34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20cc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20cc38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20cc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20cc3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20cc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20cc40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20cc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20cc44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20cc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20cc48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20cc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20cc4c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x20cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x20cc50: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cc54: 0x247103b4  addiu       $s1, $v1, 0x3B4
    ctx->pc = 0x20cc54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 948));
    // 0x20cc58: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x20cc58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x20cc5c: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x20cc5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cc60: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x20cc60u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x20cc64: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cc68: 0x8c700410  lw          $s0, 0x410($v1)
    ctx->pc = 0x20cc68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1040)));
    // 0x20cc6c: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x20cc6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20cc70: 0x2831823  subu        $v1, $s4, $v1
    ctx->pc = 0x20cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x20cc74: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x20cc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x20cc78: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x20cc78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cc7c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x20cc7cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x20cc80: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x20cc80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20cc84: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x20cc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x20cc88: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x20cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x20cc8c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x20cc8cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cc90: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x20cc90u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x20cc94: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x20CC94u;
    {
        const bool branch_taken_0x20cc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cc94) {
            ctx->pc = 0x20CDD8u;
            goto label_20cdd8;
        }
    }
    ctx->pc = 0x20CC9Cu;
label_20cc9c:
    // 0x20cc9c: 0x92030026  lbu         $v1, 0x26($s0)
    ctx->pc = 0x20cc9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x20cca0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20cca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20cca4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20cca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cca8: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x20CCA8u;
    {
        const bool branch_taken_0x20cca8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cca8) {
            ctx->pc = 0x20CD38u;
            goto label_20cd38;
        }
    }
    ctx->pc = 0x20CCB0u;
    // 0x20ccb0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ccb4: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x20ccb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x20ccb8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ccb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ccbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ccbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ccc0: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x20CCC0u;
    {
        const bool branch_taken_0x20ccc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ccc0) {
            ctx->pc = 0x20CD20u;
            goto label_20cd20;
        }
    }
    ctx->pc = 0x20CCC8u;
    // 0x20ccc8: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20ccc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20cccc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20ccccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ccd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20ccd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20ccd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20ccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ccd8: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x20CCD8u;
    {
        const bool branch_taken_0x20ccd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20ccd8) {
            ctx->pc = 0x20CD20u;
            goto label_20cd20;
        }
    }
    ctx->pc = 0x20CCE0u;
    // 0x20cce0: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20cce0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20cce4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cce8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cce8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20ccec: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20ccecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x20ccf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ccf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ccf4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20ccf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20ccf8: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x20CCF8u;
    {
        const bool branch_taken_0x20ccf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ccf8) {
            ctx->pc = 0x20CDD0u;
            goto label_20cdd0;
        }
    }
    ctx->pc = 0x20CD00u;
    // 0x20cd00: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20cd00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20cd04: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cd04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cd08: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cd08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cd0c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x20cd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x20cd10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20cd10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20cd14: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20cd14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20cd18: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x20CD18u;
    {
        const bool branch_taken_0x20cd18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd18) {
            ctx->pc = 0x20CDD0u;
            goto label_20cdd0;
        }
    }
    ctx->pc = 0x20CD20u;
label_20cd20:
    // 0x20cd20: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x20cd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cd24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20cd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd28: 0xc083384  jal         func_20CE10
    ctx->pc = 0x20CD28u;
    SET_GPR_U32(ctx, 31, 0x20CD30u);
    ctx->pc = 0x20CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CE10u, 0x20CD28u, 0x20CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CD30u;
label_20cd30:
    // 0x20cd30: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x20CD30u;
    {
        const bool branch_taken_0x20cd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd30) {
            ctx->pc = 0x20CDD0u;
            goto label_20cdd0;
        }
    }
    ctx->pc = 0x20CD38u;
label_20cd38:
    // 0x20cd38: 0x92030026  lbu         $v1, 0x26($s0)
    ctx->pc = 0x20cd38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x20cd3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20cd3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20cd40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20cd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20cd44: 0x14830022  bne         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x20CD44u;
    {
        const bool branch_taken_0x20cd44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cd44) {
            ctx->pc = 0x20CDD0u;
            goto label_20cdd0;
        }
    }
    ctx->pc = 0x20CD4Cu;
    // 0x20cd4c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cd50: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x20cd50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x20cd54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20cd54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cd58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20cd58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20cd5c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20CD5Cu;
    {
        const bool branch_taken_0x20cd5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd5c) {
            ctx->pc = 0x20CD7Cu;
            goto label_20cd7c;
        }
    }
    ctx->pc = 0x20CD64u;
    // 0x20cd64: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20cd64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20cd68: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cd68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cd6c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cd6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cd70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cd74: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20CD74u;
    {
        const bool branch_taken_0x20cd74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20cd74) {
            ctx->pc = 0x20CDD0u;
            goto label_20cdd0;
        }
    }
    ctx->pc = 0x20CD7Cu;
label_20cd7c:
    // 0x20cd7c: 0x0  nop
    ctx->pc = 0x20cd7cu;
    // NOP
    // 0x20cd80: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20cd80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20cd84: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cd84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cd88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cd88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cd8c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20cd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x20cd90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20cd90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20cd94: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20cd94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20cd98: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20CD98u;
    {
        const bool branch_taken_0x20cd98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cd98) {
            ctx->pc = 0x20CDC0u;
            goto label_20cdc0;
        }
    }
    ctx->pc = 0x20CDA0u;
    // 0x20cda0: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x20cda0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x20cda4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20cda4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20cda8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20cda8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20cdac: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x20cdacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x20cdb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20cdb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20cdb4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20cdb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20cdb8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x20CDB8u;
    {
        const bool branch_taken_0x20cdb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cdb8) {
            ctx->pc = 0x20CDD0u;
            goto label_20cdd0;
        }
    }
    ctx->pc = 0x20CDC0u;
label_20cdc0:
    // 0x20cdc0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x20cdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cdc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20cdc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cdc8: 0xc086194  jal         func_218650
    ctx->pc = 0x20CDC8u;
    SET_GPR_U32(ctx, 31, 0x20CDD0u);
    ctx->pc = 0x218650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218650u, 0x20CDC8u, 0x20CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CDD0u;
label_20cdd0:
    // 0x20cdd0: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x20cdd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20cdd4: 0x0  nop
    ctx->pc = 0x20cdd4u;
    // NOP
label_20cdd8:
    // 0x20cdd8: 0x1600ffb0  bnez        $s0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x20CDD8u;
    {
        const bool branch_taken_0x20cdd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cdd8) {
            ctx->pc = 0x20CC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cc9c;
        }
    }
    ctx->pc = 0x20CDE0u;
    // 0x20cde0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20cde0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cde4: 0xa460046c  sh          $zero, 0x46C($v1)
    ctx->pc = 0x20cde4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 0));
    // 0x20cde8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20cde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20cdec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20cdecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20cdf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20cdf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20cdf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20cdf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cdf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20cdf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cdfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20cdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ce00: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x20ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20ce04: 0x3e00008  jr          $ra
    ctx->pc = 0x20CE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CE0Cu;
    // 0x20ce0c: 0x0  nop
    ctx->pc = 0x20ce0cu;
    // NOP
    ctx->pc = 0x20ce10u;
}
