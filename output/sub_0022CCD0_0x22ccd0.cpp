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

// Function: sub_0022CCD0
// Address: 0x22ccd0 - 0x22d7b0
void sub_0022CCD0_0x22ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CCD0_0x22ccd0");
#endif

    switch (ctx->pc) {
        case 0x22cd4cu: goto label_22cd4c;
        case 0x22cd90u: goto label_22cd90;
        case 0x22cdccu: goto label_22cdcc;
        case 0x22cdd8u: goto label_22cdd8;
        case 0x22ce04u: goto label_22ce04;
        case 0x22ce1cu: goto label_22ce1c;
        case 0x22ce2cu: goto label_22ce2c;
        case 0x22ce70u: goto label_22ce70;
        case 0x22ce9cu: goto label_22ce9c;
        case 0x22ceb8u: goto label_22ceb8;
        case 0x22cee8u: goto label_22cee8;
        case 0x22cef0u: goto label_22cef0;
        case 0x22cfb4u: goto label_22cfb4;
        case 0x22cfd4u: goto label_22cfd4;
        case 0x22d014u: goto label_22d014;
        case 0x22d01cu: goto label_22d01c;
        case 0x22d07cu: goto label_22d07c;
        case 0x22d088u: goto label_22d088;
        case 0x22d128u: goto label_22d128;
        case 0x22d150u: goto label_22d150;
        case 0x22d178u: goto label_22d178;
        case 0x22d180u: goto label_22d180;
        case 0x22d1acu: goto label_22d1ac;
        case 0x22d1e4u: goto label_22d1e4;
        case 0x22d26cu: goto label_22d26c;
        case 0x22d2b0u: goto label_22d2b0;
        case 0x22d2e4u: goto label_22d2e4;
        case 0x22d330u: goto label_22d330;
        case 0x22d42cu: goto label_22d42c;
        case 0x22d4e4u: goto label_22d4e4;
        case 0x22d530u: goto label_22d530;
        case 0x22d564u: goto label_22d564;
        case 0x22d5b0u: goto label_22d5b0;
        case 0x22d6a4u: goto label_22d6a4;
        case 0x22d6acu: goto label_22d6ac;
        case 0x22d6e0u: goto label_22d6e0;
        case 0x22d6ecu: goto label_22d6ec;
        case 0x22d76cu: goto label_22d76c;
        case 0x22d774u: goto label_22d774;
        case 0x22d77cu: goto label_22d77c;
        default: break;
    }

    ctx->pc = 0x22ccd0u;

    // 0x22ccd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x22ccd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x22ccd4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22ccd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22ccd8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22ccd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22ccdc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22ccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22cce0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22cce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22cce4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22cce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22cce8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22ccec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22ccecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22ccf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22ccf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ccf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ccf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22ccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22ccfc: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cd00: 0x8c830150  lw          $v1, 0x150($a0)
    ctx->pc = 0x22cd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x22cd04: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x22cd04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22cd08: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x22cd08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22cd0c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22cd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cd10: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x22cd10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x22cd14: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22cd14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22cd18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22cd18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22cd1c: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x22cd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22cd20: 0x278389e4  addiu       $v1, $gp, -0x761C
    ctx->pc = 0x22cd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937060));
    // 0x22cd24: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x22cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22cd28: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x22cd28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22cd2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22cd2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22cd30: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22cd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cd34: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x22cd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x22cd38: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x22cd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x22cd3c: 0x1460028f  bnez        $v1, . + 4 + (0x28F << 2)
    ctx->pc = 0x22CD3Cu;
    {
        const bool branch_taken_0x22cd3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cd3c) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22CD44u;
    // 0x22cd44: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x22CD44u;
    SET_GPR_U32(ctx, 31, 0x22CD4Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x22CD44u, 0x22CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD4Cu;
label_22cd4c:
    // 0x22cd4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22cd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22cd50: 0xa782953c  sh          $v0, -0x6AC4($gp)
    ctx->pc = 0x22cd50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939964), (uint16_t)GPR_U32(ctx, 2));
    // 0x22cd54: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cd58: 0x8c550150  lw          $s5, 0x150($v0)
    ctx->pc = 0x22cd58u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22cd5c: 0x86a3000a  lh          $v1, 0xA($s5)
    ctx->pc = 0x22cd5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x22cd60: 0xa7a300a4  sh          $v1, 0xA4($sp)
    ctx->pc = 0x22cd60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 164), (uint16_t)GPR_U32(ctx, 3));
    // 0x22cd64: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cd68: 0x8c430150  lw          $v1, 0x150($v0)
    ctx->pc = 0x22cd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22cd6c: 0x8462000c  lh          $v0, 0xC($v1)
    ctx->pc = 0x22cd6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x22cd70: 0xa7a200a6  sh          $v0, 0xA6($sp)
    ctx->pc = 0x22cd70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 166), (uint16_t)GPR_U32(ctx, 2));
    // 0x22cd74: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22cd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22cd78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22cd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22cd7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22cd7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cd80: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x22cd80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x22cd84: 0x27a800ad  addiu       $t0, $sp, 0xAD
    ctx->pc = 0x22cd84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x22cd88: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22CD88u;
    SET_GPR_U32(ctx, 31, 0x22CD90u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22CD88u, 0x22CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD90u;
label_22cd90:
    // 0x22cd90: 0xa3a200af  sb          $v0, 0xAF($sp)
    ctx->pc = 0x22cd90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 2));
    // 0x22cd94: 0x93a200af  lbu         $v0, 0xAF($sp)
    ctx->pc = 0x22cd94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x22cd98: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22cd98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cd9c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x22cd9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22cda0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22CDA0u;
    {
        const bool branch_taken_0x22cda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cda0) {
            ctx->pc = 0x22CDD8u;
            goto label_22cdd8;
        }
    }
    ctx->pc = 0x22CDA8u;
    // 0x22cda8: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x22cda8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x22cdac: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22cdacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cdb0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22cdb0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22cdb4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22CDB4u;
    {
        const bool branch_taken_0x22cdb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cdb4) {
            ctx->pc = 0x22CDD8u;
            goto label_22cdd8;
        }
    }
    ctx->pc = 0x22CDBCu;
    // 0x22cdbc: 0x93a400af  lbu         $a0, 0xAF($sp)
    ctx->pc = 0x22cdbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x22cdc0: 0x93a500ad  lbu         $a1, 0xAD($sp)
    ctx->pc = 0x22cdc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 173)));
    // 0x22cdc4: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x22CDC4u;
    SET_GPR_U32(ctx, 31, 0x22CDCCu);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x22CDC4u, 0x22CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDCCu;
