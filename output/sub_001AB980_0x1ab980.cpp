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

// Function: sub_001AB980
// Address: 0x1ab980 - 0x1ac210
void sub_001AB980_0x1ab980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB980_0x1ab980");
#endif

    switch (ctx->pc) {
        case 0x1aba18u: goto label_1aba18;
        case 0x1aba34u: goto label_1aba34;
        case 0x1aba50u: goto label_1aba50;
        case 0x1aba6cu: goto label_1aba6c;
        case 0x1aba74u: goto label_1aba74;
        case 0x1abbc8u: goto label_1abbc8;
        case 0x1abbd8u: goto label_1abbd8;
        case 0x1abbf8u: goto label_1abbf8;
        case 0x1abc00u: goto label_1abc00;
        case 0x1abc78u: goto label_1abc78;
        case 0x1abc88u: goto label_1abc88;
        case 0x1abc90u: goto label_1abc90;
        case 0x1abcc8u: goto label_1abcc8;
        case 0x1abce0u: goto label_1abce0;
        case 0x1abcfcu: goto label_1abcfc;
        case 0x1abd14u: goto label_1abd14;
        case 0x1abd1cu: goto label_1abd1c;
        case 0x1abd54u: goto label_1abd54;
        case 0x1abd6cu: goto label_1abd6c;
        case 0x1abda8u: goto label_1abda8;
        case 0x1abdb0u: goto label_1abdb0;
        case 0x1abdc0u: goto label_1abdc0;
        case 0x1abdd4u: goto label_1abdd4;
        case 0x1abe00u: goto label_1abe00;
        case 0x1abe08u: goto label_1abe08;
        case 0x1abe60u: goto label_1abe60;
        case 0x1abe68u: goto label_1abe68;
        case 0x1abe90u: goto label_1abe90;
        case 0x1abea4u: goto label_1abea4;
        case 0x1abeb0u: goto label_1abeb0;
        case 0x1abec8u: goto label_1abec8;
        case 0x1abedcu: goto label_1abedc;
        case 0x1abef4u: goto label_1abef4;
        case 0x1abfa8u: goto label_1abfa8;
        case 0x1abff8u: goto label_1abff8;
        case 0x1ac008u: goto label_1ac008;
        case 0x1ac018u: goto label_1ac018;
        case 0x1ac028u: goto label_1ac028;
        case 0x1ac030u: goto label_1ac030;
        case 0x1ac038u: goto label_1ac038;
        case 0x1ac048u: goto label_1ac048;
        case 0x1ac05cu: goto label_1ac05c;
        case 0x1ac06cu: goto label_1ac06c;
        case 0x1ac080u: goto label_1ac080;
        case 0x1ac11cu: goto label_1ac11c;
        case 0x1ac12cu: goto label_1ac12c;
        case 0x1ac134u: goto label_1ac134;
        case 0x1ac150u: goto label_1ac150;
        case 0x1ac17cu: goto label_1ac17c;
        case 0x1ac1a4u: goto label_1ac1a4;
        case 0x1ac1c8u: goto label_1ac1c8;
        case 0x1ac1d8u: goto label_1ac1d8;
        default: break;
    }

    ctx->pc = 0x1ab980u;

    // 0x1ab980: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x1ab980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x1ab984: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ab984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ab988: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1ab988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1ab98c: 0x3421d38c  ori         $at, $at, 0xD38C
    ctx->pc = 0x1ab98cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54156);
    // 0x1ab990: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1ab990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1ab994: 0x27a702c4  addiu       $a3, $sp, 0x2C4
    ctx->pc = 0x1ab994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 708));
    // 0x1ab998: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ab998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ab99c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ab99cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9a0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ab9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ab9a4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ab9a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9a8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ab9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ab9ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ab9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ab9b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1ab9b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ab9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ab9b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ab9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ab9bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ab9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ab9c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ab9c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ab9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ab9c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab9c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ab9ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ab9d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ab9d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9d4: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1ab9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1ab9d8: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1ab9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1ab9dc: 0x8ca81334  lw          $t0, 0x1334($a1)
    ctx->pc = 0x1ab9dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4916)));
    // 0x1ab9e0: 0x8ca41300  lw          $a0, 0x1300($a1)
    ctx->pc = 0x1ab9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4864)));
    // 0x1ab9e4: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1ab9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ab9e8: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x1ab9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ab9ec: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1ab9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1ab9f0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1ab9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1ab9f4: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x1ab9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1ab9f8: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x1ab9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x1ab9fc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1ab9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1aba00: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1aba00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1aba04: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1aba04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1aba08: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1aba08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1aba0c: 0x8ca50060  lw          $a1, 0x60($a1)
    ctx->pc = 0x1aba0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1aba10: 0xc04a510  jal         func_129440
    ctx->pc = 0x1ABA10u;
    SET_GPR_U32(ctx, 31, 0x1ABA18u);
    ctx->pc = 0x1ABA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA10u;
    // 0x1aba14: 0x41b021  addu        $s6, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1ABA10u, 0x1ABA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA18u;
label_1aba18:
    // 0x1aba18: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aba18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aba1c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aba1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aba20: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1aba20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1aba24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aba24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aba28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba2c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ABA2Cu;
    SET_GPR_U32(ctx, 31, 0x1ABA34u);
    ctx->pc = 0x1ABA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA2Cu;
    // 0x1aba30: 0x24e74730  addiu       $a3, $a3, 0x4730 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ABA2Cu, 0x1ABA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA34u;
label_1aba34:
    // 0x1aba34: 0x8e081334  lw          $t0, 0x1334($s0)
    ctx->pc = 0x1aba34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1aba38: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aba38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aba3c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aba40: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1aba40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aba44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aba44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba48: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ABA48u;
    SET_GPR_U32(ctx, 31, 0x1ABA50u);
    ctx->pc = 0x1ABA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA48u;
    // 0x1aba4c: 0x24e74740  addiu       $a3, $a3, 0x4740 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ABA48u, 0x1ABA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA50u;
label_1aba50:
    // 0x1aba50: 0x8e081338  lw          $t0, 0x1338($s0)
    ctx->pc = 0x1aba50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4920)));
    // 0x1aba54: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aba54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aba58: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aba58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aba5c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1aba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1aba60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aba60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba64: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ABA64u;
    SET_GPR_U32(ctx, 31, 0x1ABA6Cu);
    ctx->pc = 0x1ABA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA64u;
    // 0x1aba68: 0x24e74750  addiu       $a3, $a3, 0x4750 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ABA64u, 0x1ABA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA6Cu;
