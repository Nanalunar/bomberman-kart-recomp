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

// Function: sub_0022D9B0
// Address: 0x22d9b0 - 0x22deb0
void sub_0022D9B0_0x22d9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D9B0_0x22d9b0");
#endif

    switch (ctx->pc) {
        case 0x22da30u: goto label_22da30;
        case 0x22da74u: goto label_22da74;
        case 0x22da90u: goto label_22da90;
        case 0x22dab0u: goto label_22dab0;
        case 0x22dad4u: goto label_22dad4;
        case 0x22daf8u: goto label_22daf8;
        case 0x22db5cu: goto label_22db5c;
        case 0x22dbc4u: goto label_22dbc4;
        case 0x22dc10u: goto label_22dc10;
        case 0x22dc30u: goto label_22dc30;
        case 0x22dc5cu: goto label_22dc5c;
        case 0x22dc6cu: goto label_22dc6c;
        case 0x22dcf0u: goto label_22dcf0;
        case 0x22dd28u: goto label_22dd28;
        case 0x22dda0u: goto label_22dda0;
        case 0x22ddd8u: goto label_22ddd8;
        case 0x22de48u: goto label_22de48;
        case 0x22de68u: goto label_22de68;
        default: break;
    }

    ctx->pc = 0x22d9b0u;

label_22d9b0:
    // 0x22d9b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x22d9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x22d9b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x22d9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x22d9b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22d9bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22d9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22d9c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22d9c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d9cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d9d0: 0xa7a40080  sh          $a0, 0x80($sp)
    ctx->pc = 0x22d9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 4));
    // 0x22d9d4: 0xa7a50090  sh          $a1, 0x90($sp)
    ctx->pc = 0x22d9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 5));
    // 0x22d9d8: 0xa7a600a0  sh          $a2, 0xA0($sp)
    ctx->pc = 0x22d9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 6));
    // 0x22d9dc: 0xa3a700b0  sb          $a3, 0xB0($sp)
    ctx->pc = 0x22d9dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 7));
    // 0x22d9e0: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22d9e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22d9e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22d9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d9e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d9e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d9ec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d9f0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d9f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d9f8: 0x84420182  lh          $v0, 0x182($v0)
    ctx->pc = 0x22d9f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x22d9fc: 0xa7a20078  sh          $v0, 0x78($sp)
    ctx->pc = 0x22d9fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 2));
    // 0x22da00: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22da00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22da04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22da04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22da08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22da08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22da0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22da0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22da10: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22da10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22da14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22da14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22da18: 0x84420184  lh          $v0, 0x184($v0)
    ctx->pc = 0x22da18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x22da1c: 0xa7a2007a  sh          $v0, 0x7A($sp)
    ctx->pc = 0x22da1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 122), (uint16_t)GPR_U32(ctx, 2));
    // 0x22da20: 0x87a40078  lh          $a0, 0x78($sp)
    ctx->pc = 0x22da20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22da24: 0x87a5007a  lh          $a1, 0x7A($sp)
    ctx->pc = 0x22da24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x22da28: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22DA28u;
    SET_GPR_U32(ctx, 31, 0x22DA30u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22DA28u, 0x22DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA30u;
label_22da30:
    // 0x22da30: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22da30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22da34: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22da34u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22da38: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22da38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da3c: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x22da3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22da40: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22da40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22da44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22da44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22da48: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22da48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22da4c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x22DA4Cu;
    {
        const bool branch_taken_0x22da4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22da4c) {
            ctx->pc = 0x22DAD4u;
            goto label_22dad4;
        }
    }
    ctx->pc = 0x22DA54u;
    // 0x22da54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22da54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22da58: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22DA58u;
    {
        const bool branch_taken_0x22da58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22da58) {
            ctx->pc = 0x22DAB0u;
            goto label_22dab0;
        }
    }
    ctx->pc = 0x22DA60u;
    // 0x22da60: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x22da60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x22da64: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DA64u;
    {
        const bool branch_taken_0x22da64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22da64) {
            ctx->pc = 0x22DA74u;
            goto label_22da74;
        }
    }
    ctx->pc = 0x22DA6Cu;
    // 0x22da6c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x22DA6Cu;
    {
        const bool branch_taken_0x22da6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22da6c) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DA74u;
