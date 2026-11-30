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

// Function: sub_00237960
// Address: 0x237960 - 0x237cb0
void sub_00237960_0x237960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237960_0x237960");
#endif

    switch (ctx->pc) {
        case 0x2379a0u: goto label_2379a0;
        case 0x2379f4u: goto label_2379f4;
        case 0x237a7cu: goto label_237a7c;
        case 0x237ac8u: goto label_237ac8;
        case 0x237b7cu: goto label_237b7c;
        case 0x237ba8u: goto label_237ba8;
        case 0x237bccu: goto label_237bcc;
        case 0x237bd8u: goto label_237bd8;
        case 0x237be8u: goto label_237be8;
        default: break;
    }

    ctx->pc = 0x237960u;

    // 0x237960: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x237960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x237964: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x237964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x237968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x237968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23796c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x237970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237974: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x237974u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x237978: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x237978u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x23797c: 0xa7a60060  sh          $a2, 0x60($sp)
    ctx->pc = 0x23797cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x237980: 0x878395d8  lh          $v1, -0x6A28($gp)
    ctx->pc = 0x237980u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x237984: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237988: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237988u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23798c: 0x28610051  slti        $at, $v1, 0x51
    ctx->pc = 0x23798cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x237990: 0x102000be  beqz        $at, . + 4 + (0xBE << 2)
    ctx->pc = 0x237990u;
    {
        const bool branch_taken_0x237990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x237990) {
            ctx->pc = 0x237C8Cu;
            goto label_237c8c;
        }
    }
    ctx->pc = 0x237998u;
    // 0x237998: 0xc086800  jal         func_21A000
    ctx->pc = 0x237998u;
    SET_GPR_U32(ctx, 31, 0x2379A0u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x237998u, 0x2379A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2379A0u;
label_2379a0:
    // 0x2379a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2379a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2379a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2379a8: 0x120300b8  beq         $s0, $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x2379A8u;
    {
        const bool branch_taken_0x2379a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2379a8) {
            ctx->pc = 0x237C8Cu;
            goto label_237c8c;
        }
    }
    ctx->pc = 0x2379B0u;
    // 0x2379b0: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2379b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2379b4: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x2379b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2379b8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x2379b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2379bc: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2379bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2379c0: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x2379c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2379c4: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x2379c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x2379c8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2379c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2379cc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2379ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2379d0: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x2379d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2379d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2379d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2379d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2379d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2379dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2379dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2379e0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2379e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2379e4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2379e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2379e8: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2379e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2379ec: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2379ECu;
    SET_GPR_U32(ctx, 31, 0x2379F4u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2379ECu, 0x2379F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2379F4u;
label_2379f4:
    // 0x2379f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2379f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2379f8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2379f8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2379fc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2379fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x237a00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237a00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237a04: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x237a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237a08: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x237A08u;
    {
        const bool branch_taken_0x237a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237a08) {
            ctx->pc = 0x237A4Cu;
            goto label_237a4c;
        }
    }
    ctx->pc = 0x237A10u;
    // 0x237a10: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x237a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x237a14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237a14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237a18: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x237a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x237a1c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x237A1Cu;
    {
        const bool branch_taken_0x237a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237a1c) {
            ctx->pc = 0x237A4Cu;
            goto label_237a4c;
        }
    }
    ctx->pc = 0x237A24u;
    // 0x237a24: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x237a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x237a28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237a28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237a2c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x237a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x237a30: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x237A30u;
    {
        const bool branch_taken_0x237a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237a30) {
            ctx->pc = 0x237A4Cu;
            goto label_237a4c;
        }
    }
    ctx->pc = 0x237A38u;
    // 0x237a38: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x237a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x237a3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237a3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237a44: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x237A44u;
    {
        const bool branch_taken_0x237a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x237a44) {
            ctx->pc = 0x237A7Cu;
            goto label_237a7c;
        }
    }
    ctx->pc = 0x237A4Cu;
label_237a4c:
    // 0x237a4c: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x237a4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x237a50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237a54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237a54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237a58: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x237a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x237a5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237a60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x237a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x237a64: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x237a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x237a68: 0x24420740  addiu       $v0, $v0, 0x740
    ctx->pc = 0x237a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1856));
    // 0x237a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237a70: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x237a70u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x237a74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x237A74u;
    {
        const bool branch_taken_0x237a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237a74) {
            ctx->pc = 0x237AA8u;
            goto label_237aa8;
        }
    }
    ctx->pc = 0x237A7Cu;
label_237a7c:
    // 0x237a7c: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x237a7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x237a80: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237a84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237a84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237a88: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x237a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x237a8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237a90: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x237a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x237a94: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x237a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x237a98: 0x24420740  addiu       $v0, $v0, 0x740
    ctx->pc = 0x237a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1856));
    // 0x237a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237aa0: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x237aa0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x237aa4: 0x0  nop
    ctx->pc = 0x237aa4u;
    // NOP
