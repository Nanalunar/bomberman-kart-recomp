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

// Function: sub_00241B20
// Address: 0x241b20 - 0x2421a0
void sub_00241B20_0x241b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241B20_0x241b20");
#endif

    switch (ctx->pc) {
        case 0x241b70u: goto label_241b70;
        case 0x241b88u: goto label_241b88;
        case 0x241bc4u: goto label_241bc4;
        case 0x241c1cu: goto label_241c1c;
        case 0x241c34u: goto label_241c34;
        case 0x241c4cu: goto label_241c4c;
        case 0x241cacu: goto label_241cac;
        case 0x241cc4u: goto label_241cc4;
        case 0x241ce0u: goto label_241ce0;
        case 0x241d1cu: goto label_241d1c;
        case 0x241da0u: goto label_241da0;
        case 0x241dd0u: goto label_241dd0;
        case 0x241de8u: goto label_241de8;
        case 0x241e60u: goto label_241e60;
        case 0x241e68u: goto label_241e68;
        case 0x241ed8u: goto label_241ed8;
        case 0x241f4cu: goto label_241f4c;
        case 0x241fb4u: goto label_241fb4;
        case 0x241fccu: goto label_241fcc;
        case 0x241fd0u: goto label_241fd0;
        case 0x241fdcu: goto label_241fdc;
        case 0x241ffcu: goto label_241ffc;
        case 0x242050u: goto label_242050;
        case 0x242080u: goto label_242080;
        case 0x2420a0u: goto label_2420a0;
        case 0x2420c0u: goto label_2420c0;
        case 0x2420c8u: goto label_2420c8;
        case 0x2420d4u: goto label_2420d4;
        case 0x2420e0u: goto label_2420e0;
        case 0x2420ecu: goto label_2420ec;
        case 0x2420f8u: goto label_2420f8;
        case 0x242124u: goto label_242124;
        case 0x242130u: goto label_242130;
        case 0x24213cu: goto label_24213c;
        case 0x242148u: goto label_242148;
        case 0x242154u: goto label_242154;
        default: break;
    }

    ctx->pc = 0x241b20u;

    // 0x241b20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x241b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x241b24: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x241b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x241b28: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x241b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x241b2c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x241b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x241b30: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x241b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x241b34: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x241b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x241b38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x241b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x241b3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x241b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241b44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241b48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241b4c: 0xa7a400b0  sh          $a0, 0xB0($sp)
    ctx->pc = 0x241b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 4));
    // 0x241b50: 0xa7a000ae  sh          $zero, 0xAE($sp)
    ctx->pc = 0x241b50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 0));
    // 0x241b54: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x241b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x241b58: 0xdf828d18  ld          $v0, -0x72E8($gp)
    ctx->pc = 0x241b58u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294937880)));
    // 0x241b5c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x241b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x241b60: 0x27be00a0  addiu       $fp, $sp, 0xA0
    ctx->pc = 0x241b60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x241b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x241b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b68: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x241B68u;
    SET_GPR_U32(ctx, 31, 0x241B70u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x241B68u, 0x241B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B70u;
label_241b70:
    // 0x241b70: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x241b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x241b74: 0xa7809568  sh          $zero, -0x6A98($gp)
    ctx->pc = 0x241b74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940008), (uint16_t)GPR_U32(ctx, 0));
    // 0x241b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b7c: 0xa7829564  sh          $v0, -0x6A9C($gp)
    ctx->pc = 0x241b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940004), (uint16_t)GPR_U32(ctx, 2));
    // 0x241b80: 0xc082698  jal         func_209A60
    ctx->pc = 0x241B80u;
    SET_GPR_U32(ctx, 31, 0x241B88u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x241B80u, 0x241B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B88u;
label_241b88:
    // 0x241b88: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x241b88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b90: 0xa2c20064  sb          $v0, 0x64($s6)
    ctx->pc = 0x241b90u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x241b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b98: 0xa2c20065  sb          $v0, 0x65($s6)
    ctx->pc = 0x241b98u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x241b9c: 0x240200d9  addiu       $v0, $zero, 0xD9
    ctx->pc = 0x241b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x241ba0: 0xa6c2000a  sh          $v0, 0xA($s6)
    ctx->pc = 0x241ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x241ba4: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x241ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x241ba8: 0xa6c20004  sh          $v0, 0x4($s6)
    ctx->pc = 0x241ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x241bac: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x241bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x241bb0: 0xa6c20006  sh          $v0, 0x6($s6)
    ctx->pc = 0x241bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x241bb4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x241bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x241bb8: 0xa6c20008  sh          $v0, 0x8($s6)
    ctx->pc = 0x241bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x241bbc: 0xc082698  jal         func_209A60
    ctx->pc = 0x241BBCu;
    SET_GPR_U32(ctx, 31, 0x241BC4u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x241BBCu, 0x241BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BC4u;
label_241bc4:
    // 0x241bc4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x241bc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241bcc: 0xa2a20064  sb          $v0, 0x64($s5)
    ctx->pc = 0x241bccu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x241bd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241bd4: 0xa2a20065  sb          $v0, 0x65($s5)
    ctx->pc = 0x241bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x241bd8: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x241bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x241bdc: 0xa6a20004  sh          $v0, 0x4($s5)
    ctx->pc = 0x241bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x241be0: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x241be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x241be4: 0xa6a20006  sh          $v0, 0x6($s5)
    ctx->pc = 0x241be4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x241be8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x241be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x241bec: 0xa6a20008  sh          $v0, 0x8($s5)
    ctx->pc = 0x241becu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x241bf0: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x241bf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x241bf4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x241bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241bf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241bf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241bfc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x241bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x241c00: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241C00u;
    {
        const bool branch_taken_0x241c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241c00) {
            ctx->pc = 0x241C1Cu;
            goto label_241c1c;
        }
    }
    ctx->pc = 0x241C08u;
    // 0x241c08: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x241c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x241c0c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x241C0Cu;
    {
        const bool branch_taken_0x241c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241c0c) {
            ctx->pc = 0x241C1Cu;
            goto label_241c1c;
        }
    }
    ctx->pc = 0x241C14u;
    // 0x241c14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x241C14u;
    {
        const bool branch_taken_0x241c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241c14) {
            ctx->pc = 0x241C34u;
            goto label_241c34;
        }
    }
    ctx->pc = 0x241C1Cu;