label_22da74:
    // 0x22da74: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x22da74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22da78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22da78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22da7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22da7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da80: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x22da80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x22da84: 0x27a8007f  addiu       $t0, $sp, 0x7F
    ctx->pc = 0x22da84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x22da88: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22DA88u;
    SET_GPR_U32(ctx, 31, 0x22DA90u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22DA88u, 0x22DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA90u;
label_22da90:
    // 0x22da90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22da90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22da94: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x22da94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22da98: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x22DA98u;
    {
        const bool branch_taken_0x22da98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22da98) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DAA0u;
    // 0x22daa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22daa4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22daa4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22daa8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x22DAA8u;
    {
        const bool branch_taken_0x22daa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22daa8) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DAB0u;
label_22dab0:
    // 0x22dab0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22dab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22dab4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22dab4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22dab8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22dabc: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x22DABCu;
    {
        const bool branch_taken_0x22dabc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dabc) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DAC4u;
    // 0x22dac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dac8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22dac8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dacc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x22DACCu;
    {
        const bool branch_taken_0x22dacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dacc) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DAD4u;
label_22dad4:
    // 0x22dad4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22dad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22dad8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22dad8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22dadc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22dae0: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x22DAE0u;
    {
        const bool branch_taken_0x22dae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dae0) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DAE8u;
    // 0x22dae8: 0x87a40078  lh          $a0, 0x78($sp)
    ctx->pc = 0x22dae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22daec: 0x87a5007a  lh          $a1, 0x7A($sp)
    ctx->pc = 0x22daecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x22daf0: 0xc086ca8  jal         func_21B2A0
    ctx->pc = 0x22DAF0u;
    SET_GPR_U32(ctx, 31, 0x22DAF8u);
    ctx->pc = 0x21B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B2A0u, 0x22DAF0u, 0x22DAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DAF8u;
label_22daf8:
    // 0x22daf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22daf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dafc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22db00: 0x12420036  beq         $s2, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x22DB00u;
    {
        const bool branch_taken_0x22db00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x22db00) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DB08u;
    // 0x22db08: 0x86420024  lh          $v0, 0x24($s2)
    ctx->pc = 0x22db08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x22db0c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22db0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22db10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22db10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22db14: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x22db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x22db18: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22DB18u;
    {
        const bool branch_taken_0x22db18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22db18) {
            ctx->pc = 0x22DB50u;
            goto label_22db50;
        }
    }
    ctx->pc = 0x22DB20u;
    // 0x22db20: 0x86420024  lh          $v0, 0x24($s2)
    ctx->pc = 0x22db20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x22db24: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22db24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22db28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22db28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22db2c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x22db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22db30: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22DB30u;
    {
        const bool branch_taken_0x22db30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22db30) {
            ctx->pc = 0x22DB50u;
            goto label_22db50;
        }
    }
    ctx->pc = 0x22DB38u;
    // 0x22db38: 0x86420024  lh          $v0, 0x24($s2)
    ctx->pc = 0x22db38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x22db3c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22db3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22db40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22db40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22db44: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22db44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22db48: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22DB48u;
    {
        const bool branch_taken_0x22db48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22db48) {
            ctx->pc = 0x22DB5Cu;
            goto label_22db5c;
        }
    }
    ctx->pc = 0x22DB50u;
label_22db50:
    // 0x22db50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x22db50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22db54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x22DB54u;
    {
        const bool branch_taken_0x22db54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22db54) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DB5Cu;
