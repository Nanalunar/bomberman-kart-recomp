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

// Function: sub_00237DB0
// Address: 0x237db0 - 0x2384b0
void sub_00237DB0_0x237db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237DB0_0x237db0");
#endif

    switch (ctx->pc) {
        case 0x237df8u: goto label_237df8;
        case 0x237e48u: goto label_237e48;
        case 0x237e74u: goto label_237e74;
        case 0x237ed0u: goto label_237ed0;
        case 0x237edcu: goto label_237edc;
        case 0x237f34u: goto label_237f34;
        case 0x237f74u: goto label_237f74;
        case 0x237fa0u: goto label_237fa0;
        case 0x237fccu: goto label_237fcc;
        case 0x238008u: goto label_238008;
        case 0x23804cu: goto label_23804c;
        case 0x238088u: goto label_238088;
        case 0x2380c8u: goto label_2380c8;
        case 0x238120u: goto label_238120;
        case 0x238128u: goto label_238128;
        case 0x238150u: goto label_238150;
        case 0x238158u: goto label_238158;
        case 0x23818cu: goto label_23818c;
        case 0x2381d8u: goto label_2381d8;
        case 0x238214u: goto label_238214;
        case 0x23826cu: goto label_23826c;
        case 0x238274u: goto label_238274;
        case 0x23829cu: goto label_23829c;
        case 0x2382a4u: goto label_2382a4;
        case 0x238360u: goto label_238360;
        case 0x23836cu: goto label_23836c;
        case 0x238384u: goto label_238384;
        case 0x2383b0u: goto label_2383b0;
        case 0x2383bcu: goto label_2383bc;
        case 0x2383c4u: goto label_2383c4;
        default: break;
    }

    ctx->pc = 0x237db0u;

    // 0x237db0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x237db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x237db4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x237db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x237db8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x237db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x237dbc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x237dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x237dc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x237dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x237dc4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x237dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x237dc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x237dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x237dcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x237dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x237dd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x237dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237dd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x237dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237ddc: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x237ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x237de0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x237de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237de4: 0x8c770028  lw          $s7, 0x28($v1)
    ctx->pc = 0x237de4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x237de8: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x237de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237df0: 0xc0864c0  jal         func_219300
    ctx->pc = 0x237DF0u;
    SET_GPR_U32(ctx, 31, 0x237DF8u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x237DF0u, 0x237DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DF8u;
label_237df8:
    // 0x237df8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237dfc: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x237dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237e00: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x237e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237e04: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x237e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x237e08: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x237e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x237e0c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x237e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x237e10: 0x8fb700b0  lw          $s7, 0xB0($sp)
    ctx->pc = 0x237e10u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237e14: 0x8ee40008  lw          $a0, 0x8($s7)
    ctx->pc = 0x237e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x237e18: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x237e18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x237e1c: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x237e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x237e20: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x237e20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x237e24: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x237e24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237e28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237e2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237e2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237e30: 0x247effff  addiu       $fp, $v1, -0x1
    ctx->pc = 0x237e30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x237e34: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x237e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x237e38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237e38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237e3c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x237e3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237e40: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237E40u;
    SET_GPR_U32(ctx, 31, 0x237E48u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237E40u, 0x237E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E48u;
label_237e48:
    // 0x237e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e4c: 0xa7a400ac  sh          $a0, 0xAC($sp)
    ctx->pc = 0x237e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 172), (uint16_t)GPR_U32(ctx, 4));
    // 0x237e50: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x237e50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237e54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237e58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237e58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237e5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x237e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x237e60: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x237e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237e64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237e64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237e68: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x237e68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237e6c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237E6Cu;
    SET_GPR_U32(ctx, 31, 0x237E74u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237E6Cu, 0x237E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E74u;
label_237e74:
    // 0x237e74: 0xa7a200ae  sh          $v0, 0xAE($sp)
    ctx->pc = 0x237e74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 2));
    // 0x237e78: 0x92020058  lbu         $v0, 0x58($s0)
    ctx->pc = 0x237e78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x237e7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x237e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237e80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x237e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237e84: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x237E84u;
    {
        const bool branch_taken_0x237e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237e84) {
            ctx->pc = 0x237EFCu;
            goto label_237efc;
        }
    }
    ctx->pc = 0x237E8Cu;
    // 0x237e8c: 0x87a200ac  lh          $v0, 0xAC($sp)
    ctx->pc = 0x237e8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x237e90: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237e94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237e98: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x237e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x237e9c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237E9Cu;
    {
        const bool branch_taken_0x237e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237e9c) {
            ctx->pc = 0x237EBCu;
            goto label_237ebc;
        }
    }
    ctx->pc = 0x237EA4u;
    // 0x237ea4: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x237ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x237ea8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237eac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237eacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237eb0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x237eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x237eb4: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x237EB4u;
    {
        const bool branch_taken_0x237eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x237eb4) {
            ctx->pc = 0x237EFCu;
            goto label_237efc;
        }
    }
    ctx->pc = 0x237EBCu;