label_237aa8:
    // 0x237aa8: 0x240203e4  addiu       $v0, $zero, 0x3E4
    ctx->pc = 0x237aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 996));
    // 0x237aac: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x237aacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x237ab0: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x237ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x237ab4: 0x248475e0  addiu       $a0, $a0, 0x75E0
    ctx->pc = 0x237ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30176));
    // 0x237ab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x237ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237abc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x237abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237ac0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x237AC0u;
    SET_GPR_U32(ctx, 31, 0x237AC8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x237AC0u, 0x237AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AC8u;
label_237ac8:
    // 0x237ac8: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x237ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x237acc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237ad0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237ad4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237ad8: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x237ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x237adc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237ae0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237ae4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237ae8: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x237ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x237aec: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x237aecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x237af0: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x237af0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x237af4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x237af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237af8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x237af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x237afc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237b00: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237b04: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x237b04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x237b08: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x237b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x237b0c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237b10: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237b14: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x237b14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x237b18: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237b1c: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x237b1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x237b20: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x237b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x237b24: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237b28: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x237b28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x237b2c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237b2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237b30: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x237b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237b34: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x237b34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x237b38: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x237b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237b3c: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x237b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x237b40: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237b44: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237b48: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x237b48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x237b4c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237b4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237b50: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x237b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237b54: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x237b54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x237b58: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x237b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237b5c: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x237b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x237b60: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237b64: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237b68: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x237b68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x237b6c: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x237b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237b70: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x237b70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237b74: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237B74u;
    SET_GPR_U32(ctx, 31, 0x237B7Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237B74u, 0x237B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B7Cu;
label_237b7c:
    // 0x237b7c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x237b7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237b80: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x237b80u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x237b84: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237b84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237b88: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237b8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237b8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237b90: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237b90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237b94: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237b98: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237b98u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237b9c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x237b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x237ba0: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x237BA0u;
    SET_GPR_U32(ctx, 31, 0x237BA8u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x237BA0u, 0x237BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BA8u;
label_237ba8:
    // 0x237ba8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x237ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x237bac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237bacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237bb0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x237bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237bb4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x237BB4u;
    {
        const bool branch_taken_0x237bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x237bb4) {
            ctx->pc = 0x237BD8u;
            goto label_237bd8;
        }
    }
    ctx->pc = 0x237BBCu;
    // 0x237bbc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237bc0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x237bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237bc4: 0xc08259c  jal         func_209670
    ctx->pc = 0x237BC4u;
    SET_GPR_U32(ctx, 31, 0x237BCCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x237BC4u, 0x237BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BCCu;
label_237bcc:
    // 0x237bcc: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x237bccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x237bd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x237BD0u;
    {
        const bool branch_taken_0x237bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237bd0) {
            ctx->pc = 0x237BF0u;
            goto label_237bf0;
        }
    }
    ctx->pc = 0x237BD8u;
label_237bd8:
    // 0x237bd8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237bdc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x237bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237be0: 0xc082584  jal         func_209610
    ctx->pc = 0x237BE0u;
    SET_GPR_U32(ctx, 31, 0x237BE8u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x237BE0u, 0x237BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BE8u;
label_237be8:
    // 0x237be8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237bec: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x237becu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
label_237bf0:
    // 0x237bf0: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x237bf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x237bf4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x237bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237bf8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237bf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237bfc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x237bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x237c00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237c04: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x237c04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x237c08: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x237c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x237c0c: 0x24630740  addiu       $v1, $v1, 0x740
    ctx->pc = 0x237c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1856));
    // 0x237c10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237c14: 0x84650008  lh          $a1, 0x8($v1)
    ctx->pc = 0x237c14u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237c18: 0x878395d8  lh          $v1, -0x6A28($gp)
    ctx->pc = 0x237c18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x237c1c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237c20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237c20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237c24: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x237c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x237c28: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x237c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x237c2c: 0x246334a0  addiu       $v1, $v1, 0x34A0
    ctx->pc = 0x237c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13472));
    // 0x237c30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237c34: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x237c34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x237c38: 0x8605000a  lh          $a1, 0xA($s0)
    ctx->pc = 0x237c38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237c3c: 0x878395d8  lh          $v1, -0x6A28($gp)
    ctx->pc = 0x237c3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x237c40: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237c44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237c44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237c48: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x237c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x237c4c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x237c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x237c50: 0x246334a0  addiu       $v1, $v1, 0x34A0
    ctx->pc = 0x237c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13472));
    // 0x237c54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237c58: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x237c58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x237c5c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x237c5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237c60: 0x878395d8  lh          $v1, -0x6A28($gp)
    ctx->pc = 0x237c60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x237c64: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237c68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237c68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237c6c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x237c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x237c70: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x237c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x237c74: 0x246334a0  addiu       $v1, $v1, 0x34A0
    ctx->pc = 0x237c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13472));
    // 0x237c78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237c7c: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x237c7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x237c80: 0x878395d8  lh          $v1, -0x6A28($gp)
    ctx->pc = 0x237c80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x237c84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x237c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x237c88: 0xa78395d8  sh          $v1, -0x6A28($gp)
    ctx->pc = 0x237c88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940120), (uint16_t)GPR_U32(ctx, 3));
label_237c8c:
    // 0x237c8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x237c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237c90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237c98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x237c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237c9c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x237c9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x237ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x237CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237CA8u;
    // 0x237ca8: 0x0  nop
    ctx->pc = 0x237ca8u;
    // NOP
    // 0x237cac: 0x0  nop
    ctx->pc = 0x237cacu;
    // NOP
    ctx->pc = 0x237cb0u;
}