label_22db5c:
    // 0x22db5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22db60: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x22db60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22db64: 0x86420024  lh          $v0, 0x24($s2)
    ctx->pc = 0x22db64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x22db68: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22db68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22db6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22db6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22db70: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x22db70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22db74: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22DB74u;
    {
        const bool branch_taken_0x22db74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22db74) {
            ctx->pc = 0x22DB98u;
            goto label_22db98;
        }
    }
    ctx->pc = 0x22DB7Cu;
    // 0x22db7c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22db80: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x22db80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x22db84: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22db84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22db88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22db88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22db8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22DB8Cu;
    {
        const bool branch_taken_0x22db8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22db8c) {
            ctx->pc = 0x22DB98u;
            goto label_22db98;
        }
    }
    ctx->pc = 0x22DB94u;
    // 0x22db94: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x22db94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22db98:
    // 0x22db98: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x22db98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22db9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dba0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22DBA0u;
    {
        const bool branch_taken_0x22dba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dba0) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DBA8u;
    // 0x22dba8: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x22dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22dbac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22dbb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22dbb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dbb4: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x22dbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x22dbb8: 0x27a8007f  addiu       $t0, $sp, 0x7F
    ctx->pc = 0x22dbb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x22dbbc: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x22DBBCu;
    SET_GPR_U32(ctx, 31, 0x22DBC4u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x22DBBCu, 0x22DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DBC4u;
label_22dbc4:
    // 0x22dbc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22dbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dbc8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x22dbc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22dbcc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DBCCu;
    {
        const bool branch_taken_0x22dbcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dbcc) {
            ctx->pc = 0x22DBDCu;
            goto label_22dbdc;
        }
    }
    ctx->pc = 0x22DBD4u;
    // 0x22dbd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dbd8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22dbd8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22dbdc:
    // 0x22dbdc: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x22dbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22dbe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22dbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dbe4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22DBE4u;
    {
        const bool branch_taken_0x22dbe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dbe4) {
            ctx->pc = 0x22DC10u;
            goto label_22dc10;
        }
    }
    ctx->pc = 0x22DBECu;
    // 0x22dbec: 0x87a30078  lh          $v1, 0x78($sp)
    ctx->pc = 0x22dbecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22dbf0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dbf4: 0xa4430196  sh          $v1, 0x196($v0)
    ctx->pc = 0x22dbf4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 406), (uint16_t)GPR_U32(ctx, 3));
    // 0x22dbf8: 0x87a3007a  lh          $v1, 0x7A($sp)
    ctx->pc = 0x22dbf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x22dbfc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dc00: 0xa4430198  sh          $v1, 0x198($v0)
    ctx->pc = 0x22dc00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 408), (uint16_t)GPR_U32(ctx, 3));
    // 0x22dc04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dc08: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x22DC08u;
    {
        const bool branch_taken_0x22dc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dc08) {
            ctx->pc = 0x22DE84u;
            goto label_22de84;
        }
    }
    ctx->pc = 0x22DC10u;
label_22dc10:
    // 0x22dc10: 0x87a20090  lh          $v0, 0x90($sp)
    ctx->pc = 0x22dc10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22dc14: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22dc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dc18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dc18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22dc1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22DC1Cu;
    {
        const bool branch_taken_0x22dc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22dc1c) {
            ctx->pc = 0x22DC30u;
            goto label_22dc30;
        }
    }
    ctx->pc = 0x22DC24u;
    // 0x22dc24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22dc24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc28: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x22DC28u;
    {
        const bool branch_taken_0x22dc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dc28) {
            ctx->pc = 0x22DE84u;
            goto label_22de84;
        }
    }
    ctx->pc = 0x22DC30u;
label_22dc30:
    // 0x22dc30: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dc34: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22dc38: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x22dc38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x22dc3c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22dc3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dc40: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dc44: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22dc48: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x22dc48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x22dc4c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22dc4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dc50: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x22dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22dc54: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x22DC54u;
    SET_GPR_U32(ctx, 31, 0x22DC5Cu);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x22DC54u, 0x22DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC5Cu;