label_237ebc:
    // 0x237ebc: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x237ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237ec0: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x237ec0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237ec4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x237ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x237ec8: 0xc08e580  jal         func_239600
    ctx->pc = 0x237EC8u;
    SET_GPR_U32(ctx, 31, 0x237ED0u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x237EC8u, 0x237ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237ED0u;
label_237ed0:
    // 0x237ed0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x237ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x237ed4: 0xc082538  jal         func_2094E0
    ctx->pc = 0x237ED4u;
    SET_GPR_U32(ctx, 31, 0x237EDCu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x237ED4u, 0x237EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237EDCu;
label_237edc:
    // 0x237edc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x237edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237ee0: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x237ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x237ee4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x237ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237ee8: 0xa440002e  sh          $zero, 0x2E($v0)
    ctx->pc = 0x237ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x237eec: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x237eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237ef0: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x237ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x237ef4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x237ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237ef8: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x237ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
label_237efc:
    // 0x237efc: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237efcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237f00: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237f04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237f08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x237f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237f0c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237f10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237f14: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237f14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237f18: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237f1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237f20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x237f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237f24: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f28: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237f28u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237f2c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237F2Cu;
    SET_GPR_U32(ctx, 31, 0x237F34u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237F2Cu, 0x237F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F34u;
label_237f34:
    // 0x237f34: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x237f34u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f38: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x237f38u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x237f3c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237f40: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237f44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237f48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x237f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237f4c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237f50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237f54: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237f54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237f58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237f5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237f60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x237f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237f64: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f68: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237f68u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237f6c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237F6Cu;
    SET_GPR_U32(ctx, 31, 0x237F74u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237F6Cu, 0x237F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F74u;
label_237f74:
    // 0x237f74: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x237f74u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f78: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x237f78u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x237f7c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237f7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237f80: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237f84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237f88: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x237f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237f8c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237f8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237f90: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237f90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237f94: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237f94u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237f98: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x237F98u;
    SET_GPR_U32(ctx, 31, 0x237FA0u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x237F98u, 0x237FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FA0u;
label_237fa0:
    // 0x237fa0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x237fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237fa4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x237fa4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237fa8: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237fa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237fac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237fb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237fb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237fb4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x237fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237fb8: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237fb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237fbc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237fbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237fc0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237fc0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237fc4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x237FC4u;
    SET_GPR_U32(ctx, 31, 0x237FCCu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x237FC4u, 0x237FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FCCu;
label_237fcc:
    // 0x237fcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x237fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237fd0: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x237fd0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x237fd4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x237fd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237fd8: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x237fd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x237fdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x237fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x237fe0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x237fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237fe4: 0x108300af  beq         $a0, $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x237FE4u;
    {
        const bool branch_taken_0x237fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x237fe4) {
            ctx->pc = 0x2382A4u;
            goto label_2382a4;
        }
    }
    ctx->pc = 0x237FECu;
    // 0x237fec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237ff0: 0x10830059  beq         $a0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x237FF0u;
    {
        const bool branch_taken_0x237ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x237ff0) {
            ctx->pc = 0x238158u;
            goto label_238158;
        }
    }
    ctx->pc = 0x237FF8u;
    // 0x237ff8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x237FF8u;
    {
        const bool branch_taken_0x237ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237ff8) {
            ctx->pc = 0x238008u;
            goto label_238008;
        }
    }
    ctx->pc = 0x238000u;
    // 0x238000: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x238000u;
    {
        const bool branch_taken_0x238000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238000) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x238008u;
label_238008:
    // 0x238008: 0x240203dc  addiu       $v0, $zero, 0x3DC
    ctx->pc = 0x238008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 988));
    // 0x23800c: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x23800cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x238010: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x238010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x238014: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x238014u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238018: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x238018u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23801c: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x23801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x238020: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x238020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238024: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238028: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x238028u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x23802c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x23802cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238030: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x238030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238034: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x238034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238038: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23803c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x23803cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x238040: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x238040u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x238044: 0xc0865f0  jal         func_2197C0
    ctx->pc = 0x238044u;
    SET_GPR_U32(ctx, 31, 0x23804Cu);
    ctx->pc = 0x2197C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2197C0u, 0x238044u, 0x23804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23804Cu;
label_23804c:
    // 0x23804c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x23804cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x238050: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x238050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x238054: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x238054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x238058: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x238058u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x23805c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x23805cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x238060: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x238060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x238064: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x238064u;
    {
        const bool branch_taken_0x238064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x238064) {
            ctx->pc = 0x23807Cu;
            goto label_23807c;
        }
    }
    ctx->pc = 0x23806Cu;
    // 0x23806c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x23806cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x238070: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x238070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x238074: 0x106000d7  beqz        $v1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x238074u;
    {
        const bool branch_taken_0x238074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x238074) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x23807Cu;