label_1aba6c:
    // 0x1aba6c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1ABA6Cu;
    SET_GPR_U32(ctx, 31, 0x1ABA74u);
    ctx->pc = 0x1ABA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA6Cu;
    // 0x1aba70: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1ABA6Cu, 0x1ABA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA74u;
label_1aba74:
    // 0x1aba74: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aba74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aba78: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aba7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aba80: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aba80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aba84: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1aba84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1aba88: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1ABA88u;
    {
        const bool branch_taken_0x1aba88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aba88) {
            ctx->pc = 0x1ABB8Cu;
            goto label_1abb8c;
        }
    }
    ctx->pc = 0x1ABA90u;
    // 0x1aba90: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1aba90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aba94: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1aba94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1aba98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABA98u;
    {
        const bool branch_taken_0x1aba98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aba98) {
            ctx->pc = 0x1ABAB8u;
            goto label_1abab8;
        }
    }
    ctx->pc = 0x1ABAA0u;
    // 0x1abaa0: 0x8e021334  lw          $v0, 0x1334($s0)
    ctx->pc = 0x1abaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1abaa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1abaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1abaa8: 0xae021334  sw          $v0, 0x1334($s0)
    ctx->pc = 0x1abaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4916), GPR_U32(ctx, 2));
    // 0x1abaac: 0x8e021334  lw          $v0, 0x1334($s0)
    ctx->pc = 0x1abaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1abab0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1abab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1abab4: 0xae021334  sw          $v0, 0x1334($s0)
    ctx->pc = 0x1abab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4916), GPR_U32(ctx, 2));
label_1abab8:
    // 0x1abab8: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1abab8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ababc: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ababcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1abac0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABAC0u;
    {
        const bool branch_taken_0x1abac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abac0) {
            ctx->pc = 0x1ABAE0u;
            goto label_1abae0;
        }
    }
    ctx->pc = 0x1ABAC8u;
    // 0x1abac8: 0x8e021334  lw          $v0, 0x1334($s0)
    ctx->pc = 0x1abac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1abacc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1abaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1abad0: 0xae021334  sw          $v0, 0x1334($s0)
    ctx->pc = 0x1abad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4916), GPR_U32(ctx, 2));
    // 0x1abad4: 0x8e021334  lw          $v0, 0x1334($s0)
    ctx->pc = 0x1abad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1abad8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1abad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1abadc: 0xae021334  sw          $v0, 0x1334($s0)
    ctx->pc = 0x1abadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4916), GPR_U32(ctx, 2));
label_1abae0:
    // 0x1abae0: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1abae0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1abae4: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1abae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1abae8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABAE8u;
    {
        const bool branch_taken_0x1abae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABAE8u;
        // 0x1abaec: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abae8) {
            ctx->pc = 0x1ABAFCu;
            goto label_1abafc;
        }
    }
    ctx->pc = 0x1ABAF0u;
    // 0x1abaf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abaf4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1abaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1abaf8: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x1abaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_1abafc:
    // 0x1abafc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABAFCu;
    {
        const bool branch_taken_0x1abafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABAFCu;
        // 0x1abb00: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abafc) {
            ctx->pc = 0x1ABB08u;
            goto label_1abb08;
        }
    }
    ctx->pc = 0x1ABB04u;
    // 0x1abb04: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1abb04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abb08:
    // 0x1abb08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABB08u;
    {
        const bool branch_taken_0x1abb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abb08) {
            ctx->pc = 0x1ABB14u;
            goto label_1abb14;
        }
    }
    ctx->pc = 0x1ABB10u;
    // 0x1abb10: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1abb10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abb14:
    // 0x1abb14: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1abb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1abb18: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABB18u;
    {
        const bool branch_taken_0x1abb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB18u;
        // 0x1abb1c: 0x30621000  andi        $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb18) {
            ctx->pc = 0x1ABB24u;
            goto label_1abb24;
        }
    }
    ctx->pc = 0x1ABB20u;
    // 0x1abb20: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1abb20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abb24:
    // 0x1abb24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABB24u;
    {
        const bool branch_taken_0x1abb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abb24) {
            ctx->pc = 0x1ABB44u;
            goto label_1abb44;
        }
    }
    ctx->pc = 0x1ABB2Cu;
    // 0x1abb2c: 0x8e021338  lw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4920)));
    // 0x1abb30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1abb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1abb34: 0xae021338  sw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4920), GPR_U32(ctx, 2));
    // 0x1abb38: 0x8e021338  lw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4920)));
    // 0x1abb3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1abb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1abb40: 0xae021338  sw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4920), GPR_U32(ctx, 2));
label_1abb44:
    // 0x1abb44: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1abb44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1abb48: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1abb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1abb4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABB4Cu;
    {
        const bool branch_taken_0x1abb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abb4c) {
            ctx->pc = 0x1ABB6Cu;
            goto label_1abb6c;
        }
    }
    ctx->pc = 0x1ABB54u;
    // 0x1abb54: 0x8e021338  lw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4920)));
    // 0x1abb58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1abb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1abb5c: 0xae021338  sw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4920), GPR_U32(ctx, 2));
    // 0x1abb60: 0x8e021338  lw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4920)));
    // 0x1abb64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1abb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1abb68: 0xae021338  sw          $v0, 0x1338($s0)
    ctx->pc = 0x1abb68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4920), GPR_U32(ctx, 2));
label_1abb6c:
    // 0x1abb6c: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1abb6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1abb70: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1abb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1abb74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABB74u;
    {
        const bool branch_taken_0x1abb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB74u;
        // 0x1abb78: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb74) {
            ctx->pc = 0x1ABB80u;
            goto label_1abb80;
        }
    }
    ctx->pc = 0x1ABB7Cu;
    // 0x1abb7c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1abb7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abb80:
    // 0x1abb80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABB80u;
    {
        const bool branch_taken_0x1abb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abb80) {
            ctx->pc = 0x1ABB8Cu;
            goto label_1abb8c;
        }
    }
    ctx->pc = 0x1ABB88u;
    // 0x1abb88: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1abb88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abb8c:
    // 0x1abb8c: 0x8e021310  lw          $v0, 0x1310($s0)
    ctx->pc = 0x1abb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4880)));
    // 0x1abb90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1abb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1abb94: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1ABB94u;
    {
        const bool branch_taken_0x1abb94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB94u;
        // 0x1abb98: 0xae021310  sw          $v0, 0x1310($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb94) {
            ctx->pc = 0x1ABBC8u;
            goto label_1abbc8;
        }
    }
    ctx->pc = 0x1ABB9Cu;
    // 0x1abb9c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x1abb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1abba0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ABBA0u;
    {
        const bool branch_taken_0x1abba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abba0) {
            ctx->pc = 0x1ABBC8u;
            goto label_1abbc8;
        }
    }
    ctx->pc = 0x1ABBA8u;
    // 0x1abba8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABBA8u;
    {
        const bool branch_taken_0x1abba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abba8) {
            ctx->pc = 0x1ABBB8u;
            goto label_1abbb8;
        }
    }
    ctx->pc = 0x1ABBB0u;
    // 0x1abbb0: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1abbb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1abbb4: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x1abbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
