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

// Function: sub_00231A60
// Address: 0x231a60 - 0x231cc0
void sub_00231A60_0x231a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231A60_0x231a60");
#endif

    switch (ctx->pc) {
        case 0x231ab8u: goto label_231ab8;
        case 0x231ad0u: goto label_231ad0;
        case 0x231b00u: goto label_231b00;
        case 0x231b1cu: goto label_231b1c;
        case 0x231b28u: goto label_231b28;
        case 0x231b50u: goto label_231b50;
        case 0x231b5cu: goto label_231b5c;
        case 0x231b98u: goto label_231b98;
        case 0x231ba4u: goto label_231ba4;
        case 0x231bc0u: goto label_231bc0;
        case 0x231bccu: goto label_231bcc;
        case 0x231c0cu: goto label_231c0c;
        case 0x231c18u: goto label_231c18;
        case 0x231c34u: goto label_231c34;
        case 0x231c40u: goto label_231c40;
        case 0x231c6cu: goto label_231c6c;
        case 0x231c78u: goto label_231c78;
        case 0x231c94u: goto label_231c94;
        default: break;
    }

    ctx->pc = 0x231a60u;

    // 0x231a60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x231a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x231a64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x231a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x231a68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x231a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x231a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x231a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x231a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x231a74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x231a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x231a78: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x231a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x231a7c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x231a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x231a80: 0x83a30060  lb          $v1, 0x60($sp)
    ctx->pc = 0x231a80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x231a84: 0x83a20050  lb          $v0, 0x50($sp)
    ctx->pc = 0x231a84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231a88: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x231a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x231a8c: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x231a8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x231a90: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x231a90u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x231a94: 0x83a30062  lb          $v1, 0x62($sp)
    ctx->pc = 0x231a94u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x231a98: 0x83a20052  lb          $v0, 0x52($sp)
    ctx->pc = 0x231a98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x231a9c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x231a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x231aa0: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x231aa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x231aa4: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x231aa4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x231aa8: 0x11263c  dsll32      $a0, $s1, 24
    ctx->pc = 0x231aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
    // 0x231aac: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x231aacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x231ab0: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x231AB0u;
    SET_GPR_U32(ctx, 31, 0x231AB8u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x231AB0u, 0x231AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231AB8u;
label_231ab8:
    // 0x231ab8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231abc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x231abcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ac0: 0x10263c  dsll32      $a0, $s0, 24
    ctx->pc = 0x231ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231ac4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x231ac4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x231ac8: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x231AC8u;
    SET_GPR_U32(ctx, 31, 0x231AD0u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x231AC8u, 0x231AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231AD0u;
label_231ad0:
    // 0x231ad0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ad4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x231ad4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ad8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x231ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x231adc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x231ADCu;
    {
        const bool branch_taken_0x231adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231adc) {
            ctx->pc = 0x231B28u;
            goto label_231b28;
        }
    }
    ctx->pc = 0x231AE4u;
    // 0x231ae4: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231ae8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231ae8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231aec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231AECu;
    {
        const bool branch_taken_0x231aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231aec) {
            ctx->pc = 0x231B00u;
            goto label_231b00;
        }
    }
    ctx->pc = 0x231AF4u;
    // 0x231af4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231af8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x231AF8u;
    {
        const bool branch_taken_0x231af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231af8) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231B00u;
label_231b00:
    // 0x231b00: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231b04: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231b04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231b08: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231B08u;
    {
        const bool branch_taken_0x231b08 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231b08) {
            ctx->pc = 0x231B1Cu;
            goto label_231b1c;
        }
    }
    ctx->pc = 0x231B10u;
    // 0x231b10: 0x24020122  addiu       $v0, $zero, 0x122
    ctx->pc = 0x231b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 290));
    // 0x231b14: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x231B14u;
    {
        const bool branch_taken_0x231b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b14) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231B1Cu;