label_22cdcc:
    // 0x22cdcc: 0xa7829528  sh          $v0, -0x6AD8($gp)
    ctx->pc = 0x22cdccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939944), (uint16_t)GPR_U32(ctx, 2));
    // 0x22cdd0: 0x1000026a  b           . + 4 + (0x26A << 2)
    ctx->pc = 0x22CDD0u;
    {
        const bool branch_taken_0x22cdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cdd0) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22CDD8u;
label_22cdd8:
    // 0x22cdd8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cddc: 0x8c430150  lw          $v1, 0x150($v0)
    ctx->pc = 0x22cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22cde0: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x22cde0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x22cde4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22cde4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cde8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cdec: 0x8c430150  lw          $v1, 0x150($v0)
    ctx->pc = 0x22cdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22cdf0: 0x9062005a  lbu         $v0, 0x5A($v1)
    ctx->pc = 0x22cdf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x22cdf4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22cdf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cdf8: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22cdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22cdfc: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x22CDFCu;
    SET_GPR_U32(ctx, 31, 0x22CE04u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x22CDFCu, 0x22CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE04u;
label_22ce04:
    // 0x22ce04: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x22ce04u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ce08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ce08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ce0c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x22ce0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22ce10: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x22ce10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x22ce14: 0xc08ba00  jal         func_22E800
    ctx->pc = 0x22CE14u;
    SET_GPR_U32(ctx, 31, 0x22CE1Cu);
    ctx->pc = 0x22E800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E800u, 0x22CE14u, 0x22CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE1Cu;
label_22ce1c:
    // 0x22ce1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22ce1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22ce20: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x22ce20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ce24: 0xc08d004  jal         func_234010
    ctx->pc = 0x22CE24u;
    SET_GPR_U32(ctx, 31, 0x22CE2Cu);
    ctx->pc = 0x234010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234010u, 0x22CE24u, 0x22CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE2Cu;
label_22ce2c:
    // 0x22ce2c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22ce2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ce30: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22ce30u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22ce34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ce38: 0x10a30250  beq         $a1, $v1, . + 4 + (0x250 << 2)
    ctx->pc = 0x22CE38u;
    {
        const bool branch_taken_0x22ce38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ce38) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22CE40u;
    // 0x22ce40: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22ce40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ce44: 0x84a60008  lh          $a2, 0x8($a1)
    ctx->pc = 0x22ce44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x22ce48: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x22ce48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22ce4c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x22ce4cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x22ce50: 0x14e00027  bnez        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x22CE50u;
    {
        const bool branch_taken_0x22ce50 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ce50) {
            ctx->pc = 0x22CEF0u;
            goto label_22cef0;
        }
    }
    ctx->pc = 0x22CE58u;
    // 0x22ce58: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x22ce58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22ce5c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x22ce5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ce60: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x22ce60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22ce64: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x22ce64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22ce68: 0xc08b5ec  jal         func_22D7B0
    ctx->pc = 0x22CE68u;
    SET_GPR_U32(ctx, 31, 0x22CE70u);
    ctx->pc = 0x22D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D7B0u, 0x22CE68u, 0x22CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE70u;
label_22ce70:
    // 0x22ce70: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ce70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ce74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ce74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ce78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ce7c: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22CE7Cu;
    {
        const bool branch_taken_0x22ce7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ce7c) {
            ctx->pc = 0x22CEF0u;
            goto label_22cef0;
        }
    }
    ctx->pc = 0x22CE84u;
    // 0x22ce84: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ce88: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22ce8c: 0x98450182  lwr         $a1, 0x182($v0)
    ctx->pc = 0x22ce8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 386); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x22ce90: 0x88450185  lwl         $a1, 0x185($v0)
    ctx->pc = 0x22ce90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 389); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x22ce94: 0xc08b80c  jal         func_22E030
    ctx->pc = 0x22CE94u;
    SET_GPR_U32(ctx, 31, 0x22CE9Cu);
    ctx->pc = 0x22E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E030u, 0x22CE94u, 0x22CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE9Cu;
