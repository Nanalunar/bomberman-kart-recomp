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

// Function: sub_00239950
// Address: 0x239950 - 0x239c30
void sub_00239950_0x239950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239950_0x239950");
#endif

    switch (ctx->pc) {
        case 0x2399f0u: goto label_2399f0;
        case 0x239a34u: goto label_239a34;
        case 0x239a78u: goto label_239a78;
        case 0x239aa0u: goto label_239aa0;
        case 0x239b90u: goto label_239b90;
        case 0x239bc8u: goto label_239bc8;
        default: break;
    }

    ctx->pc = 0x239950u;

    // 0x239950: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x239950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x239954: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x239954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x239958: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x239958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23995c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23995cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x239960: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x239960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x239964: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x239964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x239968: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x239968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23996c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23996cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x239970: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x239970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x239974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x239978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x239978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23997c: 0xa7a400a0  sh          $a0, 0xA0($sp)
    ctx->pc = 0x23997cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x239980: 0xa7a500b0  sh          $a1, 0xB0($sp)
    ctx->pc = 0x239980u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 5));
    // 0x239984: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x239984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x239988: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x239988u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23998c: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x23998cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x239990: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239994: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239994u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239998: 0x1840007d  blez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x239998u;
    {
        const bool branch_taken_0x239998 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x239998) {
            ctx->pc = 0x239B90u;
            goto label_239b90;
        }
    }
    ctx->pc = 0x2399A0u;
    // 0x2399a0: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x2399a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2399a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2399a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2399a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2399a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2399ac: 0x18400078  blez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x2399ACu;
    {
        const bool branch_taken_0x2399ac = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2399ac) {
            ctx->pc = 0x239B90u;
            goto label_239b90;
        }
    }
    ctx->pc = 0x2399B4u;
    // 0x2399b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2399b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2399b8: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x2399b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2399bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2399bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2399c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2399c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2399c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2399c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2399c8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2399c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2399cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2399ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2399d0: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x2399d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2399d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2399d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2399d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2399d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2399dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2399dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2399e0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2399e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2399e4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2399e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2399e8: 0xc08e5bc  jal         func_2396F0
    ctx->pc = 0x2399E8u;
    SET_GPR_U32(ctx, 31, 0x2399F0u);
    ctx->pc = 0x2396F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396F0u, 0x2399E8u, 0x2399F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2399F0u;
label_2399f0:
    // 0x2399f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2399f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2399f4: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x2399f4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2399f8: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x2399f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2399fc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2399fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x239a00: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239A00u;
    {
        const bool branch_taken_0x239a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239a00) {
            ctx->pc = 0x239A10u;
            goto label_239a10;
        }
    }
    ctx->pc = 0x239A08u;
    // 0x239a08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x239a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x239a0c: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x239a0cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_239a10:
    // 0x239a10: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x239a10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x239a14: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239a18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239a18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239a1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x239a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x239a20: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x239a20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239a24: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x239a24u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x239a28: 0x87a400a0  lh          $a0, 0xA0($sp)
    ctx->pc = 0x239a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x239a2c: 0xc08e5bc  jal         func_2396F0
    ctx->pc = 0x239A2Cu;
    SET_GPR_U32(ctx, 31, 0x239A34u);
    ctx->pc = 0x2396F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396F0u, 0x239A2Cu, 0x239A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A34u;
label_239a34:
    // 0x239a34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x239a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239a38: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x239a38u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239a3c: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x239a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x239a40: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x239a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x239a44: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239A44u;
    {
        const bool branch_taken_0x239a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239a44) {
            ctx->pc = 0x239A54u;
            goto label_239a54;
        }
    }
    ctx->pc = 0x239A4Cu;
    // 0x239a4c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x239a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x239a50: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x239a50u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_239a54:
    // 0x239a54: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x239a54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x239a58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239a5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239a5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239a60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x239a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x239a64: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x239a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239a68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239a68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239a6c: 0x87a500b0  lh          $a1, 0xB0($sp)
    ctx->pc = 0x239a6cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x239a70: 0xc08e5bc  jal         func_2396F0
    ctx->pc = 0x239A70u;
    SET_GPR_U32(ctx, 31, 0x239A78u);
    ctx->pc = 0x2396F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396F0u, 0x239A70u, 0x239A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A78u;
label_239a78:
    // 0x239a78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x239a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239a7c: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x239a7cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239a80: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x239a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x239a84: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x239a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x239a88: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x239A88u;
    {
        const bool branch_taken_0x239a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239a88) {
            ctx->pc = 0x239B5Cu;
            goto label_239b5c;
        }
    }
    ctx->pc = 0x239A90u;
    // 0x239a90: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x239a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x239a94: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x239a94u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239a98: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x239A98u;
    {
        const bool branch_taken_0x239a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239a98) {
            ctx->pc = 0x239B5Cu;
            goto label_239b5c;
        }
    }
    ctx->pc = 0x239AA0u;
