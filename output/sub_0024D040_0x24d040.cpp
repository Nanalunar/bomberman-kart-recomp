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

// Function: sub_0024D040
// Address: 0x24d040 - 0x24d580
void sub_0024D040_0x24d040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D040_0x24d040");
#endif

    switch (ctx->pc) {
        case 0x24d0a8u: goto label_24d0a8;
        case 0x24d0c8u: goto label_24d0c8;
        case 0x24d0d8u: goto label_24d0d8;
        case 0x24d0f0u: goto label_24d0f0;
        case 0x24d100u: goto label_24d100;
        case 0x24d120u: goto label_24d120;
        case 0x24d128u: goto label_24d128;
        case 0x24d184u: goto label_24d184;
        case 0x24d1a8u: goto label_24d1a8;
        case 0x24d460u: goto label_24d460;
        case 0x24d46cu: goto label_24d46c;
        case 0x24d474u: goto label_24d474;
        case 0x24d544u: goto label_24d544;
        default: break;
    }

    ctx->pc = 0x24d040u;

    // 0x24d040: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x24d040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24d044: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24d044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24d048: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24d048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24d04c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24d04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24d050: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d054: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d058: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x24d058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x24d05c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d060: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x24d060u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d064: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24d064u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24d068: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d06c: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x24d06cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x24d070: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24d070u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d074: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24d074u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24d078: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d07c: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x24d07cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x24d080: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24d080u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d084: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24d084u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x24d088: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d08c: 0xdc420028  ld          $v0, 0x28($v0)
    ctx->pc = 0x24d08cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x24d090: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24d090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d094: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24d094u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24d098: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d09c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x24d09cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24d0a0: 0xc093210  jal         func_24C840
    ctx->pc = 0x24D0A0u;
    SET_GPR_U32(ctx, 31, 0x24D0A8u);
    ctx->pc = 0x24C840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C840u, 0x24D0A0u, 0x24D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0A8u;
label_24d0a8:
    // 0x24d0a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24d0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d0ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d0acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d0b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d0b4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D0B4u;
    {
        const bool branch_taken_0x24d0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24d0b4) {
            ctx->pc = 0x24D0C8u;
            goto label_24d0c8;
        }
    }
    ctx->pc = 0x24D0BCu;
    // 0x24d0bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d0c0: 0x10000124  b           . + 4 + (0x124 << 2)
    ctx->pc = 0x24D0C0u;
    {
        const bool branch_taken_0x24d0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d0c0) {
            ctx->pc = 0x24D554u;
            goto label_24d554;
        }
    }
    ctx->pc = 0x24D0C8u;
label_24d0c8:
    // 0x24d0c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24d0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0d0: 0xc091ba8  jal         func_246EA0
    ctx->pc = 0x24D0D0u;
    SET_GPR_U32(ctx, 31, 0x24D0D8u);
    ctx->pc = 0x246EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246EA0u, 0x24D0D0u, 0x24D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0D8u;
label_24d0d8:
    // 0x24d0d8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d0dc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D0DCu;
    {
        const bool branch_taken_0x24d0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24d0dc) {
            ctx->pc = 0x24D0F0u;
            goto label_24d0f0;
        }
    }
    ctx->pc = 0x24D0E4u;
    // 0x24d0e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d0e8: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x24D0E8u;
    {
        const bool branch_taken_0x24d0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d0e8) {
            ctx->pc = 0x24D554u;
            goto label_24d554;
        }
    }
    ctx->pc = 0x24D0F0u;
label_24d0f0:
    // 0x24d0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24d0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0f8: 0xc0935a8  jal         func_24D6A0
    ctx->pc = 0x24D0F8u;
    SET_GPR_U32(ctx, 31, 0x24D100u);
    ctx->pc = 0x24D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D6A0u, 0x24D0F8u, 0x24D100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D100u;
label_24d100:
    // 0x24d100: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24d100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d104: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d104u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d10c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D10Cu;
    {
        const bool branch_taken_0x24d10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24d10c) {
            ctx->pc = 0x24D120u;
            goto label_24d120;
        }
    }
    ctx->pc = 0x24D114u;
    // 0x24d114: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d118: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x24D118u;
    {
        const bool branch_taken_0x24d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d118) {
            ctx->pc = 0x24D554u;
            goto label_24d554;
        }
    }
    ctx->pc = 0x24D120u;
label_24d120:
    // 0x24d120: 0xc091c98  jal         func_247260
    ctx->pc = 0x24D120u;
    SET_GPR_U32(ctx, 31, 0x24D128u);
    ctx->pc = 0x247260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247260u, 0x24D120u, 0x24D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D128u;