label_22ce9c:
    // 0x22ce9c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22ce9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cea0: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22cea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22cea4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22cea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cea8: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x22cea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x22ceac: 0x27a800ad  addiu       $t0, $sp, 0xAD
    ctx->pc = 0x22ceacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x22ceb0: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22CEB0u;
    SET_GPR_U32(ctx, 31, 0x22CEB8u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22CEB0u, 0x22CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEB8u;
label_22ceb8:
    // 0x22ceb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22ceb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cebc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x22cebcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22cec0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22CEC0u;
    {
        const bool branch_taken_0x22cec0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cec0) {
            ctx->pc = 0x22CEF0u;
            goto label_22cef0;
        }
    }
    ctx->pc = 0x22CEC8u;
    // 0x22cec8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cecc: 0xa440017e  sh          $zero, 0x17E($v0)
    ctx->pc = 0x22ceccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ced0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22ced0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ced4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22ced4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ced8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22ced8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cedc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22cedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cee0: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x22CEE0u;
    SET_GPR_U32(ctx, 31, 0x22CEE8u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x22CEE0u, 0x22CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEE8u;
label_22cee8:
    // 0x22cee8: 0x10000224  b           . + 4 + (0x224 << 2)
    ctx->pc = 0x22CEE8u;
    {
        const bool branch_taken_0x22cee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cee8) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22CEF0u;
label_22cef0:
    // 0x22cef0: 0x9382953c  lbu         $v0, -0x6AC4($gp)
    ctx->pc = 0x22cef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939964)));
    // 0x22cef4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22cef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x22cef8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22cef8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22cefc: 0x3046003f  andi        $a2, $v0, 0x3F
    ctx->pc = 0x22cefcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x22cf00: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x22cf00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22cf04: 0xa3a200ae  sb          $v0, 0xAE($sp)
    ctx->pc = 0x22cf04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 174), (uint8_t)GPR_U32(ctx, 2));
    // 0x22cf08: 0x8f939540  lw          $s3, -0x6AC0($gp)
    ctx->pc = 0x22cf08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cf0c: 0x92620033  lbu         $v0, 0x33($s3)
    ctx->pc = 0x22cf0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x22cf10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22cf10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cf14: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22cf14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cf18: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x22cf18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x22cf1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22cf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cf20: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x22CF20u;
    {
        const bool branch_taken_0x22cf20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x22cf20) {
            ctx->pc = 0x22D01Cu;
            goto label_22d01c;
        }
    }
    ctx->pc = 0x22CF28u;
    // 0x22cf28: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cf2c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22cf2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22cf30: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22cf30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cf34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22cf34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22cf38: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x22CF38u;
    {
        const bool branch_taken_0x22cf38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cf38) {
            ctx->pc = 0x22D01Cu;
            goto label_22d01c;
        }
    }
    ctx->pc = 0x22CF40u;
    // 0x22cf40: 0x8f909540  lw          $s0, -0x6AC0($gp)
    ctx->pc = 0x22cf40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cf44: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x22cf44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22cf48: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22cf48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22cf4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22cf4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22cf50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22cf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22cf54: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22CF54u;
    {
        const bool branch_taken_0x22cf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cf54) {
            ctx->pc = 0x22CFA0u;
            goto label_22cfa0;
        }
    }
    ctx->pc = 0x22CF5Cu;
    // 0x22cf5c: 0x93a200ae  lbu         $v0, 0xAE($sp)
    ctx->pc = 0x22cf5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x22cf60: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22cf60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cf64: 0x8f909540  lw          $s0, -0x6AC0($gp)
    ctx->pc = 0x22cf64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cf68: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x22cf68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22cf6c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22cf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22cf70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22cf70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22cf74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22cf78: 0x28040  sll         $s0, $v0, 1
    ctx->pc = 0x22cf78u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22cf7c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x22cf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22cf80: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22cf80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22cf84: 0x24636370  addiu       $v1, $v1, 0x6370
    ctx->pc = 0x22cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25456));
    // 0x22cf88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22cf8c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22cf8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22cf90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22cf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cf94: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x22cf94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22cf98: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x22CF98u;
    {
        const bool branch_taken_0x22cf98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cf98) {
            ctx->pc = 0x22D01Cu;
            goto label_22d01c;
        }
    }
    ctx->pc = 0x22CFA0u;
label_22cfa0:
    // 0x22cfa0: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22cfa4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x22cfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22cfa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22cfa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cfac: 0xc08c730  jal         func_231CC0
    ctx->pc = 0x22CFACu;
    SET_GPR_U32(ctx, 31, 0x22CFB4u);
    ctx->pc = 0x231CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231CC0u, 0x22CFACu, 0x22CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFB4u;
label_22cfb4:
    // 0x22cfb4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22cfb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cfb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22cfb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22cfbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cfc0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22CFC0u;
    {
        const bool branch_taken_0x22cfc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22cfc0) {
            ctx->pc = 0x22D01Cu;
            goto label_22d01c;
        }
    }
    ctx->pc = 0x22CFC8u;
    // 0x22cfc8: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22cfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22cfcc: 0xc08babc  jal         func_22EAF0
    ctx->pc = 0x22CFCCu;
    SET_GPR_U32(ctx, 31, 0x22CFD4u);
    ctx->pc = 0x22EAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EAF0u, 0x22CFCCu, 0x22CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFD4u;