label_239aa0:
    // 0x239aa0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x239aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239aa4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239aa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239aa8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x239aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x239aac: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x239aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x239ab0: 0x2442f0d0  addiu       $v0, $v0, -0xF30
    ctx->pc = 0x239ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963408));
    // 0x239ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x239ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x239ab8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x239ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x239abc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x239abcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x239ac0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x239ac0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239ac4: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x239ac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x239ac8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x239ac8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239acc: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x239accu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x239ad0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x239ad0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239ad4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x239ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x239ad8: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x239ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x239adc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239ADCu;
    {
        const bool branch_taken_0x239adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239adc) {
            ctx->pc = 0x239AF4u;
            goto label_239af4;
        }
    }
    ctx->pc = 0x239AE4u;
    // 0x239ae4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x239ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x239ae8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x239ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x239aec: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x239AECu;
    {
        const bool branch_taken_0x239aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239aec) {
            ctx->pc = 0x239B4Cu;
            goto label_239b4c;
        }
    }
    ctx->pc = 0x239AF4u;
label_239af4:
    // 0x239af4: 0x0  nop
    ctx->pc = 0x239af4u;
    // NOP
    // 0x239af8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x239af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x239afc: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x239afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x239b00: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239B00u;
    {
        const bool branch_taken_0x239b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239b00) {
            ctx->pc = 0x239B18u;
            goto label_239b18;
        }
    }
    ctx->pc = 0x239B08u;
    // 0x239b08: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x239b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x239b0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x239b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x239b10: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x239B10u;
    {
        const bool branch_taken_0x239b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239b10) {
            ctx->pc = 0x239B4Cu;
            goto label_239b4c;
        }
    }
    ctx->pc = 0x239B18u;
label_239b18:
    // 0x239b18: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x239b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x239b1c: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x239b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x239b20: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239B20u;
    {
        const bool branch_taken_0x239b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239b20) {
            ctx->pc = 0x239B38u;
            goto label_239b38;
        }
    }
    ctx->pc = 0x239B28u;
    // 0x239b28: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x239b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x239b2c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x239b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x239b30: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239B30u;
    {
        const bool branch_taken_0x239b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239b30) {
            ctx->pc = 0x239B4Cu;
            goto label_239b4c;
        }
    }
    ctx->pc = 0x239B38u;
label_239b38:
    // 0x239b38: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x239b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x239b3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x239b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239b40: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x239b40u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x239b44: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x239B44u;
    {
        const bool branch_taken_0x239b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239b44) {
            ctx->pc = 0x239BF8u;
            goto label_239bf8;
        }
    }
    ctx->pc = 0x239B4Cu;
label_239b4c:
    // 0x239b4c: 0x0  nop
    ctx->pc = 0x239b4cu;
    // NOP
    // 0x239b50: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x239b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x239b54: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x239b54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239b58: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239b58u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_239b5c:
    // 0x239b5c: 0x0  nop
    ctx->pc = 0x239b5cu;
    // NOP
    // 0x239b60: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x239b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239b64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239b64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239b68: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x239b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x239b6c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x239b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x239b70: 0x2442f0d0  addiu       $v0, $v0, -0xF30
    ctx->pc = 0x239b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963408));
    // 0x239b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x239b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x239b78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x239b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x239b7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x239b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x239b80: 0x1462ffc7  bne         $v1, $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x239B80u;
    {
        const bool branch_taken_0x239b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239b80) {
            ctx->pc = 0x239AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239aa0;
        }
    }
    ctx->pc = 0x239B88u;
    // 0x239b88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x239B88u;
    {
        const bool branch_taken_0x239b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239b88) {
            ctx->pc = 0x239BF8u;
            goto label_239bf8;
        }
    }
    ctx->pc = 0x239B90u;
label_239b90:
    // 0x239b90: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x239b90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x239b94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239b98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239b98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239b9c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x239B9Cu;
    {
        const bool branch_taken_0x239b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239b9c) {
            ctx->pc = 0x239BC8u;
            goto label_239bc8;
        }
    }
    ctx->pc = 0x239BA4u;
    // 0x239ba4: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x239ba4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x239ba8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239bac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239bacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239bb0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239BB0u;
    {
        const bool branch_taken_0x239bb0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x239bb0) {
            ctx->pc = 0x239BC8u;
            goto label_239bc8;
        }
    }
    ctx->pc = 0x239BB8u;
    // 0x239bb8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x239bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x239bbc: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x239bbcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x239bc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x239BC0u;
    {
        const bool branch_taken_0x239bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239bc0) {
            ctx->pc = 0x239BF8u;
            goto label_239bf8;
        }
    }
    ctx->pc = 0x239BC8u;
label_239bc8:
    // 0x239bc8: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x239bc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x239bcc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239bd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239bd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239bd4: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x239BD4u;
    {
        const bool branch_taken_0x239bd4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x239bd4) {
            ctx->pc = 0x239BF8u;
            goto label_239bf8;
        }
    }
    ctx->pc = 0x239BDCu;
    // 0x239bdc: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x239bdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x239be0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239be4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239be4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239be8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239BE8u;
    {
        const bool branch_taken_0x239be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239be8) {
            ctx->pc = 0x239BF8u;
            goto label_239bf8;
        }
    }
    ctx->pc = 0x239BF0u;
    // 0x239bf0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x239bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x239bf4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x239bf4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_239bf8:
    // 0x239bf8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x239bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bfc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x239bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239c00: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x239c00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x239c04: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x239c04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x239c08: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x239c08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x239c0c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x239c0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239c10: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x239c10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239c14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x239c14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239c18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x239c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239c1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239c20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239c24: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x239c24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x239c28: 0x3e00008  jr          $ra
    ctx->pc = 0x239C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239C30u;
}