label_24d128:
    // 0x24d128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d12c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d130: 0x12020107  beq         $s0, $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x24D130u;
    {
        const bool branch_taken_0x24d130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d130) {
            ctx->pc = 0x24D550u;
            goto label_24d550;
        }
    }
    ctx->pc = 0x24D138u;
    // 0x24d138: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24d138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d13c: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x24d13cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x24d140: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d144: 0xa062003e  sb          $v0, 0x3E($v1)
    ctx->pc = 0x24d144u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d14c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x24d14cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d150: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d154: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x24d154u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24d158: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x24d158u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d160: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x24d160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d164: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24d164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d168: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x24d168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d16c: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x24d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x24d170: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x24d170u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x24d174: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x24d174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x24d178: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x24d178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d17c: 0xc091d78  jal         func_2475E0
    ctx->pc = 0x24D17Cu;
    SET_GPR_U32(ctx, 31, 0x24D184u);
    ctx->pc = 0x2475E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2475E0u, 0x24D17Cu, 0x24D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D184u;
label_24d184:
    // 0x24d184: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x24d184u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x24d188: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d18c: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x24d18cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x24d190: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x24d190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x24d194: 0x24849b80  addiu       $a0, $a0, -0x6480
    ctx->pc = 0x24d194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941568));
    // 0x24d198: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24d198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d19c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24d19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d1a0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x24D1A0u;
    SET_GPR_U32(ctx, 31, 0x24D1A8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x24D1A0u, 0x24D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1A8u;
label_24d1a8:
    // 0x24d1a8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24d1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d1ac: 0xac62006c  sw          $v0, 0x6C($v1)
    ctx->pc = 0x24d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 2));
    // 0x24d1b0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d1b4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d1b8: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x24d1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x24d1bc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d1c0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d1c4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d1c8: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x24d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x24d1cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d1d0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d1d4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d1d8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d1dc: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x24d1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d1e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d1e4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d1e8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d1ec: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d1f0: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x24d1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d1f4: 0x240300c4  addiu       $v1, $zero, 0xC4
    ctx->pc = 0x24d1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x24d1f8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d1fc: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d200: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d204: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24d204u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d20c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d210: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x24d210u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d214: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d218: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x24d218u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24d21c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24d21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d220: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24d220u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24d224: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24d224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d228: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24d228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24d22c: 0x244210b0  addiu       $v0, $v0, 0x10B0
    ctx->pc = 0x24d22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4272));
    // 0x24d230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d234: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x24d234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24d238: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d23c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24d23cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d240: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24d240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24d244: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x24d244u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24d248: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24d248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d24c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24d24cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24d250: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x24d250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d254: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24d254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24d258: 0x244210b0  addiu       $v0, $v0, 0x10B0
    ctx->pc = 0x24d258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4272));
    // 0x24d25c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d260: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x24d260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24d264: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d268: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x24d268u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d26c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d270: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x24d270u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x24d274: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d278: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x24d278u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x24d27c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d280: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24d280u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24d284: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24d284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24d288: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d28c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24d28cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d290: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24d290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d294: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d294u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d298: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d29c: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x24d29cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2a0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2a4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24d2a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24d2a8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24d2ac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2b0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24d2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24d2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d2b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d2b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d2bc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2c0: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24d2c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2c4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2c8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x24d2c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24d2cc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2d0: 0xa443003a  sh          $v1, 0x3A($v0)
    ctx->pc = 0x24d2d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2d4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2d8: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x24d2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2dc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2e0: 0xa4400038  sh          $zero, 0x38($v0)
    ctx->pc = 0x24d2e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d2e4: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x24d2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x24d2e8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2ec: 0xa4430030  sh          $v1, 0x30($v0)
    ctx->pc = 0x24d2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2f0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2f4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x24d2f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d2f8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d2fc: 0xa443003e  sh          $v1, 0x3E($v0)
    ctx->pc = 0x24d2fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d300: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d304: 0xa4430036  sh          $v1, 0x36($v0)
    ctx->pc = 0x24d304u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d308: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d30c: 0xa440003c  sh          $zero, 0x3C($v0)
    ctx->pc = 0x24d30cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d310: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x24d310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x24d314: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d318: 0xa4430034  sh          $v1, 0x34($v0)
    ctx->pc = 0x24d318u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d31c: 0x240300f9  addiu       $v1, $zero, 0xF9
    ctx->pc = 0x24d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x24d320: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d324: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x24d324u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d328: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d32c: 0xa440001e  sh          $zero, 0x1E($v0)
    ctx->pc = 0x24d32cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d330: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d334: 0x84430022  lh          $v1, 0x22($v0)
    ctx->pc = 0x24d334u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x24d338: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d33c: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d340: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d344: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24d344u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d348: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x24d348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x24d34c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d350: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x24d350u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d354: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d358: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d35c: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x24d35cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d360: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24d360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24d364: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d368: 0xa4430048  sh          $v1, 0x48($v0)
    ctx->pc = 0x24d368u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d36c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24d370: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d374: 0xa443004a  sh          $v1, 0x4A($v0)
    ctx->pc = 0x24d374u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d378: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d37c: 0x84420048  lh          $v0, 0x48($v0)
    ctx->pc = 0x24d37cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x24d380: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24d380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d384: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d384u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d388: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24d388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d38c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x24d38cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x24d390: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D390u;
    {
        const bool branch_taken_0x24d390 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24d390) {
            ctx->pc = 0x24D3A0u;
            goto label_24d3a0;
        }
    }
    ctx->pc = 0x24D398u;
    // 0x24d398: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x24d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24d39c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x24d39cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_24d3a0:
    // 0x24d3a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24d3a4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x24d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x24d3a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24d3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d3ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d3acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d3b0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3b4: 0xa4430044  sh          $v1, 0x44($v0)
    ctx->pc = 0x24d3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d3b8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3bc: 0x8442004a  lh          $v0, 0x4A($v0)
    ctx->pc = 0x24d3bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 74)));
    // 0x24d3c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24d3c4: 0x21823  negu        $v1, $v0
    ctx->pc = 0x24d3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x24d3c8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3cc: 0xa4430046  sh          $v1, 0x46($v0)
    ctx->pc = 0x24d3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d3d0: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x24d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x24d3d4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3d8: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x24d3d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d3dc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3e0: 0xa4400068  sh          $zero, 0x68($v0)
    ctx->pc = 0x24d3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d3e4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3e8: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x24d3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d3ec: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3f0: 0xa4400064  sh          $zero, 0x64($v0)
    ctx->pc = 0x24d3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d3f4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d3f8: 0xa4400066  sh          $zero, 0x66($v0)
    ctx->pc = 0x24d3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d3fc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d400: 0xa0400042  sb          $zero, 0x42($v0)
    ctx->pc = 0x24d400u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x24d404: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24d404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24d408: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d40c: 0xa4430040  sh          $v1, 0x40($v0)
    ctx->pc = 0x24d40cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d410: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d414: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x24d414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x24d418: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d41c: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x24d41cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    // 0x24d420: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d424: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x24d424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x24d428: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d42c: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x24d42cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x24d430: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d434: 0x84430032  lh          $v1, 0x32($v0)
    ctx->pc = 0x24d434u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x24d438: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d43c: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x24d43cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d440: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d444: 0x84430036  lh          $v1, 0x36($v0)
    ctx->pc = 0x24d444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x24d448: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d44c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24d44cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d450: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x24d450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x24d454: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24d454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d458: 0xc086534  jal         func_2194D0
    ctx->pc = 0x24D458u;
    SET_GPR_U32(ctx, 31, 0x24D460u);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x24D458u, 0x24D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D460u;