label_1abbb8:
    // 0x1abbb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abbbc: 0xae021314  sw          $v0, 0x1314($s0)
    ctx->pc = 0x1abbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4884), GPR_U32(ctx, 2));
    // 0x1abbc0: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1ABBC0u;
    {
        const bool branch_taken_0x1abbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABBC0u;
        // 0x1abbc4: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abbc0) {
            ctx->pc = 0x1ABD84u;
            goto label_1abd84;
        }
    }
    ctx->pc = 0x1ABBC8u;
label_1abbc8:
    // 0x1abbc8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABBC8u;
    {
        const bool branch_taken_0x1abbc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abbc8) {
            ctx->pc = 0x1ABBD8u;
            goto label_1abbd8;
        }
    }
    ctx->pc = 0x1ABBD0u;
    // 0x1abbd0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1ABBD0u;
    {
        const bool branch_taken_0x1abbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABBD0u;
        // 0x1abbd4: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abbd0) {
            ctx->pc = 0x1ABD84u;
            goto label_1abd84;
        }
    }
    ctx->pc = 0x1ABBD8u;
label_1abbd8:
    // 0x1abbd8: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1abbd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1abbdc: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x1abbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1abbe0: 0x27a501e0  addiu       $a1, $sp, 0x1E0
    ctx->pc = 0x1abbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1abbe4: 0x27a401f0  addiu       $a0, $sp, 0x1F0
    ctx->pc = 0x1abbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1abbe8: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1abbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1abbec: 0x7a020040  lq          $v0, 0x40($s0)
    ctx->pc = 0x1abbecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1abbf0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ABBF0u;
    SET_GPR_U32(ctx, 31, 0x1ABBF8u);
    ctx->pc = 0x1ABBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABBF0u;
    // 0x1abbf4: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ABBF0u, 0x1ABBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABBF8u;
label_1abbf8:
    // 0x1abbf8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ABBF8u;
    SET_GPR_U32(ctx, 31, 0x1ABC00u);
    ctx->pc = 0x1ABBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABBF8u;
    // 0x1abbfc: 0x27a401f0  addiu       $a0, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ABBF8u, 0x1ABC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABC00u;
label_1abc00:
    // 0x1abc00: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x1abc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x1abc04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1abc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1abc08: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1abc08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1abc0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1abc0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1abc10: 0x0  nop
    ctx->pc = 0x1abc10u;
    // NOP
    // 0x1abc14: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1abc14u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1abc18: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1abc18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1abc1c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1abc1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1abc20: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1abc20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1abc24: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x1abc24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x1abc28: 0x0  nop
    ctx->pc = 0x1abc28u;
    // NOP
    // 0x1abc2c: 0xae121314  sw          $s2, 0x1314($s0)
    ctx->pc = 0x1abc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4884), GPR_U32(ctx, 18));
    // 0x1abc30: 0xc7a001f0  lwc1        $f0, 0x1F0($sp)
    ctx->pc = 0x1abc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1abc34: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1abc34u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1abc38: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x1abc38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x1abc3c: 0xc7a001f8  lwc1        $f0, 0x1F8($sp)
    ctx->pc = 0x1abc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1abc40: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1abc40u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1abc44: 0x0  nop
    ctx->pc = 0x1abc44u;
    // NOP
    // 0x1abc48: 0x0  nop
    ctx->pc = 0x1abc48u;
    // NOP
    // 0x1abc4c: 0x1220004d  beqz        $s1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1ABC4Cu;
    {
        const bool branch_taken_0x1abc4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC4Cu;
        // 0x1abc50: 0xe600005c  swc1        $f0, 0x5C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc4c) {
            ctx->pc = 0x1ABD84u;
            goto label_1abd84;
        }
    }
    ctx->pc = 0x1ABC54u;
    // 0x1abc54: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1abc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1abc58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abc5c: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1ABC5Cu;
    {
        const bool branch_taken_0x1abc5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC5Cu;
        // 0x1abc60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc5c) {
            ctx->pc = 0x1ABD14u;
            goto label_1abd14;
        }
    }
    ctx->pc = 0x1ABC64u;
    // 0x1abc64: 0xc60c0058  lwc1        $f12, 0x58($s0)
    ctx->pc = 0x1abc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1abc68: 0xc60e005c  lwc1        $f14, 0x5C($s0)
    ctx->pc = 0x1abc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1abc6c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1abc6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1abc70: 0xc046384  jal         func_118E10
    ctx->pc = 0x1ABC70u;
    SET_GPR_U32(ctx, 31, 0x1ABC78u);
    ctx->pc = 0x1ABC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABC70u;
    // 0x1abc74: 0x27a401e0  addiu       $a0, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1ABC70u, 0x1ABC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABC78u;
label_1abc78:
    // 0x1abc78: 0x12200040  beqz        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1ABC78u;
    {
        const bool branch_taken_0x1abc78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC78u;
        // 0x1abc7c: 0x12082a  slt         $at, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc78) {
            ctx->pc = 0x1ABD7Cu;
            goto label_1abd7c;
        }
    }
    ctx->pc = 0x1ABC80u;
    // 0x1abc80: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x1ABC80u;
    {
        const bool branch_taken_0x1abc80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC80u;
        // 0x1abc84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc80) {
            ctx->pc = 0x1ABD7Cu;
            goto label_1abd7c;
        }
    }
    ctx->pc = 0x1ABC88u;
label_1abc88:
    // 0x1abc88: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1ABC88u;
    SET_GPR_U32(ctx, 31, 0x1ABC90u);
    ctx->pc = 0x1ABC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABC88u;
    // 0x1abc8c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1ABC88u, 0x1ABC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABC90u;