label_241c1c:
    // 0x241c1c: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x241c1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x241c20: 0x244200de  addiu       $v0, $v0, 0xDE
    ctx->pc = 0x241c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 222));
    // 0x241c24: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x241c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x241c28: 0xa6a2000a  sh          $v0, 0xA($s5)
    ctx->pc = 0x241c28u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x241c2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x241C2Cu;
    {
        const bool branch_taken_0x241c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241c2c) {
            ctx->pc = 0x241C44u;
            goto label_241c44;
        }
    }
    ctx->pc = 0x241C34u;
label_241c34:
    // 0x241c34: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x241c34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x241c38: 0x244200da  addiu       $v0, $v0, 0xDA
    ctx->pc = 0x241c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 218));
    // 0x241c3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x241c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x241c40: 0xa6a2000a  sh          $v0, 0xA($s5)
    ctx->pc = 0x241c40u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 2));
label_241c44:
    // 0x241c44: 0xc082698  jal         func_209A60
    ctx->pc = 0x241C44u;
    SET_GPR_U32(ctx, 31, 0x241C4Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x241C44u, 0x241C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C4Cu;
label_241c4c:
    // 0x241c4c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x241c4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241c54: 0xa2e20064  sb          $v0, 0x64($s7)
    ctx->pc = 0x241c54u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x241c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241c5c: 0xa2e20065  sb          $v0, 0x65($s7)
    ctx->pc = 0x241c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x241c60: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x241c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x241c64: 0xa6e2000a  sh          $v0, 0xA($s7)
    ctx->pc = 0x241c64u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x241c68: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x241c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x241c6c: 0xa6e20004  sh          $v0, 0x4($s7)
    ctx->pc = 0x241c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x241c70: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x241c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x241c74: 0xa6e20006  sh          $v0, 0x6($s7)
    ctx->pc = 0x241c74u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x241c78: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x241c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x241c7c: 0xa6e20008  sh          $v0, 0x8($s7)
    ctx->pc = 0x241c7cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x241c80: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x241c80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x241c84: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x241c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241c88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241c88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241c8c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x241c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x241c90: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241C90u;
    {
        const bool branch_taken_0x241c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241c90) {
            ctx->pc = 0x241CACu;
            goto label_241cac;
        }
    }
    ctx->pc = 0x241C98u;
    // 0x241c98: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x241c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x241c9c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x241C9Cu;
    {
        const bool branch_taken_0x241c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241c9c) {
            ctx->pc = 0x241CACu;
            goto label_241cac;
        }
    }
    ctx->pc = 0x241CA4u;
    // 0x241ca4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x241CA4u;
    {
        const bool branch_taken_0x241ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241ca4) {
            ctx->pc = 0x241DD0u;
            goto label_241dd0;
        }
    }
    ctx->pc = 0x241CACu;