label_22cfd4:
    // 0x22cfd4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x22cfd4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cfd8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22cfd8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x22cfdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cfe0: 0x16a3000e  bne         $s5, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x22CFE0u;
    {
        const bool branch_taken_0x22cfe0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cfe0) {
            ctx->pc = 0x22D01Cu;
            goto label_22d01c;
        }
    }
    ctx->pc = 0x22CFE8u;
    // 0x22cfe8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x22cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22cfec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22cfecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cff0: 0xa4620160  sh          $v0, 0x160($v1)
    ctx->pc = 0x22cff0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x22cff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cff8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22cffc: 0xa462017e  sh          $v0, 0x17E($v1)
    ctx->pc = 0x22cffcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 382), (uint16_t)GPR_U32(ctx, 2));
    // 0x22d000: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22d000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22d004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22d008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d00c: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x22D00Cu;
    SET_GPR_U32(ctx, 31, 0x22D014u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x22D00Cu, 0x22D014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D014u;
label_22d014:
    // 0x22d014: 0x100001d9  b           . + 4 + (0x1D9 << 2)
    ctx->pc = 0x22D014u;
    {
        const bool branch_taken_0x22d014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d014) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D01Cu;
label_22d01c:
    // 0x22d01c: 0x93a300ae  lbu         $v1, 0xAE($sp)
    ctx->pc = 0x22d01cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x22d020: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x22d020u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22d024: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22d024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d028: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x22d028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x22d02c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22d02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d030: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d030u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d034: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x22d034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22d038: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22d038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d03c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22d03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d040: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d044: 0x24426370  addiu       $v0, $v0, 0x6370
    ctx->pc = 0x22d044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25456));
    // 0x22d048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d04c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x22d04cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x22d050: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22d050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d054: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x22d054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x22d058: 0x102001a4  beqz        $at, . + 4 + (0x1A4 << 2)
    ctx->pc = 0x22D058u;
    {
        const bool branch_taken_0x22d058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d058) {
            ctx->pc = 0x22D6ECu;
            goto label_22d6ec;
        }
    }
    ctx->pc = 0x22D060u;
    // 0x22d060: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22d060u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d064: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x22d064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x22d068: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22d068u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22d06c: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x22d06cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22d070: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22d070u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22d074: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22D074u;
    {
        const bool branch_taken_0x22d074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d074) {
            ctx->pc = 0x22D0CCu;
            goto label_22d0cc;
        }
    }
    ctx->pc = 0x22D07Cu;
label_22d07c:
    // 0x22d07c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22d07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d080: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x22D080u;
    SET_GPR_U32(ctx, 31, 0x22D088u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x22D080u, 0x22D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D088u;
label_22d088:
    // 0x22d088: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x22d088u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d08c: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x22d08cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x22d090: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22d090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d094: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d098: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22D098u;
    {
        const bool branch_taken_0x22d098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d098) {
            ctx->pc = 0x22D0BCu;
            goto label_22d0bc;
        }
    }
    ctx->pc = 0x22D0A0u;
    // 0x22d0a0: 0x92830054  lbu         $v1, 0x54($s4)
    ctx->pc = 0x22d0a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x22d0a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22d0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22d0a8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D0A8u;
    {
        const bool branch_taken_0x22d0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d0a8) {
            ctx->pc = 0x22D0BCu;
            goto label_22d0bc;
        }
    }
    ctx->pc = 0x22D0B0u;
    // 0x22d0b0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x22d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22d0b4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x22d0b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d0b8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22d0b8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_22d0bc:
    // 0x22d0bc: 0x0  nop
    ctx->pc = 0x22d0bcu;
    // NOP
    // 0x22d0c0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x22d0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22d0c4: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x22d0c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d0c8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22d0c8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_22d0cc:
    // 0x22d0cc: 0x0  nop
    ctx->pc = 0x22d0ccu;
    // NOP
    // 0x22d0d0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22d0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22d0d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d0d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d0d8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x22d0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22d0dc: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x22D0DCu;
    {
        const bool branch_taken_0x22d0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d0dc) {
            ctx->pc = 0x22D07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d07c;
        }
    }
    ctx->pc = 0x22D0E4u;
    // 0x22d0e4: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x22d0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x22d0e8: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x22D0E8u;
    {
        const bool branch_taken_0x22d0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d0e8) {
            ctx->pc = 0x22D180u;
            goto label_22d180;
        }
    }
    ctx->pc = 0x22D0F0u;
    // 0x22d0f0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x22d0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x22d0f4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x22d0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x22d0f8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22d0f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d0fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22d0fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22d100: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x22d100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x22d104: 0x31203  sra         $v0, $v1, 8
    ctx->pc = 0x22d104u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
    // 0x22d108: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d10c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x22d10cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d110: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22d110u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22d114: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22d114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22d118: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x22d118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x22d11c: 0x27a800ad  addiu       $t0, $sp, 0xAD
    ctx->pc = 0x22d11cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x22d120: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22D120u;
    SET_GPR_U32(ctx, 31, 0x22D128u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22D120u, 0x22D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D128u;
label_22d128:
    // 0x22d128: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d12c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x22d12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22d130: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x22D130u;
    {
        const bool branch_taken_0x22d130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d130) {
            ctx->pc = 0x22D180u;
            goto label_22d180;
        }
    }
    ctx->pc = 0x22D138u;
    // 0x22d138: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d13c: 0x87849538  lh          $a0, -0x6AC8($gp)
    ctx->pc = 0x22d13cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939960)));
    // 0x22d140: 0x8785953a  lh          $a1, -0x6AC6($gp)
    ctx->pc = 0x22d140u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939962)));
    // 0x22d144: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x22d144u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22d148: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x22D148u;
    SET_GPR_U32(ctx, 31, 0x22D150u);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x22D148u, 0x22D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D150u;
label_22d150:
    // 0x22d150: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x22d150u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d154: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d158: 0x12820009  beq         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22D158u;
    {
        const bool branch_taken_0x22d158 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d158) {
            ctx->pc = 0x22D180u;
            goto label_22d180;
        }
    }
    ctx->pc = 0x22D160u;
    // 0x22d160: 0x86830002  lh          $v1, 0x2($s4)
    ctx->pc = 0x22d160u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x22d164: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d168: 0xa4430174  sh          $v1, 0x174($v0)
    ctx->pc = 0x22d168u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x22d16c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22d16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d170: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x22D170u;
    SET_GPR_U32(ctx, 31, 0x22D178u);
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x22D170u, 0x22D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D178u;
label_22d178:
    // 0x22d178: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x22D178u;
    {
        const bool branch_taken_0x22d178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d178) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D180u;