label_231b1c:
    // 0x231b1c: 0x24021022  addiu       $v0, $zero, 0x1022
    ctx->pc = 0x231b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4130));
    // 0x231b20: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x231B20u;
    {
        const bool branch_taken_0x231b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b20) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231B28u;
label_231b28:
    // 0x231b28: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x231b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x231b2c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x231B2Cu;
    {
        const bool branch_taken_0x231b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231b2c) {
            ctx->pc = 0x231B5Cu;
            goto label_231b5c;
        }
    }
    ctx->pc = 0x231B34u;
    // 0x231b34: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x231b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x231b38: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231b38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231b3c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231B3Cu;
    {
        const bool branch_taken_0x231b3c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231b3c) {
            ctx->pc = 0x231B50u;
            goto label_231b50;
        }
    }
    ctx->pc = 0x231B44u;
    // 0x231b44: 0x24022201  addiu       $v0, $zero, 0x2201
    ctx->pc = 0x231b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8705));
    // 0x231b48: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x231B48u;
    {
        const bool branch_taken_0x231b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b48) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231B50u;
label_231b50:
    // 0x231b50: 0x24022210  addiu       $v0, $zero, 0x2210
    ctx->pc = 0x231b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8720));
    // 0x231b54: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x231B54u;
    {
        const bool branch_taken_0x231b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b54) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231B5Cu;
label_231b5c:
    // 0x231b5c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x231b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x231b60: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x231b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x231b64: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x231B64u;
    {
        const bool branch_taken_0x231b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231b64) {
            ctx->pc = 0x231BCCu;
            goto label_231bcc;
        }
    }
    ctx->pc = 0x231B6Cu;
    // 0x231b6c: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x231b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x231b70: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231b70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231b74: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x231B74u;
    {
        const bool branch_taken_0x231b74 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231b74) {
            ctx->pc = 0x231BA4u;
            goto label_231ba4;
        }
    }
    ctx->pc = 0x231B7Cu;
    // 0x231b7c: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231b80: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231b80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231b84: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231B84u;
    {
        const bool branch_taken_0x231b84 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231b84) {
            ctx->pc = 0x231B98u;
            goto label_231b98;
        }
    }
    ctx->pc = 0x231B8Cu;
    // 0x231b8c: 0x24020101  addiu       $v0, $zero, 0x101
    ctx->pc = 0x231b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x231b90: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x231B90u;
    {
        const bool branch_taken_0x231b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b90) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231B98u;
label_231b98:
    // 0x231b98: 0x24021001  addiu       $v0, $zero, 0x1001
    ctx->pc = 0x231b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    // 0x231b9c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x231B9Cu;
    {
        const bool branch_taken_0x231b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b9c) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231BA4u;
label_231ba4:
    // 0x231ba4: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231ba8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231ba8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231bac: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231BACu;
    {
        const bool branch_taken_0x231bac = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231bac) {
            ctx->pc = 0x231BC0u;
            goto label_231bc0;
        }
    }
    ctx->pc = 0x231BB4u;
    // 0x231bb4: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x231bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x231bb8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x231BB8u;
    {
        const bool branch_taken_0x231bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231bb8) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231BC0u;
label_231bc0:
    // 0x231bc0: 0x24021010  addiu       $v0, $zero, 0x1010
    ctx->pc = 0x231bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    // 0x231bc4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x231BC4u;
    {
        const bool branch_taken_0x231bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231bc4) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231BCCu;