label_241cac:
    // 0x241cac: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x241cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x241cb0: 0x248419f0  addiu       $a0, $a0, 0x19F0
    ctx->pc = 0x241cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6640));
    // 0x241cb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x241cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241cb8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x241cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241cbc: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x241CBCu;
    SET_GPR_U32(ctx, 31, 0x241CC4u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x241CBCu, 0x241CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241CC4u;
label_241cc4:
    // 0x241cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x241cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241cc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ccc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241cd0: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x241cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x241cd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241cd8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241cdc: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x241cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
label_241ce0:
    // 0x241ce0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x241ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x241ce4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241ce8: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x241ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x241cec: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x241cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x241cf0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241cf4: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x241cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x241cf8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x241cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x241cfc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241d00: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x241d00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x241d04: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x241d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x241d08: 0x248419f0  addiu       $a0, $a0, 0x19F0
    ctx->pc = 0x241d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6640));
    // 0x241d0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x241d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241d10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x241d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241d14: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x241D14u;
    SET_GPR_U32(ctx, 31, 0x241D1Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x241D14u, 0x241D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D1Cu;
label_241d1c:
    // 0x241d1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x241d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241d20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241d24: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241d28: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x241d28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x241d2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241d30: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241d34: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x241d34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x241d38: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x241d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x241d3c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241d40: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x241d40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x241d44: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x241d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x241d48: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241d4c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x241d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x241d50: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x241d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x241d54: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241d58: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x241d58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x241d5c: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x241d5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x241d60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241d64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241d64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241d68: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x241D68u;
    {
        const bool branch_taken_0x241d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241d68) {
            ctx->pc = 0x241DA0u;
            goto label_241da0;
        }
    }
    ctx->pc = 0x241D70u;
    // 0x241d70: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x241d70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x241d74: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x241d74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x241d78: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x241d78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x241d7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241d80: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241d80u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241d84: 0x87a200a2  lh          $v0, 0xA2($sp)
    ctx->pc = 0x241d84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x241d88: 0xa622002c  sh          $v0, 0x2C($s1)
    ctx->pc = 0x241d88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x241d8c: 0x8623002c  lh          $v1, 0x2C($s1)
    ctx->pc = 0x241d8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x241d90: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241d94: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241d94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241d98: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x241D98u;
    {
        const bool branch_taken_0x241d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241d98) {
            ctx->pc = 0x241E50u;
            goto label_241e50;
        }
    }
    ctx->pc = 0x241DA0u;