label_24d460:
    // 0x24d460: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24d460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d464: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24D464u;
    SET_GPR_U32(ctx, 31, 0x24D46Cu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24D464u, 0x24D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D46Cu;
label_24d46c:
    // 0x24d46c: 0xc082698  jal         func_209A60
    ctx->pc = 0x24D46Cu;
    SET_GPR_U32(ctx, 31, 0x24D474u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x24D46Cu, 0x24D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D474u;
label_24d474:
    // 0x24d474: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24d474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d478: 0xac620070  sw          $v0, 0x70($v1)
    ctx->pc = 0x24d478u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 2));
    // 0x24d47c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d480: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d484: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x24D484u;
    {
        const bool branch_taken_0x24d484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d484) {
            ctx->pc = 0x24D544u;
            goto label_24d544;
        }
    }
    ctx->pc = 0x24D48Cu;
    // 0x24d48c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d490: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d494: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d498: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x24d498u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d49c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d4a0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d4a4: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d4a8: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x24d4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d4ac: 0x240300c5  addiu       $v1, $zero, 0xC5
    ctx->pc = 0x24d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x24d4b0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d4b4: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d4b8: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24d4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d4bc: 0x240300f8  addiu       $v1, $zero, 0xF8
    ctx->pc = 0x24d4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x24d4c0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d4c4: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d4c8: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24d4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d4cc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d4d0: 0x84430032  lh          $v1, 0x32($v0)
    ctx->pc = 0x24d4d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x24d4d4: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x24d4d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24d4d8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d4dc: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x24d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x24d4e0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d4e4: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d4e8: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x24d4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d4ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24d4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d4f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d4f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d4f4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d4f8: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d4fc: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24d4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d500: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d504: 0x84430036  lh          $v1, 0x36($v0)
    ctx->pc = 0x24d504u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x24d508: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x24d508u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24d50c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d510: 0x2443ff96  addiu       $v1, $v0, -0x6A
    ctx->pc = 0x24d510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967190));
    // 0x24d514: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d518: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d51c: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x24d51cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d520: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24d520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d524: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d524u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d528: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d52c: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d530: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24d530u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d534: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24d534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d538: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x24d538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24d53c: 0xc08259c  jal         func_209670
    ctx->pc = 0x24D53Cu;
    SET_GPR_U32(ctx, 31, 0x24D544u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24D53Cu, 0x24D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D544u;
label_24d544:
    // 0x24d544: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x24d544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x24d548: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x24d548u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d54c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24d54cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_24d550:
    // 0x24d550: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24d550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24d554:
    // 0x24d554: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24d554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d558: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24d558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d55c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d560: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d568: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x24d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x24d56c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D574u;
    // 0x24d574: 0x0  nop
    ctx->pc = 0x24d574u;
    // NOP
    // 0x24d578: 0x0  nop
    ctx->pc = 0x24d578u;
    // NOP
    // 0x24d57c: 0x0  nop
    ctx->pc = 0x24d57cu;
    // NOP
    ctx->pc = 0x24d580u;
}