label_22dc5c:
    // 0x22dc5c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22dc5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dc60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22dc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc64: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x22DC64u;
    {
        const bool branch_taken_0x22dc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dc64) {
            ctx->pc = 0x22DE70u;
            goto label_22de70;
        }
    }
    ctx->pc = 0x22DC6Cu;
label_22dc6c:
    // 0x22dc6c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x22dc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22dc70: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22dc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22dc74: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x22dc74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x22dc78: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22dc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22dc7c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22DC7Cu;
    {
        const bool branch_taken_0x22dc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dc7c) {
            ctx->pc = 0x22DCB4u;
            goto label_22dcb4;
        }
    }
    ctx->pc = 0x22DC84u;
    // 0x22dc84: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x22dc84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22dc88: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x22dc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22dc8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22dc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dc90: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22dc94: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22dc98: 0x24426cb0  addiu       $v0, $v0, 0x6CB0
    ctx->pc = 0x22dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27824));
    // 0x22dc9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22dca0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22dca0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22dca4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22dca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dca8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dca8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22dcac: 0x1482003c  bne         $a0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x22DCACu;
    {
        const bool branch_taken_0x22dcac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dcac) {
            ctx->pc = 0x22DDA0u;
            goto label_22dda0;
        }
    }
    ctx->pc = 0x22DCB4u;
label_22dcb4:
    // 0x22dcb4: 0x0  nop
    ctx->pc = 0x22dcb4u;
    // NOP
    // 0x22dcb8: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x22dcb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22dcbc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22dcbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dcc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22dcc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22dcc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22dcc8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22DCC8u;
    {
        const bool branch_taken_0x22dcc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22dcc8) {
            ctx->pc = 0x22DCF0u;
            goto label_22dcf0;
        }
    }
    ctx->pc = 0x22DCD0u;
    // 0x22dcd0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22dcd4: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x22DCD4u;
    {
        const bool branch_taken_0x22dcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22dcd4) {
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DCDCu;
    // 0x22dcdc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x22dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x22dce0: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x22DCE0u;
    {
        const bool branch_taken_0x22dce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22dce0) {
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DCE8u;
    // 0x22dce8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x22DCE8u;
    {
        const bool branch_taken_0x22dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dce8) {
            ctx->pc = 0x22DDA0u;
            goto label_22dda0;
        }
    }
    ctx->pc = 0x22DCF0u;
label_22dcf0:
    // 0x22dcf0: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22dcf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22dcf4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22dcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dcf8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dcf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22dcfc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22dd00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22dd04: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dd08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22dd0c: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x22dd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22dd10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22dd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dd14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22dd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd18: 0x24470182  addiu       $a3, $v0, 0x182
    ctx->pc = 0x22dd18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x22dd1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22dd1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dd20: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x22DD20u;
    SET_GPR_U32(ctx, 31, 0x22DD28u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x22DD20u, 0x22DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD28u;
label_22dd28:
    // 0x22dd28: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22dd28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dd2c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22dd2cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22dd30: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22dd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22dd34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22dd34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22dd38: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22dd3c: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x22DD3Cu;
    {
        const bool branch_taken_0x22dd3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dd3c) {
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DD44u;
    // 0x22dd44: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22dd44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22dd48: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22dd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dd4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dd4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22dd50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22dd54: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22dd54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22dd58: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dd5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22dd60: 0x84430182  lh          $v1, 0x182($v0)
    ctx->pc = 0x22dd60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x22dd64: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dd68: 0xa4430196  sh          $v1, 0x196($v0)
    ctx->pc = 0x22dd68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 406), (uint16_t)GPR_U32(ctx, 3));
    // 0x22dd6c: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22dd6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22dd70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22dd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dd74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dd74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22dd78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22dd7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22dd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22dd80: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dd84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22dd88: 0x84430184  lh          $v1, 0x184($v0)
    ctx->pc = 0x22dd88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x22dd8c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22dd90: 0xa4430198  sh          $v1, 0x198($v0)
    ctx->pc = 0x22dd90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 408), (uint16_t)GPR_U32(ctx, 3));
    // 0x22dd94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd98: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x22DD98u;
    {
        const bool branch_taken_0x22dd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dd98) {
            ctx->pc = 0x22DE84u;
            goto label_22de84;
        }
    }
    ctx->pc = 0x22DDA0u;