label_241da0:
    // 0x241da0: 0x87a200a6  lh          $v0, 0xA6($sp)
    ctx->pc = 0x241da0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 166)));
    // 0x241da4: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x241da4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x241da8: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x241da8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x241dac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241db0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241db0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241db4: 0x87a200a4  lh          $v0, 0xA4($sp)
    ctx->pc = 0x241db4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x241db8: 0xa622002c  sh          $v0, 0x2C($s1)
    ctx->pc = 0x241db8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x241dbc: 0x8623002c  lh          $v1, 0x2C($s1)
    ctx->pc = 0x241dbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x241dc0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x241dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x241dc4: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241dc8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x241DC8u;
    {
        const bool branch_taken_0x241dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241dc8) {
            ctx->pc = 0x241E50u;
            goto label_241e50;
        }
    }
    ctx->pc = 0x241DD0u;
label_241dd0:
    // 0x241dd0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x241dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x241dd4: 0x248419f0  addiu       $a0, $a0, 0x19F0
    ctx->pc = 0x241dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6640));
    // 0x241dd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x241dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ddc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x241ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241de0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x241DE0u;
    SET_GPR_U32(ctx, 31, 0x241DE8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x241DE0u, 0x241DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DE8u;
label_241de8:
    // 0x241de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x241de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241dec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241df0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241df4: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x241df4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x241df8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241dfc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241e00: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x241e00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x241e04: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x241e04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x241e08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241e0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241e0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241e10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x241e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x241e14: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x241e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x241e18: 0x844200a0  lh          $v0, 0xA0($v0)
    ctx->pc = 0x241e18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x241e1c: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x241e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x241e20: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x241e20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x241e24: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241e28: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241e28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241e2c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x241e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x241e30: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241e34: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x241e34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x241e38: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x241e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x241e3c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241e40: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x241e40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x241e44: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x241e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x241e48: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x241e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241e4c: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x241e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
label_241e50:
    // 0x241e50: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x241e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x241e54: 0x24841870  addiu       $a0, $a0, 0x1870
    ctx->pc = 0x241e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6256));
    // 0x241e58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x241e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241e5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x241e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_241e60:
    // 0x241e60: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x241E60u;
    SET_GPR_U32(ctx, 31, 0x241E68u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x241E60u, 0x241E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241E68u;
label_241e68:
    // 0x241e68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241e70: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x241e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x241e74: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x241e74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x241e78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241e7c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x241e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x241e80: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x241e80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x241e84: 0x240300e3  addiu       $v1, $zero, 0xE3
    ctx->pc = 0x241e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x241e88: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x241e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x241e8c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241e90: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x241e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x241e94: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x241e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x241e98: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x241e98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x241e9c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x241e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x241ea0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x241ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x241ea4: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x241ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x241ea8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x241ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x241eac: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x241eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x241eb0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x241eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x241eb4: 0x240200e3  addiu       $v0, $zero, 0xE3
    ctx->pc = 0x241eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x241eb8: 0xa6420038  sh          $v0, 0x38($s2)
    ctx->pc = 0x241eb8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x241ebc: 0xa640003a  sh          $zero, 0x3A($s2)
    ctx->pc = 0x241ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 58), (uint16_t)GPR_U32(ctx, 0));
    // 0x241ec0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x241ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x241ec4: 0x24841870  addiu       $a0, $a0, 0x1870
    ctx->pc = 0x241ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6256));
    // 0x241ec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x241ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ecc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x241eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ed0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x241ED0u;
    SET_GPR_U32(ctx, 31, 0x241ED8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x241ED0u, 0x241ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241ED8u;
label_241ed8:
    // 0x241ed8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x241ed8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241edc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ee0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x241ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x241ee4: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x241ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x241ee8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241eec: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x241eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x241ef0: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x241ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x241ef4: 0x240300e2  addiu       $v1, $zero, 0xE2
    ctx->pc = 0x241ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    // 0x241ef8: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x241ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x241efc: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241efcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f00: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x241f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x241f04: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x241f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x241f08: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x241f08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f0c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x241f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x241f10: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x241f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x241f14: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x241f14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f18: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x241f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x241f1c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x241f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x241f20: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x241f20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f24: 0x240200e1  addiu       $v0, $zero, 0xE1
    ctx->pc = 0x241f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x241f28: 0xa6620038  sh          $v0, 0x38($s3)
    ctx->pc = 0x241f28u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x241f2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241f30: 0xa662003a  sh          $v0, 0x3A($s3)
    ctx->pc = 0x241f30u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x241f34: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x241f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x241f38: 0x24841870  addiu       $a0, $a0, 0x1870
    ctx->pc = 0x241f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6256));
    // 0x241f3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x241f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241f40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x241f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241f44: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x241F44u;
    SET_GPR_U32(ctx, 31, 0x241F4Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x241F44u, 0x241F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F4Cu;
label_241f4c:
    // 0x241f4c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x241f4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241f54: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x241f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x241f58: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x241f58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x241f5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241f60: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x241f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x241f64: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x241f64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x241f68: 0x240300e6  addiu       $v1, $zero, 0xE6
    ctx->pc = 0x241f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x241f6c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x241f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x241f70: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x241f70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f74: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x241f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x241f78: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x241f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x241f7c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x241f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f80: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x241f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x241f84: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x241f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x241f88: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x241f88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f8c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x241f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x241f90: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x241f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x241f94: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x241f94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x241f98: 0x240200e5  addiu       $v0, $zero, 0xE5
    ctx->pc = 0x241f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 229));
    // 0x241f9c: 0xa6820038  sh          $v0, 0x38($s4)
    ctx->pc = 0x241f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x241fa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x241fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241fa4: 0xa682003a  sh          $v0, 0x3A($s4)
    ctx->pc = 0x241fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x241fa8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x241fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x241fac: 0xc0821d8  jal         func_208760
    ctx->pc = 0x241FACu;
    SET_GPR_U32(ctx, 31, 0x241FB4u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x241FACu, 0x241FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FB4u;
label_241fb4:
    // 0x241fb4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x241fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x241fb8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x241fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x241fbc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x241fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x241fc0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x241fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x241fc4: 0xc081f10  jal         func_207C40
    ctx->pc = 0x241FC4u;
    SET_GPR_U32(ctx, 31, 0x241FCCu);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x241FC4u, 0x241FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FCCu;
label_241fcc:
    // 0x241fcc: 0xa7809564  sh          $zero, -0x6A9C($gp)
    ctx->pc = 0x241fccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940004), (uint16_t)GPR_U32(ctx, 0));