label_22d180:
    // 0x22d180: 0x93a200ae  lbu         $v0, 0xAE($sp)
    ctx->pc = 0x22d180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x22d184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d188: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22d188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22d18c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22D18Cu;
    {
        const bool branch_taken_0x22d18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d18c) {
            ctx->pc = 0x22D1ACu;
            goto label_22d1ac;
        }
    }
    ctx->pc = 0x22D194u;
    // 0x22d194: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d198: 0x84420162  lh          $v0, 0x162($v0)
    ctx->pc = 0x22d198u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x22d19c: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x22d19cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d1a0: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x22d1a0u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x22d1a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22D1A4u;
    {
        const bool branch_taken_0x22d1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d1a4) {
            ctx->pc = 0x22D1D8u;
            goto label_22d1d8;
        }
    }
    ctx->pc = 0x22D1ACu;
label_22d1ac:
    // 0x22d1ac: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d1b0: 0x84420162  lh          $v0, 0x162($v0)
    ctx->pc = 0x22d1b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x22d1b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22d1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d1b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d1b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d1bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22d1c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d1c4: 0x24426ce0  addiu       $v0, $v0, 0x6CE0
    ctx->pc = 0x22d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27872));
    // 0x22d1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d1cc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x22d1ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d1d0: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x22d1d0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d1d4: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x22d1d4u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_22d1d8:
    // 0x22d1d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22d1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d1dc: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x22D1DCu;
    {
        const bool branch_taken_0x22d1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d1dc) {
            ctx->pc = 0x22D444u;
            goto label_22d444;
        }
    }
    ctx->pc = 0x22D1E4u;
label_22d1e4:
    // 0x22d1e4: 0x2371021  addu        $v0, $s1, $s7
    ctx->pc = 0x22d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x22d1e8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x22d1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x22d1ec: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22d1ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d1f0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22d1f0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22d1f4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x22d1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22d1f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d1f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d1fc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d200: 0x84630162  lh          $v1, 0x162($v1)
    ctx->pc = 0x22d200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 354)));
    // 0x22d204: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22d204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d208: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d208u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d20c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22d20cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d210: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22d210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22d214: 0x24636cb0  addiu       $v1, $v1, 0x6CB0
    ctx->pc = 0x22d214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27824));
    // 0x22d218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22d218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22d21c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x22d21cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d220: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22d220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d224: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d224u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d228: 0x10430082  beq         $v0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x22D228u;
    {
        const bool branch_taken_0x22d228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d228) {
            ctx->pc = 0x22D434u;
            goto label_22d434;
        }
    }
    ctx->pc = 0x22D230u;
    // 0x22d230: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x22d230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x22d234: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x22d234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22d238: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d238u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d23c: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x22d23cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x22d240: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22d240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22d244: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x22D244u;
    {
        const bool branch_taken_0x22d244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d244) {
            ctx->pc = 0x22D434u;
            goto label_22d434;
        }
    }
    ctx->pc = 0x22D24Cu;
    // 0x22d24c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d250: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22d250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22d254: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22d254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d258: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22d258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d25c: 0x24470196  addiu       $a3, $v0, 0x196
    ctx->pc = 0x22d25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 406));
    // 0x22d260: 0x27a800ad  addiu       $t0, $sp, 0xAD
    ctx->pc = 0x22d260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x22d264: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22D264u;
    SET_GPR_U32(ctx, 31, 0x22D26Cu);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22D264u, 0x22D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D26Cu;
label_22d26c:
    // 0x22d26c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d270: 0x1c400070  bgtz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x22D270u;
    {
        const bool branch_taken_0x22d270 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x22d270) {
            ctx->pc = 0x22D434u;
            goto label_22d434;
        }
    }
    ctx->pc = 0x22D278u;
    // 0x22d278: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x22d278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x22d27c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22D27Cu;
    {
        const bool branch_taken_0x22d27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d27c) {
            ctx->pc = 0x22D2A0u;
            goto label_22d2a0;
        }
    }
    ctx->pc = 0x22D284u;
    // 0x22d284: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d288: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x22d288u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d28c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22d28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d290: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d290u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d298: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22D298u;
    {
        const bool branch_taken_0x22d298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d298) {
            ctx->pc = 0x22D2B0u;
            goto label_22d2b0;
        }
    }
    ctx->pc = 0x22D2A0u;
label_22d2a0:
    // 0x22d2a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x22d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22d2a4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22d2a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d2a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22D2A8u;
    {
        const bool branch_taken_0x22d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d2a8) {
            ctx->pc = 0x22D2E8u;
            goto label_22d2e8;
        }
    }
    ctx->pc = 0x22D2B0u;
label_22d2b0:
    // 0x22d2b0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d2b4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d2b8: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22d2bc: 0x90630059  lbu         $v1, 0x59($v1)
    ctx->pc = 0x22d2bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x22d2c0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22d2c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22d2c4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d2c8: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x22d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x22d2cc: 0x9063005a  lbu         $v1, 0x5A($v1)
    ctx->pc = 0x22d2ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 90)));
    // 0x22d2d0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x22d2d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22d2d4: 0x98440196  lwr         $a0, 0x196($v0)
    ctx->pc = 0x22d2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 406); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x22d2d8: 0x88440199  lwl         $a0, 0x199($v0)
    ctx->pc = 0x22d2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 409); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x22d2dc: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x22D2DCu;
    SET_GPR_U32(ctx, 31, 0x22D2E4u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x22D2DCu, 0x22D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2E4u;
label_22d2e4:
    // 0x22d2e4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22d2e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22d2e8:
    // 0x22d2e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d2ec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22d2ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d2f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d2f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22d2f4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22d2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d2f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22d2fc: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22D2FCu;
    {
        const bool branch_taken_0x22d2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d2fc) {
            ctx->pc = 0x22D378u;
            goto label_22d378;
        }
    }
    ctx->pc = 0x22D304u;
    // 0x22d304: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22d304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22d308: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x22D308u;
    {
        const bool branch_taken_0x22d308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d308) {
            ctx->pc = 0x22D358u;
            goto label_22d358;
        }
    }
    ctx->pc = 0x22D310u;
    // 0x22d310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d314: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22D314u;
    {
        const bool branch_taken_0x22d314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d314) {
            ctx->pc = 0x22D33Cu;
            goto label_22d33c;
        }
    }
    ctx->pc = 0x22D31Cu;
    // 0x22d31c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22d320: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D320u;
    {
        const bool branch_taken_0x22d320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d320) {
            ctx->pc = 0x22D330u;
            goto label_22d330;
        }
    }
    ctx->pc = 0x22D328u;
    // 0x22d328: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x22D328u;
    {
        const bool branch_taken_0x22d328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d328) {
            ctx->pc = 0x22D3ECu;
            goto label_22d3ec;
        }
    }
    ctx->pc = 0x22D330u;