label_1abc90:
    // 0x1abc90: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1abc90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1abc94: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ABC94u;
    {
        const bool branch_taken_0x1abc94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC94u;
        // 0x1abc98: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc94) {
            ctx->pc = 0x1ABCE8u;
            goto label_1abce8;
        }
    }
    ctx->pc = 0x1ABC9Cu;
    // 0x1abc9c: 0x27a301d0  addiu       $v1, $sp, 0x1D0
    ctx->pc = 0x1abc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1abca0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1abca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1abca4: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1abca4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1abca8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1abca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1abcac: 0x2c39821  addu        $s3, $s6, $v1
    ctx->pc = 0x1abcacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1abcb0: 0x7e620010  sq          $v0, 0x10($s3)
    ctx->pc = 0x1abcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 2));
    // 0x1abcb4: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x1abcb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1abcb8: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1abcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1abcbc: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1abcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1abcc0: 0xc04a444  jal         func_129110
    ctx->pc = 0x1ABCC0u;
    SET_GPR_U32(ctx, 31, 0x1ABCC8u);
    ctx->pc = 0x1ABCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCC0u;
    // 0x1abcc4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1ABCC0u, 0x1ABCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCC8u;
label_1abcc8:
    // 0x1abcc8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1abcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1abccc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1abcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abcd0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1abcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1abcd4: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1abcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1abcd8: 0xc04a510  jal         func_129440
    ctx->pc = 0x1ABCD8u;
    SET_GPR_U32(ctx, 31, 0x1ABCE0u);
    ctx->pc = 0x1ABCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCD8u;
    // 0x1abcdc: 0x27a702c8  addiu       $a3, $sp, 0x2C8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1ABCD8u, 0x1ABCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCE0u;
label_1abce0:
    // 0x1abce0: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x1abce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x1abce4: 0xae600020  sw          $zero, 0x20($s3)
    ctx->pc = 0x1abce4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
label_1abce8:
    // 0x1abce8: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x1abce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1abcec: 0x27a601e0  addiu       $a2, $sp, 0x1E0
    ctx->pc = 0x1abcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1abcf0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1abcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abcf4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1ABCF4u;
    SET_GPR_U32(ctx, 31, 0x1ABCFCu);
    ctx->pc = 0x1ABCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCF4u;
    // 0x1abcf8: 0xae001310  sw          $zero, 0x1310($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1ABCF4u, 0x1ABCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCFCu;
label_1abcfc:
    // 0x1abcfc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1abcfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1abd00: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1abd00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1abd04: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1ABD04u;
    {
        const bool branch_taken_0x1abd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abd04) {
            ctx->pc = 0x1ABC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abc88;
        }
    }
    ctx->pc = 0x1ABD0Cu;
    // 0x1abd0c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1ABD0Cu;
    {
        const bool branch_taken_0x1abd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD0Cu;
        // 0x1abd10: 0x7a020020  lq          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd0c) {
            ctx->pc = 0x1ABD80u;
            goto label_1abd80;
        }
    }
    ctx->pc = 0x1ABD14u;
label_1abd14:
    // 0x1abd14: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1ABD14u;
    SET_GPR_U32(ctx, 31, 0x1ABD1Cu);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1ABD14u, 0x1ABD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD1Cu;
label_1abd1c:
    // 0x1abd1c: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1abd1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1abd20: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1ABD20u;
    {
        const bool branch_taken_0x1abd20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abd20) {
            ctx->pc = 0x1ABD78u;
            goto label_1abd78;
        }
    }
    ctx->pc = 0x1ABD28u;
    // 0x1abd28: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1abd28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1abd2c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1abd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1abd30: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1abd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1abd34: 0x28900  sll         $s1, $v0, 4
    ctx->pc = 0x1abd34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1abd38: 0x2369021  addu        $s2, $s1, $s6
    ctx->pc = 0x1abd38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x1abd3c: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x1abd3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1abd40: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x1abd40u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x1abd44: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1abd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1abd48: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1abd48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1abd4c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1ABD4Cu;
    SET_GPR_U32(ctx, 31, 0x1ABD54u);
    ctx->pc = 0x1ABD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD4Cu;
    // 0x1abd50: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1ABD4Cu, 0x1ABD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD54u;
label_1abd54:
    // 0x1abd54: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1abd54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1abd58: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1abd58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd5c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1abd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1abd60: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1abd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1abd64: 0xc04a510  jal         func_129440
    ctx->pc = 0x1ABD64u;
    SET_GPR_U32(ctx, 31, 0x1ABD6Cu);
    ctx->pc = 0x1ABD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD64u;
    // 0x1abd68: 0x27a702cc  addiu       $a3, $sp, 0x2CC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1ABD64u, 0x1ABD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD6Cu;
label_1abd6c:
    // 0x1abd6c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1abd6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd70: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1abd70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1abd74: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1abd74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_1abd78:
    // 0x1abd78: 0xae001310  sw          $zero, 0x1310($s0)
    ctx->pc = 0x1abd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 0));
label_1abd7c:
    // 0x1abd7c: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1abd7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_1abd80:
    // 0x1abd80: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x1abd80u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
label_1abd84:
    // 0x1abd84: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x1abd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1abd88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1abd88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abd8c: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABD8Cu;
    {
        const bool branch_taken_0x1abd8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1ABD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD8Cu;
        // 0x1abd90: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd8c) {
            ctx->pc = 0x1ABDB0u;
            goto label_1abdb0;
        }
    }
    ctx->pc = 0x1ABD94u;
    // 0x1abd94: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1abd94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1abd98: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1abd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1abd9c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1abd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1abda0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ABDA0u;
    SET_GPR_U32(ctx, 31, 0x1ABDA8u);
    ctx->pc = 0x1ABDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDA0u;
    // 0x1abda4: 0x24e745c0  addiu       $a3, $a3, 0x45C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ABDA0u, 0x1ABDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABDA8u;
label_1abda8:
    // 0x1abda8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABDA8u;
    {
        const bool branch_taken_0x1abda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDA8u;
        // 0x1abdac: 0x7a030020  lq          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abda8) {
            ctx->pc = 0x1ABDC4u;
            goto label_1abdc4;
        }
    }
    ctx->pc = 0x1ABDB0u;
label_1abdb0:
    // 0x1abdb0: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1abdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1abdb4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1abdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1abdb8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ABDB8u;
    SET_GPR_U32(ctx, 31, 0x1ABDC0u);
    ctx->pc = 0x1ABDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDB8u;
    // 0x1abdbc: 0x24e745d0  addiu       $a3, $a3, 0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ABDB8u, 0x1ABDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABDC0u;
label_1abdc0:
    // 0x1abdc0: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1abdc0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_1abdc4:
    // 0x1abdc4: 0x27a40210  addiu       $a0, $sp, 0x210
    ctx->pc = 0x1abdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x1abdc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1abdc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abdcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1abdccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abdd0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1abdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