label_241fd0:
    // 0x241fd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x241fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241fd4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x241FD4u;
    SET_GPR_U32(ctx, 31, 0x241FDCu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x241FD4u, 0x241FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FDCu;
label_241fdc:
    // 0x241fdc: 0x9782945c  lhu         $v0, -0x6BA4($gp)
    ctx->pc = 0x241fdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
    // 0x241fe0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x241fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x241fe4: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x241fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x241fe8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x241FE8u;
    {
        const bool branch_taken_0x241fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x241fe8) {
            ctx->pc = 0x24202Cu;
            goto label_24202c;
        }
    }
    ctx->pc = 0x241FF0u;
    // 0x241ff0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x241ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ff4: 0xc082538  jal         func_2094E0
    ctx->pc = 0x241FF4u;
    SET_GPR_U32(ctx, 31, 0x241FFCu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x241FF4u, 0x241FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FFCu;
label_241ffc:
    // 0x241ffc: 0x87829568  lh          $v0, -0x6A98($gp)
    ctx->pc = 0x241ffcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940008)));
    // 0x242000: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242004: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242004u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242008: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x242008u;
    {
        const bool branch_taken_0x242008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242008) {
            ctx->pc = 0x242018u;
            goto label_242018;
        }
    }
    ctx->pc = 0x242010u;
    // 0x242010: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x242010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x242014: 0xa7829568  sh          $v0, -0x6A98($gp)
    ctx->pc = 0x242014u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940008), (uint16_t)GPR_U32(ctx, 2));
