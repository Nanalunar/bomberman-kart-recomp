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

// Function: sub_002389E0
// Address: 0x2389e0 - 0x238be0
void sub_002389E0_0x2389e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002389E0_0x2389e0");
#endif

    switch (ctx->pc) {
        case 0x238a50u: goto label_238a50;
        case 0x238aa4u: goto label_238aa4;
        case 0x238ab0u: goto label_238ab0;
        case 0x238ad8u: goto label_238ad8;
        case 0x238b04u: goto label_238b04;
        case 0x238b4cu: goto label_238b4c;
        case 0x238b7cu: goto label_238b7c;
        default: break;
    }

    ctx->pc = 0x2389e0u;

    // 0x2389e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2389e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2389e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2389e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2389e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2389e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2389ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2389ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2389f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2389f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2389f4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2389f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2389f8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2389f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2389fc: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x2389fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x238a00: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x238a00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238a04: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x238a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238a08: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x238a08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x238a0c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x238a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238a10: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x238a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x238a14: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x238a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238a18: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238a1c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x238a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x238a20: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x238a20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238a24: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x238a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238a28: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x238a28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x238a2c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x238a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238a30: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x238a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x238a34: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x238a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238a38: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238a3c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x238a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x238a40: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x238a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238a44: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238a44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238a48: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x238A48u;
    SET_GPR_U32(ctx, 31, 0x238A50u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x238A48u, 0x238A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238A50u;
label_238a50:
    // 0x238a50: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x238a50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238a54: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x238a54u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x238a58: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x238a58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238a5c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238a5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238a60: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x238a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238a64: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x238A64u;
    {
        const bool branch_taken_0x238a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238a64) {
            ctx->pc = 0x238A80u;
            goto label_238a80;
        }
    }
    ctx->pc = 0x238A6Cu;
    // 0x238a6c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x238a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238a70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238a70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238a74: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x238a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x238a78: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x238A78u;
    {
        const bool branch_taken_0x238a78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x238a78) {
            ctx->pc = 0x238AB0u;
            goto label_238ab0;
        }
    }
    ctx->pc = 0x238A80u;
label_238a80:
    // 0x238a80: 0x86030040  lh          $v1, 0x40($s0)
    ctx->pc = 0x238a80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x238a84: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238a88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238a88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238a8c: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x238A8Cu;
    {
        const bool branch_taken_0x238a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x238a8c) {
            ctx->pc = 0x238BC0u;
            goto label_238bc0;
        }
    }
    ctx->pc = 0x238A94u;
    // 0x238a94: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x238a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238a98: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238a9c: 0xc08259c  jal         func_209670
    ctx->pc = 0x238A9Cu;
    SET_GPR_U32(ctx, 31, 0x238AA4u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x238A9Cu, 0x238AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238AA4u;
label_238aa4:
    // 0x238aa4: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x238aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x238aa8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x238AA8u;
    {
        const bool branch_taken_0x238aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238aa8) {
            ctx->pc = 0x238BC0u;
            goto label_238bc0;
        }
    }
    ctx->pc = 0x238AB0u;
label_238ab0:
    // 0x238ab0: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x238ab0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x238ab4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x238ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238ab8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238ab8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238abc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238ac0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x238AC0u;
    {
        const bool branch_taken_0x238ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x238ac0) {
            ctx->pc = 0x238AE0u;
            goto label_238ae0;
        }
    }
    ctx->pc = 0x238AC8u;
    // 0x238ac8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x238ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238acc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238ad0: 0xc082584  jal         func_209610
    ctx->pc = 0x238AD0u;
    SET_GPR_U32(ctx, 31, 0x238AD8u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x238AD0u, 0x238AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238AD8u;
label_238ad8:
    // 0x238ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238adc: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x238adcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
label_238ae0:
    // 0x238ae0: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x238ae0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238ae4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238ae8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238ae8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238aec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x238aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x238af0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x238af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238af4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x238af4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x238af8: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x238af8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238afc: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x238AFCu;
    SET_GPR_U32(ctx, 31, 0x238B04u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x238AFCu, 0x238B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238B04u;
label_238b04:
    // 0x238b04: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x238b04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238b08: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x238b08u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x238b0c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x238b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238b10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238b10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238b14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238b18: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x238B18u;
    {
        const bool branch_taken_0x238b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238b18) {
            ctx->pc = 0x238B4Cu;
            goto label_238b4c;
        }
    }
    ctx->pc = 0x238B20u;
    // 0x238b20: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x238b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x238b24: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x238B24u;
    {
        const bool branch_taken_0x238b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238b24) {
            ctx->pc = 0x238B4Cu;
            goto label_238b4c;
        }
    }
    ctx->pc = 0x238B2Cu;
    // 0x238b2c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x238b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x238b30: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x238B30u;
    {
        const bool branch_taken_0x238b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238b30) {
            ctx->pc = 0x238B4Cu;
            goto label_238b4c;
        }
    }
    ctx->pc = 0x238B38u;
    // 0x238b38: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x238b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238b3c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x238B3Cu;
    {
        const bool branch_taken_0x238b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238b3c) {
            ctx->pc = 0x238B4Cu;
            goto label_238b4c;
        }
    }
    ctx->pc = 0x238B44u;
    // 0x238b44: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x238B44u;
    {
        const bool branch_taken_0x238b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238b44) {
            ctx->pc = 0x238B7Cu;
            goto label_238b7c;
        }
    }
    ctx->pc = 0x238B4Cu;
label_238b4c:
    // 0x238b4c: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x238b4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x238b50: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x238b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238b54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238b54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238b58: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x238b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x238b5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238b60: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x238b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x238b64: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x238b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x238b68: 0x246309f0  addiu       $v1, $v1, 0x9F0
    ctx->pc = 0x238b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2544));
    // 0x238b6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238b70: 0x24720003  addiu       $s2, $v1, 0x3
    ctx->pc = 0x238b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x238b74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x238B74u;
    {
        const bool branch_taken_0x238b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238b74) {
            ctx->pc = 0x238BA0u;
            goto label_238ba0;
        }
    }
    ctx->pc = 0x238B7Cu;
label_238b7c:
    // 0x238b7c: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x238b7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x238b80: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x238b80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238b84: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238b84u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238b88: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x238b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x238b8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238b90: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x238b90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x238b94: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x238b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x238b98: 0x246309f0  addiu       $v1, $v1, 0x9F0
    ctx->pc = 0x238b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2544));
    // 0x238b9c: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x238b9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_238ba0:
    // 0x238ba0: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x238ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x238ba4: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x238ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x238ba8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x238ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x238bac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x238bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x238bb0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x238bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x238bb4: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x238bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238bb8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x238bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x238bbc: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x238bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_238bc0:
    // 0x238bc0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x238bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238bc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238bc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238bcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238bd0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x238bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x238bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x238BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238BDCu;
    // 0x238bdc: 0x0  nop
    ctx->pc = 0x238bdcu;
    // NOP
    ctx->pc = 0x238be0u;
}