label_231bcc:
    // 0x231bcc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x231bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x231bd0: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x231bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x231bd4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x231bd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x231bd8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x231BD8u;
    {
        const bool branch_taken_0x231bd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x231bd8) {
            ctx->pc = 0x231C40u;
            goto label_231c40;
        }
    }
    ctx->pc = 0x231BE0u;
    // 0x231be0: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x231be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x231be4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231be4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231be8: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x231BE8u;
    {
        const bool branch_taken_0x231be8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231be8) {
            ctx->pc = 0x231C18u;
            goto label_231c18;
        }
    }
    ctx->pc = 0x231BF0u;
    // 0x231bf0: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231bf4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231bf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231bf8: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231BF8u;
    {
        const bool branch_taken_0x231bf8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231bf8) {
            ctx->pc = 0x231C0Cu;
            goto label_231c0c;
        }
    }
    ctx->pc = 0x231C00u;
    // 0x231c00: 0x24020201  addiu       $v0, $zero, 0x201
    ctx->pc = 0x231c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
    // 0x231c04: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x231C04u;
    {
        const bool branch_taken_0x231c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c04) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C0Cu;
label_231c0c:
    // 0x231c0c: 0x24022001  addiu       $v0, $zero, 0x2001
    ctx->pc = 0x231c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8193));
    // 0x231c10: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x231C10u;
    {
        const bool branch_taken_0x231c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c10) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C18u;
label_231c18:
    // 0x231c18: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231c1c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231c1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231c20: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231C20u;
    {
        const bool branch_taken_0x231c20 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231c20) {
            ctx->pc = 0x231C34u;
            goto label_231c34;
        }
    }
    ctx->pc = 0x231C28u;
    // 0x231c28: 0x24020210  addiu       $v0, $zero, 0x210
    ctx->pc = 0x231c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    // 0x231c2c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x231C2Cu;
    {
        const bool branch_taken_0x231c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c2c) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C34u;
label_231c34:
    // 0x231c34: 0x24022010  addiu       $v0, $zero, 0x2010
    ctx->pc = 0x231c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8208));
    // 0x231c38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x231C38u;
    {
        const bool branch_taken_0x231c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c38) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C40u;
label_231c40:
    // 0x231c40: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x231c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x231c44: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231c44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231c48: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x231C48u;
    {
        const bool branch_taken_0x231c48 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231c48) {
            ctx->pc = 0x231C78u;
            goto label_231c78;
        }
    }
    ctx->pc = 0x231C50u;
    // 0x231c50: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x231c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x231c54: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231c54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231c58: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231C58u;
    {
        const bool branch_taken_0x231c58 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231c58) {
            ctx->pc = 0x231C6Cu;
            goto label_231c6c;
        }
    }
    ctx->pc = 0x231C60u;
    // 0x231c60: 0x24020102  addiu       $v0, $zero, 0x102
    ctx->pc = 0x231c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    // 0x231c64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x231C64u;
    {
        const bool branch_taken_0x231c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c64) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C6Cu;
label_231c6c:
    // 0x231c6c: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x231c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x231c70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x231C70u;
    {
        const bool branch_taken_0x231c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c70) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C78u;
label_231c78:
    // 0x231c78: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x231c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x231c7c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x231c7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x231c80: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231C80u;
    {
        const bool branch_taken_0x231c80 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x231c80) {
            ctx->pc = 0x231C94u;
            goto label_231c94;
        }
    }
    ctx->pc = 0x231C88u;
    // 0x231c88: 0x24021002  addiu       $v0, $zero, 0x1002
    ctx->pc = 0x231c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4098));
    // 0x231c8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231C8Cu;
    {
        const bool branch_taken_0x231c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231c8c) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C94u;
label_231c94:
    // 0x231c94: 0x24021020  addiu       $v0, $zero, 0x1020
    ctx->pc = 0x231c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4128));
label_231c98:
    // 0x231c98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x231c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231c9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x231c9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231ca0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x231ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231ca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231ca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x231ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231cac: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x231cacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x231cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x231CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231CB8u;
    // 0x231cb8: 0x0  nop
    ctx->pc = 0x231cb8u;
    // NOP
    // 0x231cbc: 0x0  nop
    ctx->pc = 0x231cbcu;
    // NOP
    ctx->pc = 0x231cc0u;
}