label_242018:
    // 0x242018: 0x87829568  lh          $v0, -0x6A98($gp)
    ctx->pc = 0x242018u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940008)));
    // 0x24201c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x242020: 0xa7829568  sh          $v0, -0x6A98($gp)
    ctx->pc = 0x242020u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940008), (uint16_t)GPR_U32(ctx, 2));
    // 0x242024: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x242024u;
    {
        const bool branch_taken_0x242024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242024) {
            ctx->pc = 0x241FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241fd0;
        }
    }
    ctx->pc = 0x24202Cu;
label_24202c:
    // 0x24202c: 0x0  nop
    ctx->pc = 0x24202cu;
    // NOP
    // 0x242030: 0x9782945c  lhu         $v0, -0x6BA4($gp)
    ctx->pc = 0x242030u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
    // 0x242034: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x242034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x242038: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x242038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x24203c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24203Cu;
    {
        const bool branch_taken_0x24203c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24203c) {
            ctx->pc = 0x242080u;
            goto label_242080;
        }
    }
    ctx->pc = 0x242044u;
    // 0x242044: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x242044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242048: 0xc082538  jal         func_2094E0
    ctx->pc = 0x242048u;
    SET_GPR_U32(ctx, 31, 0x242050u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x242048u, 0x242050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242050u;
label_242050:
    // 0x242050: 0x87829568  lh          $v0, -0x6A98($gp)
    ctx->pc = 0x242050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940008)));
    // 0x242054: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x242054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x242058: 0xa7829568  sh          $v0, -0x6A98($gp)
    ctx->pc = 0x242058u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940008), (uint16_t)GPR_U32(ctx, 2));
    // 0x24205c: 0x87829568  lh          $v0, -0x6A98($gp)
    ctx->pc = 0x24205cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940008)));
    // 0x242060: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242064: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242064u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242068: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x242068u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x24206c: 0x1420ffd8  bnez        $at, . + 4 + (-0x28 << 2)
    ctx->pc = 0x24206Cu;
    {
        const bool branch_taken_0x24206c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24206c) {
            ctx->pc = 0x241FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241fd0;
        }
    }
    ctx->pc = 0x242074u;
    // 0x242074: 0xa7809568  sh          $zero, -0x6A98($gp)
    ctx->pc = 0x242074u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940008), (uint16_t)GPR_U32(ctx, 0));
    // 0x242078: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x242078u;
    {
        const bool branch_taken_0x242078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242078) {
            ctx->pc = 0x241FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241fd0;
        }
    }
    ctx->pc = 0x242080u;