label_23807c:
    // 0x23807c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x23807cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x238080: 0xc082538  jal         func_2094E0
    ctx->pc = 0x238080u;
    SET_GPR_U32(ctx, 31, 0x238088u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x238080u, 0x238088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238088u;
label_238088:
    // 0x238088: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23808c: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x23808cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x238090: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x238090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x238094: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x238094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x238098: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x238098u;
    {
        const bool branch_taken_0x238098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x238098) {
            ctx->pc = 0x2380D4u;
            goto label_2380d4;
        }
    }
    ctx->pc = 0x2380A0u;
    // 0x2380a0: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x2380a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2380a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2380a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2380a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2380a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2380ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2380acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2380b0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2380b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2380b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2380b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2380b8: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x2380b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2380bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2380bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2380c0: 0xc08a30c  jal         func_228C30
    ctx->pc = 0x2380C0u;
    SET_GPR_U32(ctx, 31, 0x2380C8u);
    ctx->pc = 0x228C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228C30u, 0x2380C0u, 0x2380C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2380C8u;
label_2380c8:
    // 0x2380c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2380c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2380cc: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x2380ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2380d0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2380d0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_2380d4:
    // 0x2380d4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2380d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2380d8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2380d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2380dc: 0x106000bd  beqz        $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x2380DCu;
    {
        const bool branch_taken_0x2380dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2380dc) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x2380E4u;
    // 0x2380e4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2380e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2380e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2380e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2380ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2380ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2380f0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2380F0u;
    {
        const bool branch_taken_0x2380f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2380f0) {
            ctx->pc = 0x238128u;
            goto label_238128;
        }
    }
    ctx->pc = 0x2380F8u;
    // 0x2380f8: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x2380f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2380fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2380fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238100: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238100u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238104: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x238104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x238108: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x238108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23810c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23810cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238110: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238110u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238114: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x238114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x238118: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x238118u;
    SET_GPR_U32(ctx, 31, 0x238120u);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x238118u, 0x238120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238120u;
label_238120:
    // 0x238120: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x238120u;
    {
        const bool branch_taken_0x238120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238120) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x238128u;
label_238128:
    // 0x238128: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x238128u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23812c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23812cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238130: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238130u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238134: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x238134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x238138: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x238138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23813c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23813cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238140: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238140u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238144: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x238144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238148: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x238148u;
    SET_GPR_U32(ctx, 31, 0x238150u);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x238148u, 0x238150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238150u;
label_238150:
    // 0x238150: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x238150u;
    {
        const bool branch_taken_0x238150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238150) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x238158u;
label_238158:
    // 0x238158: 0x240203dd  addiu       $v0, $zero, 0x3DD
    ctx->pc = 0x238158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 989));
    // 0x23815c: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x23815cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x238160: 0x240203e1  addiu       $v0, $zero, 0x3E1
    ctx->pc = 0x238160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 993));
    // 0x238164: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x238164u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238168: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x238168u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23816c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x23816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238170: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x238170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238174: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x238174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238178: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23817c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x23817cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x238180: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x238180u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x238184: 0xc0865f0  jal         func_2197C0
    ctx->pc = 0x238184u;
    SET_GPR_U32(ctx, 31, 0x23818Cu);
    ctx->pc = 0x2197C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2197C0u, 0x238184u, 0x23818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23818Cu;
label_23818c:
    // 0x23818c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x23818cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x238190: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x238190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x238194: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x238194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238198: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x238198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23819c: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x23819cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2381a0: 0x240400db  addiu       $a0, $zero, 0xDB
    ctx->pc = 0x2381a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x2381a4: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2381a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2381a8: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2381a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2381ac: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2381acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2381b0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2381b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2381b4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2381B4u;
    {
        const bool branch_taken_0x2381b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2381b4) {
            ctx->pc = 0x2381CCu;
            goto label_2381cc;
        }
    }
    ctx->pc = 0x2381BCu;
    // 0x2381bc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2381bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2381c0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2381c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2381c4: 0x10600083  beqz        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x2381C4u;
    {
        const bool branch_taken_0x2381c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2381c4) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x2381CCu;