label_1abdd4:
    // 0x1abdd4: 0x2d12821  addu        $a1, $s6, $s1
    ctx->pc = 0x1abdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1abdd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1abdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1abddc: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x1abddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1abde0: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1ABDE0u;
    {
        const bool branch_taken_0x1abde0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1abde0) {
            ctx->pc = 0x1ABE68u;
            goto label_1abe68;
        }
    }
    ctx->pc = 0x1ABDE8u;
    // 0x1abde8: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x1abde8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1abdec: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x1abdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1abdf0: 0x27a60210  addiu       $a2, $sp, 0x210
    ctx->pc = 0x1abdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x1abdf4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1abdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abdf8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ABDF8u;
    SET_GPR_U32(ctx, 31, 0x1ABE00u);
    ctx->pc = 0x1ABDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDF8u;
    // 0x1abdfc: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ABDF8u, 0x1ABE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE00u;
label_1abe00:
    // 0x1abe00: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ABE00u;
    SET_GPR_U32(ctx, 31, 0x1ABE08u);
    ctx->pc = 0x1ABE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE00u;
    // 0x1abe04: 0x27a40200  addiu       $a0, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ABE00u, 0x1ABE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE08u;
label_1abe08:
    // 0x1abe08: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1abe08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1abe0c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1abe0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1abe10: 0x0  nop
    ctx->pc = 0x1abe10u;
    // NOP
    // 0x1abe14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1abe14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1abe18: 0x0  nop
    ctx->pc = 0x1abe18u;
    // NOP
    // 0x1abe1c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1ABE1Cu;
    {
        const bool branch_taken_0x1abe1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1abe1c) {
            ctx->pc = 0x1ABE68u;
            goto label_1abe68;
        }
    }
    ctx->pc = 0x1ABE24u;
    // 0x1abe24: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1abe24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1abe28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABE28u;
    {
        const bool branch_taken_0x1abe28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE28u;
        // 0x1abe2c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe28) {
            ctx->pc = 0x1ABE48u;
            goto label_1abe48;
        }
    }
    ctx->pc = 0x1ABE30u;
    // 0x1abe30: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1abe30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1abe34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1abe34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1abe38: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1abe38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1abe3c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1abe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1abe40: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1abe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1abe44: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1abe44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_1abe48:
    // 0x1abe48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1abe48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abe4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1abe50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1abe54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abe58: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ABE58u;
    SET_GPR_U32(ctx, 31, 0x1ABE60u);
    ctx->pc = 0x1ABE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE58u;
    // 0x1abe5c: 0x24e74720  addiu       $a3, $a3, 0x4720 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ABE58u, 0x1ABE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE60u;
label_1abe60:
    // 0x1abe60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABE60u;
    {
        const bool branch_taken_0x1abe60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abe60) {
            ctx->pc = 0x1ABE78u;
            goto label_1abe78;
        }
    }
    ctx->pc = 0x1ABE68u;
label_1abe68:
    // 0x1abe68: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1abe68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1abe6c: 0x2a430400  slti        $v1, $s2, 0x400
    ctx->pc = 0x1abe6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1abe70: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1ABE70u;
    {
        const bool branch_taken_0x1abe70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE70u;
        // 0x1abe74: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe70) {
            ctx->pc = 0x1ABDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abdd4;
        }
    }
    ctx->pc = 0x1ABE78u;
label_1abe78:
    // 0x1abe78: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABE78u;
    {
        const bool branch_taken_0x1abe78 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abe78) {
            ctx->pc = 0x1ABE94u;
            goto label_1abe94;
        }
    }
    ctx->pc = 0x1ABE80u;
    // 0x1abe80: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x1abe80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1abe84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1abe84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe88: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1ABE88u;
    SET_GPR_U32(ctx, 31, 0x1ABE90u);
    ctx->pc = 0x1ABE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE88u;
    // 0x1abe8c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1ABE88u, 0x1ABE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE90u;
label_1abe90:
    // 0x1abe90: 0xae00133c  sw          $zero, 0x133C($s0)
    ctx->pc = 0x1abe90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4924), GPR_U32(ctx, 0));
label_1abe94:
    // 0x1abe94: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABE94u;
    {
        const bool branch_taken_0x1abe94 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE94u;
        // 0x1abe98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe94) {
            ctx->pc = 0x1ABEA4u;
            goto label_1abea4;
        }
    }
    ctx->pc = 0x1ABE9Cu;
    // 0x1abe9c: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1ABE9Cu;
    SET_GPR_U32(ctx, 31, 0x1ABEA4u);
    ctx->pc = 0x1ABEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE9Cu;
    // 0x1abea0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1ABE9Cu, 0x1ABEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABEA4u;
label_1abea4:
    // 0x1abea4: 0x12e000cc  beqz        $s7, . + 4 + (0xCC << 2)
    ctx->pc = 0x1ABEA4u;
    {
        const bool branch_taken_0x1abea4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEA4u;
        // 0x1abea8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abea4) {
            ctx->pc = 0x1AC1D8u;
            goto label_1ac1d8;
        }
    }
    ctx->pc = 0x1ABEACu;
    // 0x1abeac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1abeacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1abeb0:
    // 0x1abeb0: 0x26b10001  addiu       $s1, $s5, 0x1
    ctx->pc = 0x1abeb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1abeb4: 0x2a210400  slti        $at, $s1, 0x400
    ctx->pc = 0x1abeb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1abeb8: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x1ABEB8u;
    {
        const bool branch_taken_0x1abeb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEB8u;
        // 0x1abebc: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abeb8) {
            ctx->pc = 0x1ABF90u;
            goto label_1abf90;
        }
    }
    ctx->pc = 0x1ABEC0u;
    // 0x1abec0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1abec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1abec4: 0x29100  sll         $s2, $v0, 4
    ctx->pc = 0x1abec4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1abec8:
    // 0x1abec8: 0x2d79821  addu        $s3, $s6, $s7
    ctx->pc = 0x1abec8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x1abecc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1abeccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1abed0: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1abed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1abed4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1ABED4u;
    SET_GPR_U32(ctx, 31, 0x1ABEDCu);
    ctx->pc = 0x1ABED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABED4u;
    // 0x1abed8: 0x26660010  addiu       $a2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1ABED4u, 0x1ABEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABEDCu;
label_1abedc:
    // 0x1abedc: 0x2d2a021  addu        $s4, $s6, $s2
    ctx->pc = 0x1abedcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1abee0: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1abee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1abee4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1abee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1abee8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1abee8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1abeec: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1ABEECu;
    SET_GPR_U32(ctx, 31, 0x1ABEF4u);
    ctx->pc = 0x1ABEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABEECu;
    // 0x1abef0: 0x26860010  addiu       $a2, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1ABEECu, 0x1ABEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABEF4u;