label_242080:
    // 0x242080: 0x97829460  lhu         $v0, -0x6BA0($gp)
    ctx->pc = 0x242080u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
    // 0x242084: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x242084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x242088: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x242088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x24208c: 0x1040ffd0  beqz        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x24208Cu;
    {
        const bool branch_taken_0x24208c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24208c) {
            ctx->pc = 0x241FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241fd0;
        }
    }
    ctx->pc = 0x242094u;
    // 0x242094: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x242094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242098: 0xc082538  jal         func_2094E0
    ctx->pc = 0x242098u;
    SET_GPR_U32(ctx, 31, 0x2420A0u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x242098u, 0x2420A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420A0u;
label_2420a0:
    // 0x2420a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2420a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2420a4: 0xa7829564  sh          $v0, -0x6A9C($gp)
    ctx->pc = 0x2420a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940004), (uint16_t)GPR_U32(ctx, 2));
    // 0x2420a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2420a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2420acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2420b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420b4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2420b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2420b8: 0xc081f10  jal         func_207C40
    ctx->pc = 0x2420B8u;
    SET_GPR_U32(ctx, 31, 0x2420C0u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x2420B8u, 0x2420C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420C0u;
label_2420c0:
    // 0x2420c0: 0xc082528  jal         func_2094A0
    ctx->pc = 0x2420C0u;
    SET_GPR_U32(ctx, 31, 0x2420C8u);
    ctx->pc = 0x2094A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094A0u, 0x2420C0u, 0x2420C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420C8u;
label_2420c8:
    // 0x2420c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2420c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420cc: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x2420CCu;
    SET_GPR_U32(ctx, 31, 0x2420D4u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x2420CCu, 0x2420D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420D4u;
label_2420d4:
    // 0x2420d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2420d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420d8: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x2420D8u;
    SET_GPR_U32(ctx, 31, 0x2420E0u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x2420D8u, 0x2420E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420E0u;
label_2420e0:
    // 0x2420e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2420e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420e4: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x2420E4u;
    SET_GPR_U32(ctx, 31, 0x2420ECu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x2420E4u, 0x2420ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420ECu;
label_2420ec:
    // 0x2420ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2420ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420f0: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x2420F0u;
    SET_GPR_U32(ctx, 31, 0x2420F8u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x2420F0u, 0x2420F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420F8u;
label_2420f8:
    // 0x2420f8: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x2420f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x2420fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2420fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242100: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242100u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242104: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x242104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x242108: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x242108u;
    {
        const bool branch_taken_0x242108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x242108) {
            ctx->pc = 0x242124u;
            goto label_242124;
        }
    }
    ctx->pc = 0x242110u;
    // 0x242110: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x242110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242114: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x242114u;
    {
        const bool branch_taken_0x242114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x242114) {
            ctx->pc = 0x242124u;
            goto label_242124;
        }
    }
    ctx->pc = 0x24211Cu;
    // 0x24211c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24211Cu;
    {
        const bool branch_taken_0x24211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24211c) {
            ctx->pc = 0x242130u;
            goto label_242130;
        }
    }
    ctx->pc = 0x242124u;
label_242124:
    // 0x242124: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242128: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x242128u;
    SET_GPR_U32(ctx, 31, 0x242130u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x242128u, 0x242130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242130u;
label_242130:
    // 0x242130: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x242130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242134: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x242134u;
    SET_GPR_U32(ctx, 31, 0x24213Cu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x242134u, 0x24213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24213Cu;
label_24213c:
    // 0x24213c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242140: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x242140u;
    SET_GPR_U32(ctx, 31, 0x242148u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x242140u, 0x242148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242148u;
label_242148:
    // 0x242148: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x242148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24214c: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24214Cu;
    SET_GPR_U32(ctx, 31, 0x242154u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24214Cu, 0x242154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242154u;
label_242154:
    // 0x242154: 0x87829568  lh          $v0, -0x6A98($gp)
    ctx->pc = 0x242154u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940008)));
    // 0x242158: 0xa7a200ac  sh          $v0, 0xAC($sp)
    ctx->pc = 0x242158u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 172), (uint16_t)GPR_U32(ctx, 2));
    // 0x24215c: 0x87a200ac  lh          $v0, 0xAC($sp)
    ctx->pc = 0x24215cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x242160: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x242160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x242164: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x242164u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x242168: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x242168u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24216c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x24216cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x242170: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x242170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x242174: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x242174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242178: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x242178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24217c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24217cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242188: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x242188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x24218c: 0x3e00008  jr          $ra
    ctx->pc = 0x24218Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24218Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242194u;
    // 0x242194: 0x0  nop
    ctx->pc = 0x242194u;
    // NOP
    // 0x242198: 0x0  nop
    ctx->pc = 0x242198u;
    // NOP
    // 0x24219c: 0x0  nop
    ctx->pc = 0x24219cu;
    // NOP
    ctx->pc = 0x2421a0u;
}