label_22dda0:
    // 0x22dda0: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22dda0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22dda4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22dda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dda8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dda8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ddac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22ddb0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ddb4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ddb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ddbc: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x22ddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x22ddc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22ddc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ddc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22ddc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ddc8: 0x24470182  addiu       $a3, $v0, 0x182
    ctx->pc = 0x22ddc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x22ddcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22ddccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ddd0: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x22DDD0u;
    SET_GPR_U32(ctx, 31, 0x22DDD8u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x22DDD0u, 0x22DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDD8u;
label_22ddd8:
    // 0x22ddd8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22ddd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dddc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22dddcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22dde0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x22dde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22dde4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22dde4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22dde8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22DDE8u;
    {
        const bool branch_taken_0x22dde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dde8) {
            ctx->pc = 0x22DE04u;
            goto label_22de04;
        }
    }
    ctx->pc = 0x22DDF0u;
    // 0x22ddf0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22ddf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22ddf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ddf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ddf8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22ddfc: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x22DDFCu;
    {
        const bool branch_taken_0x22ddfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ddfc) {
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DE04u;
label_22de04:
    // 0x22de04: 0x0  nop
    ctx->pc = 0x22de04u;
    // NOP
    // 0x22de08: 0x87a20090  lh          $v0, 0x90($sp)
    ctx->pc = 0x22de08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22de0c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22de0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22de10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22de10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22de14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22de14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22de18: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22de18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22de1c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22de1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22de20: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22de20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22de24: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22de24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22de28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22de28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22de2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22de30: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x22de30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22de34: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x22de34u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x22de38: 0x87a40080  lh          $a0, 0x80($sp)
    ctx->pc = 0x22de38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22de3c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22de3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22de40: 0xc08b66c  jal         func_22D9B0
    ctx->pc = 0x22DE40u;
    SET_GPR_U32(ctx, 31, 0x22DE48u);
    ctx->pc = 0x22D9B0u;
    goto label_22d9b0;
    ctx->pc = 0x22DE48u;
label_22de48:
    // 0x22de48: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22de48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22de4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22de4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22de50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22de54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22DE54u;
    {
        const bool branch_taken_0x22de54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22de54) {
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DE5Cu;
    // 0x22de5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22de60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22DE60u;
    {
        const bool branch_taken_0x22de60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22de60) {
            ctx->pc = 0x22DE84u;
            goto label_22de84;
        }
    }
    ctx->pc = 0x22DE68u;
label_22de68:
    // 0x22de68: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x22de68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22de6c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22de6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22de70:
    // 0x22de70: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22de70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22de74: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22de74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22de78: 0x1440ff7c  bnez        $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x22DE78u;
    {
        const bool branch_taken_0x22de78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22de78) {
            ctx->pc = 0x22DC6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dc6c;
        }
    }
    ctx->pc = 0x22DE80u;
    // 0x22de80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22de80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22de84:
    // 0x22de84: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x22de84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22de88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22de88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22de8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22de8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22de90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22de90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22de94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22de94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22de98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22de98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22de9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22de9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dea0: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x22dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x22dea4: 0x3e00008  jr          $ra
    ctx->pc = 0x22DEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DEACu;
    // 0x22deac: 0x0  nop
    ctx->pc = 0x22deacu;
    // NOP
    ctx->pc = 0x22deb0u;
}