label_1abef4:
    // 0x1abef4: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1abef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1abef8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1abef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1abefc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABEFCu;
    {
        const bool branch_taken_0x1abefc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEFCu;
        // 0x1abf00: 0x3c0242c8  lui         $v0, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abefc) {
            ctx->pc = 0x1ABF08u;
            goto label_1abf08;
        }
    }
    ctx->pc = 0x1ABF04u;
    // 0x1abf04: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1abf04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1abf08:
    // 0x1abf08: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x1abf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1abf0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1abf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1abf10: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ABF10u;
    {
        const bool branch_taken_0x1abf10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF10u;
        // 0x1abf14: 0x3c0242c8  lui         $v0, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf10) {
            ctx->pc = 0x1ABF1Cu;
            goto label_1abf1c;
        }
    }
    ctx->pc = 0x1ABF18u;
    // 0x1abf18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1abf18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1abf1c:
    // 0x1abf1c: 0x0  nop
    ctx->pc = 0x1abf1cu;
    // NOP
    // 0x1abf20: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1abf20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1abf24: 0x0  nop
    ctx->pc = 0x1abf24u;
    // NOP
    // 0x1abf28: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x1ABF28u;
    {
        const bool branch_taken_0x1abf28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1abf28) {
            ctx->pc = 0x1ABF7Cu;
            goto label_1abf7c;
        }
    }
    ctx->pc = 0x1ABF30u;
    // 0x1abf30: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x1abf30u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1abf34: 0x27a50220  addiu       $a1, $sp, 0x220
    ctx->pc = 0x1abf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x1abf38: 0x7a630010  lq          $v1, 0x10($s3)
    ctx->pc = 0x1abf38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1abf3c: 0x7a620020  lq          $v0, 0x20($s3)
    ctx->pc = 0x1abf3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1abf40: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1abf40u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1abf44: 0x7ca30010  sq          $v1, 0x10($a1)
    ctx->pc = 0x1abf44u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 3));
    // 0x1abf48: 0x7ca20020  sq          $v0, 0x20($a1)
    ctx->pc = 0x1abf48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
    // 0x1abf4c: 0x7a840000  lq          $a0, 0x0($s4)
    ctx->pc = 0x1abf4cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1abf50: 0x7a830010  lq          $v1, 0x10($s4)
    ctx->pc = 0x1abf50u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1abf54: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1abf54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1abf58: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1abf58u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1abf5c: 0x7e630010  sq          $v1, 0x10($s3)
    ctx->pc = 0x1abf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 3));
    // 0x1abf60: 0x7e620020  sq          $v0, 0x20($s3)
    ctx->pc = 0x1abf60u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), GPR_VEC(ctx, 2));
    // 0x1abf64: 0x78a40000  lq          $a0, 0x0($a1)
    ctx->pc = 0x1abf64u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1abf68: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x1abf68u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1abf6c: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x1abf6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1abf70: 0x7e840000  sq          $a0, 0x0($s4)
    ctx->pc = 0x1abf70u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 4));
    // 0x1abf74: 0x7e830010  sq          $v1, 0x10($s4)
    ctx->pc = 0x1abf74u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), GPR_VEC(ctx, 3));
    // 0x1abf78: 0x7e820020  sq          $v0, 0x20($s4)
    ctx->pc = 0x1abf78u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), GPR_VEC(ctx, 2));
label_1abf7c:
    // 0x1abf7c: 0x0  nop
    ctx->pc = 0x1abf7cu;
    // NOP
    // 0x1abf80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1abf80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1abf84: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x1abf84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1abf88: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1ABF88u;
    {
        const bool branch_taken_0x1abf88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF88u;
        // 0x1abf8c: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf88) {
            ctx->pc = 0x1ABEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abec8;
        }
    }
    ctx->pc = 0x1ABF90u;
label_1abf90:
    // 0x1abf90: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1abf90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1abf94: 0x2aa203ff  slti        $v0, $s5, 0x3FF
    ctx->pc = 0x1abf94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1023) ? 1 : 0);
    // 0x1abf98: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1ABF98u;
    {
        const bool branch_taken_0x1abf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF98u;
        // 0x1abf9c: 0x26f70030  addiu       $s7, $s7, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf98) {
            ctx->pc = 0x1ABEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abeb0;
        }
    }
    ctx->pc = 0x1ABFA0u;
    // 0x1abfa0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1abfa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abfa4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1abfa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1abfa8:
    // 0x1abfa8: 0x2d19021  addu        $s2, $s6, $s1
    ctx->pc = 0x1abfa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1abfac: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x1abfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1abfb0: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1ABFB0u;
    {
        const bool branch_taken_0x1abfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abfb0) {
            ctx->pc = 0x1AC138u;
            goto label_1ac138;
        }
    }
    ctx->pc = 0x1ABFB8u;
    // 0x1abfb8: 0x1a80005f  blez        $s4, . + 4 + (0x5F << 2)
    ctx->pc = 0x1ABFB8u;
    {
        const bool branch_taken_0x1abfb8 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x1abfb8) {
            ctx->pc = 0x1AC138u;
            goto label_1ac138;
        }
    }
    ctx->pc = 0x1ABFC0u;
    // 0x1abfc0: 0x7a42ffe0  lq          $v0, -0x20($s2)
    ctx->pc = 0x1abfc0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 4294967264)));
    // 0x1abfc4: 0x27a60270  addiu       $a2, $sp, 0x270
    ctx->pc = 0x1abfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x1abfc8: 0x27a50280  addiu       $a1, $sp, 0x280
    ctx->pc = 0x1abfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x1abfcc: 0x27a30290  addiu       $v1, $sp, 0x290
    ctx->pc = 0x1abfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1abfd0: 0x27a40250  addiu       $a0, $sp, 0x250
    ctx->pc = 0x1abfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    // 0x1abfd4: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1abfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1abfd8: 0x7a420010  lq          $v0, 0x10($s2)
    ctx->pc = 0x1abfd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1abfdc: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x1abfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x1abfe0: 0x7a420040  lq          $v0, 0x40($s2)
    ctx->pc = 0x1abfe0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x1abfe4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1abfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1abfe8: 0xafa00274  sw          $zero, 0x274($sp)
    ctx->pc = 0x1abfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 0));
    // 0x1abfec: 0xafa00284  sw          $zero, 0x284($sp)
    ctx->pc = 0x1abfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 644), GPR_U32(ctx, 0));
    // 0x1abff0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ABFF0u;
    SET_GPR_U32(ctx, 31, 0x1ABFF8u);
    ctx->pc = 0x1ABFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABFF0u;
    // 0x1abff4: 0xafa00294  sw          $zero, 0x294($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ABFF0u, 0x1ABFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFF8u;