label_22d330:
    // 0x22d330: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22d330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22d334: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22d334u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d338: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d338u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22d33c:
    // 0x22d33c: 0x0  nop
    ctx->pc = 0x22d33cu;
    // NOP
    // 0x22d340: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22d340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d344: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d344u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d348: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d34c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22D34Cu;
    {
        const bool branch_taken_0x22d34c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d34c) {
            ctx->pc = 0x22D358u;
            goto label_22d358;
        }
    }
    ctx->pc = 0x22D354u;
    // 0x22d354: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22d354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d358:
    // 0x22d358: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x22d358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d35c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22d35cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22d360: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22d360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d364: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D364u;
    {
        const bool branch_taken_0x22d364 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d364) {
            ctx->pc = 0x22D378u;
            goto label_22d378;
        }
    }
    ctx->pc = 0x22D36Cu;
    // 0x22d36c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22d370: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x22d370u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d374: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d374u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22d378:
    // 0x22d378: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x22d378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d37c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22d37cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22d380: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22d380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d384: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D384u;
    {
        const bool branch_taken_0x22d384 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d384) {
            ctx->pc = 0x22D398u;
            goto label_22d398;
        }
    }
    ctx->pc = 0x22D38Cu;
    // 0x22d38c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d390: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x22d390u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d394: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d394u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22d398:
    // 0x22d398: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22d398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d39c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d39cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d3a0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d3a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22d3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22d3a8: 0x24636cb0  addiu       $v1, $v1, 0x6CB0
    ctx->pc = 0x22d3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27824));
    // 0x22d3ac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22d3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22d3b0: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x22d3b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22d3b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22d3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d3b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d3b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d3bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22d3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d3c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d3c4: 0x24426cd0  addiu       $v0, $v0, 0x6CD0
    ctx->pc = 0x22d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27856));
    // 0x22d3c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d3cc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x22d3ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d3d0: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x22d3d0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d3d4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22d3d4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x22d3d8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22d3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d3dc: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x22d3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x22d3e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d3e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d3e4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x22D3E4u;
    {
        const bool branch_taken_0x22d3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d3e4) {
            ctx->pc = 0x22D434u;
            goto label_22d434;
        }
    }
    ctx->pc = 0x22D3ECu;
label_22d3ec:
    // 0x22d3ec: 0x0  nop
    ctx->pc = 0x22d3ecu;
    // NOP
    // 0x22d3f0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d3f4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d3f8: 0x24650196  addiu       $a1, $v1, 0x196
    ctx->pc = 0x22d3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x22d3fc: 0x24470182  addiu       $a3, $v0, 0x182
    ctx->pc = 0x22d3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x22d400: 0x84a80000  lh          $t0, 0x0($a1)
    ctx->pc = 0x22d400u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22d404: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x22d404u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x22d408: 0xa4e80000  sh          $t0, 0x0($a3)
    ctx->pc = 0x22d408u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x22d40c: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x22d40cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22d410: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d414: 0xa440017e  sh          $zero, 0x17E($v0)
    ctx->pc = 0x22d414u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 0));
    // 0x22d418: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22d418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d41c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22d41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d420: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22d420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d424: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x22D424u;
    SET_GPR_U32(ctx, 31, 0x22D42Cu);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x22D424u, 0x22D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D42Cu;
label_22d42c:
    // 0x22d42c: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x22D42Cu;
    {
        const bool branch_taken_0x22d42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d42c) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D434u;
label_22d434:
    // 0x22d434: 0x0  nop
    ctx->pc = 0x22d434u;
    // NOP
    // 0x22d438: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x22d438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22d43c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22d43cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d440: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22d440u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_22d444:
    // 0x22d444: 0x0  nop
    ctx->pc = 0x22d444u;
    // NOP
    // 0x22d448: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22d448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22d44c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22d44cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22d450: 0x28850004  slti        $a1, $a0, 0x4
    ctx->pc = 0x22d450u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22d454: 0x14a0ff63  bnez        $a1, . + 4 + (-0x9D << 2)
    ctx->pc = 0x22D454u;
    {
        const bool branch_taken_0x22d454 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d454) {
            ctx->pc = 0x22D1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d1e4;
        }
    }
    ctx->pc = 0x22D45Cu;
    // 0x22d45c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d460: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x22d460u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d464: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22d464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d468: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d468u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d46c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22d470: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22D470u;
    {
        const bool branch_taken_0x22d470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d470) {
            ctx->pc = 0x22D4A4u;
            goto label_22d4a4;
        }
    }
    ctx->pc = 0x22D478u;
    // 0x22d478: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22d478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d47c: 0x84a20004  lh          $v0, 0x4($a1)
    ctx->pc = 0x22d47cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x22d480: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22d480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d484: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d484u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d488: 0x9782953c  lhu         $v0, -0x6AC4($gp)
    ctx->pc = 0x22d488u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939964)));
    // 0x22d48c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x22d48cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22d490: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x22d490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x22d494: 0x305e0003  andi        $fp, $v0, 0x3
    ctx->pc = 0x22d494u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x22d498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22d498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d49c: 0x17c40083  bne         $fp, $a0, . + 4 + (0x83 << 2)
    ctx->pc = 0x22D49Cu;
    {
        const bool branch_taken_0x22d49c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 4));
        if (branch_taken_0x22d49c) {
            ctx->pc = 0x22D6ACu;
            goto label_22d6ac;
        }
    }
    ctx->pc = 0x22D4A4u;