label_2381cc:
    // 0x2381cc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2381ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2381d0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2381D0u;
    SET_GPR_U32(ctx, 31, 0x2381D8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2381D0u, 0x2381D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381D8u;
label_2381d8:
    // 0x2381d8: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x2381d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x2381dc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2381dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2381e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2381e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2381e4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2381E4u;
    {
        const bool branch_taken_0x2381e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2381e4) {
            ctx->pc = 0x238220u;
            goto label_238220;
        }
    }
    ctx->pc = 0x2381ECu;
    // 0x2381ec: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x2381ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2381f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2381f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2381f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2381f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2381f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2381f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2381fc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2381fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238200: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238200u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238204: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238204u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238208: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23820c: 0xc08a30c  jal         func_228C30
    ctx->pc = 0x23820Cu;
    SET_GPR_U32(ctx, 31, 0x238214u);
    ctx->pc = 0x228C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228C30u, 0x23820Cu, 0x238214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238214u;
label_238214:
    // 0x238214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238218: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x238218u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23821c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23821cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_238220:
    // 0x238220: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x238220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x238224: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x238224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x238228: 0x1060006a  beqz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x238228u;
    {
        const bool branch_taken_0x238228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x238228) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x238230u;
    // 0x238230: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x238230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x238234: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23823c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23823Cu;
    {
        const bool branch_taken_0x23823c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23823c) {
            ctx->pc = 0x238274u;
            goto label_238274;
        }
    }
    ctx->pc = 0x238244u;
    // 0x238244: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x238244u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238248: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23824c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23824cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238250: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x238250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x238254: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x238254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238258: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238258u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23825c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x23825cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238260: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x238260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x238264: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x238264u;
    SET_GPR_U32(ctx, 31, 0x23826Cu);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x238264u, 0x23826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23826Cu;
label_23826c:
    // 0x23826c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x23826Cu;
    {
        const bool branch_taken_0x23826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23826c) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x238274u;
label_238274:
    // 0x238274: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x238274u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238278: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23827c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23827cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238280: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x238280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x238284: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x238284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238288: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238288u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23828c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x23828cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238294: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x238294u;
    SET_GPR_U32(ctx, 31, 0x23829Cu);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x238294u, 0x23829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23829Cu;
label_23829c:
    // 0x23829c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x23829Cu;
    {
        const bool branch_taken_0x23829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23829c) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x2382A4u;