label_1abff8:
    // 0x1abff8: 0x27a40260  addiu       $a0, $sp, 0x260
    ctx->pc = 0x1abff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x1abffc: 0x27a50290  addiu       $a1, $sp, 0x290
    ctx->pc = 0x1abffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1ac000: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AC000u;
    SET_GPR_U32(ctx, 31, 0x1AC008u);
    ctx->pc = 0x1AC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC000u;
    // 0x1ac004: 0x27a60280  addiu       $a2, $sp, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AC000u, 0x1AC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC008u;
label_1ac008:
    // 0x1ac008: 0x27b50258  addiu       $s5, $sp, 0x258
    ctx->pc = 0x1ac008u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
    // 0x1ac00c: 0xc6ad0000  lwc1        $f13, 0x0($s5)
    ctx->pc = 0x1ac00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ac010: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1AC010u;
    SET_GPR_U32(ctx, 31, 0x1AC018u);
    ctx->pc = 0x1AC014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC010u;
    // 0x1ac014: 0xc7ac0250  lwc1        $f12, 0x250($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1AC010u, 0x1AC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC018u;
label_1ac018:
    // 0x1ac018: 0x27b30268  addiu       $s3, $sp, 0x268
    ctx->pc = 0x1ac018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 616));
    // 0x1ac01c: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x1ac01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ac020: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1AC020u;
    SET_GPR_U32(ctx, 31, 0x1AC028u);
    ctx->pc = 0x1AC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC020u;
    // 0x1ac024: 0xc7ac0260  lwc1        $f12, 0x260($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1AC020u, 0x1AC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC028u;
label_1ac028:
    // 0x1ac028: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AC028u;
    SET_GPR_U32(ctx, 31, 0x1AC030u);
    ctx->pc = 0x1AC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC028u;
    // 0x1ac02c: 0x27a40260  addiu       $a0, $sp, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AC028u, 0x1AC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC030u;
label_1ac030:
    // 0x1ac030: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AC030u;
    SET_GPR_U32(ctx, 31, 0x1AC038u);
    ctx->pc = 0x1AC034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC030u;
    // 0x1ac034: 0x27a40250  addiu       $a0, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AC030u, 0x1AC038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC038u;
label_1ac038:
    // 0x1ac038: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x1ac038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x1ac03c: 0x27a50280  addiu       $a1, $sp, 0x280
    ctx->pc = 0x1ac03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x1ac040: 0xc04604a  jal         func_118128
    ctx->pc = 0x1AC040u;
    SET_GPR_U32(ctx, 31, 0x1AC048u);
    ctx->pc = 0x1AC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC040u;
    // 0x1ac044: 0x27a60270  addiu       $a2, $sp, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1AC040u, 0x1AC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC048u;
label_1ac048:
    // 0x1ac048: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ac048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1ac04c: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x1ac04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x1ac050: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ac050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ac054: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1AC054u;
    SET_GPR_U32(ctx, 31, 0x1AC05Cu);
    ctx->pc = 0x1AC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC054u;
    // 0x1ac058: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1AC054u, 0x1AC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC05Cu;
label_1ac05c:
    // 0x1ac05c: 0x27a402b0  addiu       $a0, $sp, 0x2B0
    ctx->pc = 0x1ac05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1ac060: 0x27a50290  addiu       $a1, $sp, 0x290
    ctx->pc = 0x1ac060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1ac064: 0xc04604a  jal         func_118128
    ctx->pc = 0x1AC064u;
    SET_GPR_U32(ctx, 31, 0x1AC06Cu);
    ctx->pc = 0x1AC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC064u;
    // 0x1ac068: 0x27a60280  addiu       $a2, $sp, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1AC064u, 0x1AC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC06Cu;
label_1ac06c:
    // 0x1ac06c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ac06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1ac070: 0x27a402b0  addiu       $a0, $sp, 0x2B0
    ctx->pc = 0x1ac070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1ac074: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ac074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ac078: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1AC078u;
    SET_GPR_U32(ctx, 31, 0x1AC080u);
    ctx->pc = 0x1AC07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC078u;
    // 0x1ac07c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1AC078u, 0x1AC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC080u;
label_1ac080:
    // 0x1ac080: 0xc7a402a0  lwc1        $f4, 0x2A0($sp)
    ctx->pc = 0x1ac080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ac084: 0xc7a60250  lwc1        $f6, 0x250($sp)
    ctx->pc = 0x1ac084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1ac088: 0xc7a202b0  lwc1        $f2, 0x2B0($sp)
    ctx->pc = 0x1ac088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac08c: 0xc6a80000  lwc1        $f8, 0x0($s5)
    ctx->pc = 0x1ac08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1ac090: 0xc7a302a8  lwc1        $f3, 0x2A8($sp)
    ctx->pc = 0x1ac090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ac094: 0xc7a70260  lwc1        $f7, 0x260($sp)
    ctx->pc = 0x1ac094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1ac098: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x1ac098u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x1ac09c: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x1ac09cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x1ac0a0: 0x46003147  neg.s       $f5, $f6
    ctx->pc = 0x1ac0a0u;
    ctx->f[5] = FPU_NEG_S(ctx->f[6]);
    // 0x1ac0a4: 0x46081982  mul.s       $f6, $f3, $f8
    ctx->pc = 0x1ac0a4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[8]);
    // 0x1ac0a8: 0xc6690000  lwc1        $f9, 0x0($s3)
    ctx->pc = 0x1ac0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1ac0ac: 0xc7a102b8  lwc1        $f1, 0x2B8($sp)
    ctx->pc = 0x1ac0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac0b0: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1ac0b0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x1ac0b4: 0x460710c2  mul.s       $f3, $f2, $f7
    ctx->pc = 0x1ac0b4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[7]);
    // 0x1ac0b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ac0b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac0bc: 0x46003887  neg.s       $f2, $f7
    ctx->pc = 0x1ac0bcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[7]);
    // 0x1ac0c0: 0x4609281a  mula.s      $f5, $f9
    ctx->pc = 0x1ac0c0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[9]));
    // 0x1ac0c4: 0x460811dd  msub.s      $f7, $f2, $f8
    ctx->pc = 0x1ac0c4u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[8]));
    // 0x1ac0c8: 0x46070032  c.eq.s      $f0, $f7
    ctx->pc = 0x1ac0c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac0cc: 0x0  nop
    ctx->pc = 0x1ac0ccu;
    // NOP
    // 0x1ac0d0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC0D0u;
    {
        const bool branch_taken_0x1ac0d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0D0u;
        // 0x1ac0d4: 0x46090842  mul.s       $f1, $f1, $f9 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[9]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac0d0) {
            ctx->pc = 0x1AC0E8u;
            goto label_1ac0e8;
        }
    }
    ctx->pc = 0x1AC0D8u;
    // 0x1ac0d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ac0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ac0dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ac0dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac0e0: 0x0  nop
    ctx->pc = 0x1ac0e0u;
    // NOP
    // 0x1ac0e4: 0x460701c3  div.s       $f7, $f0, $f7
    ctx->pc = 0x1ac0e4u;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[0], ctx->f[7]); }
