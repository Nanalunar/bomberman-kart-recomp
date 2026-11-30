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

// Function: sub_0022E030
// Address: 0x22e030 - 0x22e1b0
void sub_0022E030_0x22e030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E030_0x22e030");
#endif

    switch (ctx->pc) {
        case 0x22e088u: goto label_22e088;
        case 0x22e0a0u: goto label_22e0a0;
        case 0x22e0d0u: goto label_22e0d0;
        case 0x22e0ecu: goto label_22e0ec;
        case 0x22e0f8u: goto label_22e0f8;
        case 0x22e120u: goto label_22e120;
        case 0x22e12cu: goto label_22e12c;
        case 0x22e15cu: goto label_22e15c;
        case 0x22e168u: goto label_22e168;
        case 0x22e184u: goto label_22e184;
        default: break;
    }

    ctx->pc = 0x22e030u;

    // 0x22e030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22e034: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22e038: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22e038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22e03c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e044: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e048: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x22e048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x22e04c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x22e04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x22e050: 0x83a30060  lb          $v1, 0x60($sp)
    ctx->pc = 0x22e050u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e054: 0x83a20050  lb          $v0, 0x50($sp)
    ctx->pc = 0x22e054u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e058: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22e058u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22e05c: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x22e05cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x22e060: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x22e060u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x22e064: 0x83a30062  lb          $v1, 0x62($sp)
    ctx->pc = 0x22e064u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x22e068: 0x83a20052  lb          $v0, 0x52($sp)
    ctx->pc = 0x22e068u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x22e06c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22e070: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x22e070u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x22e074: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x22e074u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x22e078: 0x11263c  dsll32      $a0, $s1, 24
    ctx->pc = 0x22e078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
    // 0x22e07c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x22e07cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x22e080: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x22E080u;
    SET_GPR_U32(ctx, 31, 0x22E088u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x22E080u, 0x22E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E088u;
label_22e088:
    // 0x22e088: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e08c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22e08cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e090: 0x10263c  dsll32      $a0, $s0, 24
    ctx->pc = 0x22e090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 24));
    // 0x22e094: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x22e094u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x22e098: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x22E098u;
    SET_GPR_U32(ctx, 31, 0x22E0A0u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x22E098u, 0x22E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0A0u;
label_22e0a0:
    // 0x22e0a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e0a4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22e0a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e0a8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22e0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22e0ac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22E0ACu;
    {
        const bool branch_taken_0x22e0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e0ac) {
            ctx->pc = 0x22E0F8u;
            goto label_22e0f8;
        }
    }
    ctx->pc = 0x22E0B4u;
    // 0x22e0b4: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x22e0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x22e0b8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22e0b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22e0bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E0BCu;
    {
        const bool branch_taken_0x22e0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e0bc) {
            ctx->pc = 0x22E0D0u;
            goto label_22e0d0;
        }
    }
    ctx->pc = 0x22E0C4u;
    // 0x22e0c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e0c8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22E0C8u;
    {
        const bool branch_taken_0x22e0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e0c8) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E0D0u;
label_22e0d0:
    // 0x22e0d0: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x22e0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x22e0d4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22e0d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22e0d8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E0D8u;
    {
        const bool branch_taken_0x22e0d8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22e0d8) {
            ctx->pc = 0x22E0ECu;
            goto label_22e0ec;
        }
    }
    ctx->pc = 0x22E0E0u;
    // 0x22e0e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e0e4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x22E0E4u;
    {
        const bool branch_taken_0x22e0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e0e4) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E0ECu;
label_22e0ec:
    // 0x22e0ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22e0f0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x22E0F0u;
    {
        const bool branch_taken_0x22e0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e0f0) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E0F8u;
label_22e0f8:
    // 0x22e0f8: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x22e0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22e0fc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22E0FCu;
    {
        const bool branch_taken_0x22e0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e0fc) {
            ctx->pc = 0x22E12Cu;
            goto label_22e12c;
        }
    }
    ctx->pc = 0x22E104u;
    // 0x22e104: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x22e104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x22e108: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22e108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22e10c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E10Cu;
    {
        const bool branch_taken_0x22e10c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22e10c) {
            ctx->pc = 0x22E120u;
            goto label_22e120;
        }
    }
    ctx->pc = 0x22E114u;
    // 0x22e114: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22e114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e118: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22E118u;
    {
        const bool branch_taken_0x22e118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e118) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E120u;
label_22e120:
    // 0x22e120: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e124: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22E124u;
    {
        const bool branch_taken_0x22e124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e124) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E12Cu;
label_22e12c:
    // 0x22e12c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22e12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22e130: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x22e130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22e134: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22e134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22e138: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22E138u;
    {
        const bool branch_taken_0x22e138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e138) {
            ctx->pc = 0x22E168u;
            goto label_22e168;
        }
    }
    ctx->pc = 0x22E140u;
    // 0x22e140: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x22e140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x22e144: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22e144u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22e148: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E148u;
    {
        const bool branch_taken_0x22e148 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22e148) {
            ctx->pc = 0x22E15Cu;
            goto label_22e15c;
        }
    }
    ctx->pc = 0x22E150u;
    // 0x22e150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22e150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e154: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22E154u;
    {
        const bool branch_taken_0x22e154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e154) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E15Cu;
label_22e15c:
    // 0x22e15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e160: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22E160u;
    {
        const bool branch_taken_0x22e160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e160) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E168u;
label_22e168:
    // 0x22e168: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x22e168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x22e16c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22e16cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22e170: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E170u;
    {
        const bool branch_taken_0x22e170 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22e170) {
            ctx->pc = 0x22E184u;
            goto label_22e184;
        }
    }
    ctx->pc = 0x22E178u;
    // 0x22e178: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e17c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E17Cu;
    {
        const bool branch_taken_0x22e17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e17c) {
            ctx->pc = 0x22E188u;
            goto label_22e188;
        }
    }
    ctx->pc = 0x22E184u;
label_22e184:
    // 0x22e184: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22e184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_22e188:
    // 0x22e188: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22e188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e18c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22e18cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e190: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e19c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x22e19cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x22e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x22E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E1A8u;
    // 0x22e1a8: 0x0  nop
    ctx->pc = 0x22e1a8u;
    // NOP
    // 0x22e1ac: 0x0  nop
    ctx->pc = 0x22e1acu;
    // NOP
    ctx->pc = 0x22e1b0u;
}