label_2382a4:
    // 0x2382a4: 0x240303dc  addiu       $v1, $zero, 0x3DC
    ctx->pc = 0x2382a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 988));
    // 0x2382a8: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x2382a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x2382ac: 0x240303e1  addiu       $v1, $zero, 0x3E1
    ctx->pc = 0x2382acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 993));
    // 0x2382b0: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x2382b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2382b4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2382b4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2382b8: 0x240400db  addiu       $a0, $zero, 0xDB
    ctx->pc = 0x2382b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x2382bc: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x2382bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2382c0: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2382c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2382c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2382c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2382c8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x2382c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2382cc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2382ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2382d0: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2382d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2382d4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x2382d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2382d8: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x2382d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2382dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2382dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2382e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2382e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2382e4: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x2382e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2382e8: 0x14200036  bnez        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x2382E8u;
    {
        const bool branch_taken_0x2382e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2382e8) {
            ctx->pc = 0x2383C4u;
            goto label_2383c4;
        }
    }
    ctx->pc = 0x2382F0u;
    // 0x2382f0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x2382f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2382f4: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x2382f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x2382f8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x2382f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2382fc: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2382fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x238300: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238304: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238304u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238308: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x238308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23830c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23830cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x238310: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x238310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x238314: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x238314u;
    {
        const bool branch_taken_0x238314 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x238314) {
            ctx->pc = 0x238328u;
            goto label_238328;
        }
    }
    ctx->pc = 0x23831Cu;
    // 0x23831c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23831Cu;
    {
        const bool branch_taken_0x23831c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23831c) {
            ctx->pc = 0x238328u;
            goto label_238328;
        }
    }
    ctx->pc = 0x238324u;
    // 0x238324: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x238324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_238328:
    // 0x238328: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x238328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23832c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23832cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238330: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x238330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238334: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x238334u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x238338: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x238338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23833c: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x23833cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x238340: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238344: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238344u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238348: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x238348u;
    {
        const bool branch_taken_0x238348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x238348) {
            ctx->pc = 0x238384u;
            goto label_238384;
        }
    }
    ctx->pc = 0x238350u;
    // 0x238350: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238354: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238358: 0xc08259c  jal         func_209670
    ctx->pc = 0x238358u;
    SET_GPR_U32(ctx, 31, 0x238360u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x238358u, 0x238360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238360u;
label_238360:
    // 0x238360: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x238360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x238364: 0xc08259c  jal         func_209670
    ctx->pc = 0x238364u;
    SET_GPR_U32(ctx, 31, 0x23836Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x238364u, 0x23836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23836Cu;
label_23836c:
    // 0x23836c: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x23836cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238370: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x238370u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x238374: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x238374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x238378: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x238378u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x23837c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23837Cu;
    {
        const bool branch_taken_0x23837c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23837c) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x238384u;
label_238384:
    // 0x238384: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x238384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x238388: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x238388u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23838c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23838cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238390: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238390u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238394: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x238394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x238398: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x238398u;
    {
        const bool branch_taken_0x238398 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x238398) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x2383A0u;
    // 0x2383a0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2383a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2383a4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2383a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2383a8: 0xc082584  jal         func_209610
    ctx->pc = 0x2383A8u;
    SET_GPR_U32(ctx, 31, 0x2383B0u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x2383A8u, 0x2383B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383B0u;
label_2383b0:
    // 0x2383b0: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x2383b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2383b4: 0xc082584  jal         func_209610
    ctx->pc = 0x2383B4u;
    SET_GPR_U32(ctx, 31, 0x2383BCu);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x2383B4u, 0x2383BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383BCu;
label_2383bc:
    // 0x2383bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2383BCu;
    {
        const bool branch_taken_0x2383bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2383bc) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x2383C4u;
label_2383c4:
    // 0x2383c4: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x2383c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2383c8: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x2383c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2383cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2383ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2383d0: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x2383d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
label_2383d4:
    // 0x2383d4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2383d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383d8: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x2383d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x2383dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2383dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2383e0: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x2383e0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2383e4: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x2383e4u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x2383e8: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x2383e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2383ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2383ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2383f0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2383f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2383f4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2383F4u;
    {
        const bool branch_taken_0x2383f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2383f4) {
            ctx->pc = 0x238410u;
            goto label_238410;
        }
    }
    ctx->pc = 0x2383FCu;
    // 0x2383fc: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x2383fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x238400: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238400u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238404: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x238404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x238408: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x238408u;
    {
        const bool branch_taken_0x238408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x238408) {
            ctx->pc = 0x23841Cu;
            goto label_23841c;
        }
    }
    ctx->pc = 0x238410u;
label_238410:
    // 0x238410: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x238410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x238414: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x238414u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238418: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x238418u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_23841c:
    // 0x23841c: 0x16243c  dsll32      $a0, $s6, 16
    ctx->pc = 0x23841cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
    // 0x238420: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238420u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238424: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x238424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238428: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x238428u;
    {
        const bool branch_taken_0x238428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238428) {
            ctx->pc = 0x238444u;
            goto label_238444;
        }
    }
    ctx->pc = 0x238430u;
    // 0x238430: 0x16243c  dsll32      $a0, $s6, 16
    ctx->pc = 0x238430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
    // 0x238434: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238434u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238438: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x238438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23843c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23843Cu;
    {
        const bool branch_taken_0x23843c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23843c) {
            ctx->pc = 0x238450u;
            goto label_238450;
        }
    }
    ctx->pc = 0x238444u;
label_238444:
    // 0x238444: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x238444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x238448: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x238448u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23844c: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x23844cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_238450:
    // 0x238450: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x238450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x238454: 0x972821  addu        $a1, $a0, $s7
    ctx->pc = 0x238454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x238458: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x238458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23845c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x23845cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238460: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x238460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x238464: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x238464u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x238468: 0x29e1821  addu        $v1, $s4, $fp
    ctx->pc = 0x238468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
    // 0x23846c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23846cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x238470: 0x8e050070  lw          $a1, 0x70($s0)
    ctx->pc = 0x238470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x238474: 0xa4a4000a  sh          $a0, 0xA($a1)
    ctx->pc = 0x238474u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x238478: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x238478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23847c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x23847cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x238480: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x238480u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x238484: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x238484u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x238488: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x238488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23848c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23848cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x238490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23849c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23849cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2384a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x2384a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2384a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2384A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2384A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2384ACu;
    // 0x2384ac: 0x0  nop
    ctx->pc = 0x2384acu;
    // NOP
    ctx->pc = 0x2384b0u;
}