label_1ac0e8:
    // 0x1ac0e8: 0x27a40250  addiu       $a0, $sp, 0x250
    ctx->pc = 0x1ac0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    // 0x1ac0ec: 0x46043181  sub.s       $f6, $f6, $f4
    ctx->pc = 0x1ac0ecu;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[4]);
    // 0x1ac0f0: 0x46004807  neg.s       $f0, $f9
    ctx->pc = 0x1ac0f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[9]);
    // 0x1ac0f4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1ac0f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1ac0f8: 0x4606001a  mula.s      $f0, $f6
    ctx->pc = 0x1ac0f8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[6]));
    // 0x1ac0fc: 0x4601401c  madd.s      $f0, $f8, $f1
    ctx->pc = 0x1ac0fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[1]));
    // 0x1ac100: 0x46003b02  mul.s       $f12, $f7, $f0
    ctx->pc = 0x1ac100u;
    ctx->f[12] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x1ac104: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1ac104u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x1ac108: 0x4606001a  mula.s      $f0, $f6
    ctx->pc = 0x1ac108u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[6]));
    // 0x1ac10c: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x1ac10cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1ac110: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ac110u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ac114: 0xc046384  jal         func_118E10
    ctx->pc = 0x1AC114u;
    SET_GPR_U32(ctx, 31, 0x1AC11Cu);
    ctx->pc = 0x1AC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC114u;
    // 0x1ac118: 0x46003b82  mul.s       $f14, $f7, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1AC114u, 0x1AC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC11Cu;
label_1ac11c:
    // 0x1ac11c: 0x27a40250  addiu       $a0, $sp, 0x250
    ctx->pc = 0x1ac11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    // 0x1ac120: 0x27a50270  addiu       $a1, $sp, 0x270
    ctx->pc = 0x1ac120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x1ac124: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AC124u;
    SET_GPR_U32(ctx, 31, 0x1AC12Cu);
    ctx->pc = 0x1AC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC124u;
    // 0x1ac128: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AC124u, 0x1AC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC12Cu;
label_1ac12c:
    // 0x1ac12c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AC12Cu;
    SET_GPR_U32(ctx, 31, 0x1AC134u);
    ctx->pc = 0x1AC130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC12Cu;
    // 0x1ac130: 0x27a40250  addiu       $a0, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AC12Cu, 0x1AC134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC134u;
label_1ac134:
    // 0x1ac134: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1ac134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_1ac138:
    // 0x1ac138: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ac138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ac13c: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1ac13cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ac140: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x1AC140u;
    {
        const bool branch_taken_0x1ac140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC140u;
        // 0x1ac144: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac140) {
            ctx->pc = 0x1ABFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abfa8;
        }
    }
    ctx->pc = 0x1AC148u;
    // 0x1ac148: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AC148u;
    SET_GPR_U32(ctx, 31, 0x1AC150u);
    ctx->pc = 0x1AC14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC148u;
    // 0x1ac14c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AC148u, 0x1AC150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC150u;
label_1ac150:
    // 0x1ac150: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac154: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1ac154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ac158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ac158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ac15c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ac15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ac160: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1ac160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ac164: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x1ac164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1ac168: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1ac168u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1ac16c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1ac16cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1ac170: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x1ac170u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x1ac174: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AC174u;
    SET_GPR_U32(ctx, 31, 0x1AC17Cu);
    ctx->pc = 0x1AC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC174u;
    // 0x1ac178: 0xae021344  sw          $v0, 0x1344($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AC174u, 0x1AC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC17Cu;
label_1ac17c:
    // 0x1ac17c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ac17cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ac180: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ac180u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ac184: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ac184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ac188: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ac188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ac18c: 0x0  nop
    ctx->pc = 0x1ac18cu;
    // NOP
    // 0x1ac190: 0x0  nop
    ctx->pc = 0x1ac190u;
    // NOP
    // 0x1ac194: 0x1010  mfhi        $v0
    ctx->pc = 0x1ac194u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ac198: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ac198u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ac19c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AC19Cu;
    SET_GPR_U32(ctx, 31, 0x1AC1A4u);
    ctx->pc = 0x1AC1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC19Cu;
    // 0x1ac1a0: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AC19Cu, 0x1AC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1A4u;
label_1ac1a4:
    // 0x1ac1a4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ac1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ac1a8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ac1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ac1ac: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ac1acu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ac1b0: 0x8e081334  lw          $t0, 0x1334($s0)
    ctx->pc = 0x1ac1b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1ac1b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ac1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1b8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ac1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ac1bc: 0x3810  mfhi        $a3
    ctx->pc = 0x1ac1bcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ac1c0: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AC1C0u;
    SET_GPR_U32(ctx, 31, 0x1AC1C8u);
    ctx->pc = 0x1AC1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1C0u;
    // 0x1ac1c4: 0x24a54760  addiu       $a1, $a1, 0x4760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AC1C0u, 0x1AC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1C8u;
label_1ac1c8:
    // 0x1ac1c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ac1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1cc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ac1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ac1d0: 0xc044620  jal         func_111880
    ctx->pc = 0x1AC1D0u;
    SET_GPR_U32(ctx, 31, 0x1AC1D8u);
    ctx->pc = 0x1AC1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1D0u;
    // 0x1ac1d4: 0x3406c000  ori         $a2, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AC1D0u, 0x1AC1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1D8u;
label_1ac1d8:
    // 0x1ac1d8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ac1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ac1dc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ac1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ac1e0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ac1e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ac1e4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ac1e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac1e8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ac1e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ac1ec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ac1ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac1f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ac1f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac1f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ac1f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac1f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ac1f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ac1fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ac1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ac200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac204: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC204u;
        // 0x1ac208: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC20Cu;
    // 0x1ac20c: 0x0  nop
    ctx->pc = 0x1ac20cu;
    // NOP
    ctx->pc = 0x1ac210u;
}