label_22d4a4:
    // 0x22d4a4: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x22d4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d4a8: 0x84a60162  lh          $a2, 0x162($a1)
    ctx->pc = 0x22d4a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 354)));
    // 0x22d4ac: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x22d4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x22d4b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d4b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d4b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22d4b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d4bc: 0x24426cb0  addiu       $v0, $v0, 0x6CB0
    ctx->pc = 0x22d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27824));
    // 0x22d4c0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x22d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d4c4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d4c8: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x22d4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x22d4cc: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x22d4ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22d4d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22d4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d4d4: 0x24670196  addiu       $a3, $v1, 0x196
    ctx->pc = 0x22d4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x22d4d8: 0x27a800ad  addiu       $t0, $sp, 0xAD
    ctx->pc = 0x22d4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x22d4dc: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22D4DCu;
    SET_GPR_U32(ctx, 31, 0x22D4E4u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22D4DCu, 0x22D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D4E4u;
label_22d4e4:
    // 0x22d4e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22d4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d4e8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x22d4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22d4ec: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x22D4ECu;
    {
        const bool branch_taken_0x22d4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d4ec) {
            ctx->pc = 0x22D6ACu;
            goto label_22d6ac;
        }
    }
    ctx->pc = 0x22D4F4u;
    // 0x22d4f4: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x22d4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x22d4f8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22D4F8u;
    {
        const bool branch_taken_0x22d4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d4f8) {
            ctx->pc = 0x22D51Cu;
            goto label_22d51c;
        }
    }
    ctx->pc = 0x22D500u;
    // 0x22d500: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d504: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x22d504u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d508: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22d508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d50c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d50cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d510: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22d510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d514: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22D514u;
    {
        const bool branch_taken_0x22d514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x22d514) {
            ctx->pc = 0x22D530u;
            goto label_22d530;
        }
    }
    ctx->pc = 0x22D51Cu;
label_22d51c:
    // 0x22d51c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x22d51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22d520: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x22d520u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22d524: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x22d524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d528: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22D528u;
    {
        const bool branch_taken_0x22d528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d528) {
            ctx->pc = 0x22D568u;
            goto label_22d568;
        }
    }
    ctx->pc = 0x22D530u;
label_22d530:
    // 0x22d530: 0x8f889540  lw          $t0, -0x6AC0($gp)
    ctx->pc = 0x22d530u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d534: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d538: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22d538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22d53c: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x22d53cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x22d540: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22d540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d544: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d548: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22d548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22d54c: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x22d54cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x22d550: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22d550u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d554: 0x99040196  lwr         $a0, 0x196($t0)
    ctx->pc = 0x22d554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 406); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x22d558: 0x89040199  lwl         $a0, 0x199($t0)
    ctx->pc = 0x22d558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 409); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x22d55c: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x22D55Cu;
    SET_GPR_U32(ctx, 31, 0x22D564u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x22D55Cu, 0x22D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D564u;
label_22d564:
    // 0x22d564: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22d564u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22d568:
    // 0x22d568: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d56c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22d56cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d570: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d570u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22d574: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22d574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d578: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22d57c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x22D57Cu;
    {
        const bool branch_taken_0x22d57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d57c) {
            ctx->pc = 0x22D5F4u;
            goto label_22d5f4;
        }
    }
    ctx->pc = 0x22D584u;
    // 0x22d584: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22d584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22d588: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22D588u;
    {
        const bool branch_taken_0x22d588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d588) {
            ctx->pc = 0x22D5D4u;
            goto label_22d5d4;
        }
    }
    ctx->pc = 0x22D590u;
    // 0x22d590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d594: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22D594u;
    {
        const bool branch_taken_0x22d594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d594) {
            ctx->pc = 0x22D5BCu;
            goto label_22d5bc;
        }
    }
    ctx->pc = 0x22D59Cu;
    // 0x22d59c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22d5a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D5A0u;
    {
        const bool branch_taken_0x22d5a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d5a0) {
            ctx->pc = 0x22D5B0u;
            goto label_22d5b0;
        }
    }
    ctx->pc = 0x22D5A8u;
    // 0x22d5a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22D5A8u;
    {
        const bool branch_taken_0x22d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d5a8) {
            ctx->pc = 0x22D668u;
            goto label_22d668;
        }
    }
    ctx->pc = 0x22D5B0u;
label_22d5b0:
    // 0x22d5b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22d5b4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22d5b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d5b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d5b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22d5bc:
    // 0x22d5bc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22d5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d5c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d5c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d5c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d5c8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22D5C8u;
    {
        const bool branch_taken_0x22d5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d5c8) {
            ctx->pc = 0x22D5D4u;
            goto label_22d5d4;
        }
    }
    ctx->pc = 0x22D5D0u;
    // 0x22d5d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22d5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d5d4:
    // 0x22d5d4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22d5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d5d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d5d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d5dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d5e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D5E0u;
    {
        const bool branch_taken_0x22d5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d5e0) {
            ctx->pc = 0x22D5F4u;
            goto label_22d5f4;
        }
    }
    ctx->pc = 0x22D5E8u;
    // 0x22d5e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22d5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22d5ec: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x22d5ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x22d5f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d5f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22d5f4:
    // 0x22d5f4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22d5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d5f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d5f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d5fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22d600: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D600u;
    {
        const bool branch_taken_0x22d600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d600) {
            ctx->pc = 0x22D614u;
            goto label_22d614;
        }
    }
    ctx->pc = 0x22D608u;
    // 0x22d608: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d60c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22d60cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d610: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22d610u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22d614:
    // 0x22d614: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22d614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22d618: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d618u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d61c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22d620: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d624: 0x24426cb0  addiu       $v0, $v0, 0x6CB0
    ctx->pc = 0x22d624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27824));
    // 0x22d628: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d62c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22d62cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d630: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22d630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d634: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22d634u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22d638: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x22d638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22d63c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22d640: 0x24636cd0  addiu       $v1, $v1, 0x6CD0
    ctx->pc = 0x22d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27856));
    // 0x22d644: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22d644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22d648: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x22d648u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d64c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x22d64cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d650: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x22d650u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x22d654: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22d654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22d658: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x22d658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x22d65c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d65cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d660: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22D660u;
    {
        const bool branch_taken_0x22d660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d660) {
            ctx->pc = 0x22D6ACu;
            goto label_22d6ac;
        }
    }
    ctx->pc = 0x22D668u;
label_22d668:
    // 0x22d668: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d66c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d670: 0x24630196  addiu       $v1, $v1, 0x196
    ctx->pc = 0x22d670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x22d674: 0x24440182  addiu       $a0, $v0, 0x182
    ctx->pc = 0x22d674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x22d678: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x22d678u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d67c: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x22d67cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x22d680: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x22d680u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x22d684: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x22d684u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x22d688: 0x8f869540  lw          $a2, -0x6AC0($gp)
    ctx->pc = 0x22d688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d68c: 0xa4c0017e  sh          $zero, 0x17E($a2)
    ctx->pc = 0x22d68cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 382), (uint16_t)GPR_U32(ctx, 0));
    // 0x22d690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22d690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22d694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22d698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d69c: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x22D69Cu;
    SET_GPR_U32(ctx, 31, 0x22D6A4u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x22D69Cu, 0x22D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6A4u;
label_22d6a4:
    // 0x22d6a4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x22D6A4u;
    {
        const bool branch_taken_0x22d6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d6a4) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D6ACu;
label_22d6ac:
    // 0x22d6ac: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d6b0: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x22d6b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d6b4: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x22d6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d6b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d6b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d6bc: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x22d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22d6c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d6c4: 0x24426380  addiu       $v0, $v0, 0x6380
    ctx->pc = 0x22d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25472));
    // 0x22d6c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d6cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22d6ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d6d0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22d6d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d6d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22d6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d6d8: 0xc08c924  jal         func_232490
    ctx->pc = 0x22D6D8u;
    SET_GPR_U32(ctx, 31, 0x22D6E0u);
    ctx->pc = 0x232490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232490u, 0x22D6D8u, 0x22D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6E0u;
label_22d6e0:
    // 0x22d6e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22d6e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d6e4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x22D6E4u;
    {
        const bool branch_taken_0x22d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d6e4) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D6ECu;
label_22d6ec:
    // 0x22d6ec: 0x93a200ae  lbu         $v0, 0xAE($sp)
    ctx->pc = 0x22d6ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x22d6f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22d6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d6f4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22d6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d6f8: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x22d6f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d6fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22d6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22d700: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d700u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d704: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x22d704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22d708: 0x39040  sll         $s2, $v1, 1
    ctx->pc = 0x22d708u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d70c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x22d70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x22d710: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x22d710u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x22d714: 0x26316370  addiu       $s1, $s1, 0x6370
    ctx->pc = 0x22d714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 25456));
    // 0x22d718: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x22d718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x22d71c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x22d71cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x22d720: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22d720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22d724: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22d724u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22d728: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x22D728u;
    {
        const bool branch_taken_0x22d728 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d728) {
            ctx->pc = 0x22D774u;
            goto label_22d774;
        }
    }
    ctx->pc = 0x22D730u;
    // 0x22d730: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d734: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x22d734u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d738: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22d738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d73c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22d73cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22d740: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x22d740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x22d744: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22d744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22d748: 0x24426380  addiu       $v0, $v0, 0x6380
    ctx->pc = 0x22d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25472));
    // 0x22d74c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d750: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x22d750u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d754: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x22d754u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22d758: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22d758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d75c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x22d75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d760: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x22d760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d764: 0xc08c924  jal         func_232490
    ctx->pc = 0x22D764u;
    SET_GPR_U32(ctx, 31, 0x22D76Cu);
    ctx->pc = 0x232490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232490u, 0x22D764u, 0x22D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D76Cu;
label_22d76c:
    // 0x22d76c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22D76Cu;
    {
        const bool branch_taken_0x22d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d76c) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D774u;
label_22d774:
    // 0x22d774: 0xc08bb60  jal         func_22ED80
    ctx->pc = 0x22D774u;
    SET_GPR_U32(ctx, 31, 0x22D77Cu);
    ctx->pc = 0x22ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ED80u, 0x22D774u, 0x22D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D77Cu;
label_22d77c:
    // 0x22d77c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22d77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22d780: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22d780u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22d784: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22d784u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22d788: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22d788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22d78c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22d78cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22d790: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22d790u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22d794: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22d794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d79c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d7a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d7a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d7a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x22d7a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x22d7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x22D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D7B0u;
}
