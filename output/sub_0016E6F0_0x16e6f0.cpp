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

// Function: sub_0016E6F0
// Address: 0x16e6f0 - 0x16e8b0
void sub_0016E6F0_0x16e6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E6F0_0x16e6f0");
#endif

    switch (ctx->pc) {
        case 0x16e750u: goto label_16e750;
        case 0x16e790u: goto label_16e790;
        case 0x16e7c8u: goto label_16e7c8;
        case 0x16e7d0u: goto label_16e7d0;
        case 0x16e7d8u: goto label_16e7d8;
        case 0x16e824u: goto label_16e824;
        default: break;
    }

    ctx->pc = 0x16e6f0u;

    // 0x16e6f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x16e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x16e6f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x16e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x16e6f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x16e6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x16e6fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x16e6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16e700: 0x9f43c  dsll32      $fp, $t1, 16
    ctx->pc = 0x16e700u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 9) << (32 + 16));
    // 0x16e704: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16e704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16e708: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x16e708u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e70c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16e70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16e710: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x16e710u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e714: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16e714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16e718: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x16e718u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e71c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16e71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16e720: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16e720u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e724: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16e724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16e728: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x16e728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e72c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e730: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x16e730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e738: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16e738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e73c: 0x8f8491d4  lw          $a0, -0x6E2C($gp)
    ctx->pc = 0x16e73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939092)));
    // 0x16e740: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x16e740u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x16e744: 0x87a500c0  lh          $a1, 0xC0($sp)
    ctx->pc = 0x16e744u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16e748: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E748u;
    SET_GPR_U32(ctx, 31, 0x16E750u);
    ctx->pc = 0x16E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E748u;
    // 0x16e74c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E748u, 0x16E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E750u;
label_16e750:
    // 0x16e750: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x16e750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x16e754: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x16e754u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e758: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e758u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e75c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16e75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16e760: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x16e760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e764: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x16e764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16e768: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16e768u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16e76c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16e76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e770: 0x13200b  movn        $a0, $zero, $s3
    ctx->pc = 0x16e770u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x16e774: 0x5b900  sll         $s7, $a1, 4
    ctx->pc = 0x16e774u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16e778: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x16e778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e77c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e780: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16e780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16e784: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16e784u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16e788: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x16E788u;
    {
        const bool branch_taken_0x16e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E788u;
        // 0x16e78c: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e788) {
            ctx->pc = 0x16E850u;
            goto label_16e850;
        }
    }
    ctx->pc = 0x16E790u;
label_16e790:
    // 0x16e790: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x16e790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16e794: 0x263001b  divu        $zero, $s3, $v1
    ctx->pc = 0x16e794u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x16e798: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16e798u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16e79c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x16e79cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x16e7a0: 0x2810  mfhi        $a1
    ctx->pc = 0x16e7a0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x16e7a4: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E7A4u;
    {
        const bool branch_taken_0x16e7a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7A4u;
        // 0x16e7a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e7a4) {
            ctx->pc = 0x16E7BCu;
            goto label_16e7bc;
        }
    }
    ctx->pc = 0x16E7ACu;
    // 0x16e7ac: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E7ACu;
    {
        const bool branch_taken_0x16e7ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x16e7ac) {
            ctx->pc = 0x16E7BCu;
            goto label_16e7bc;
        }
    }
    ctx->pc = 0x16E7B4u;
    // 0x16e7b4: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x16E7B4u;
    {
        const bool branch_taken_0x16e7b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e7b4) {
            ctx->pc = 0x16E878u;
            goto label_16e878;
        }
    }
    ctx->pc = 0x16E7BCu;
label_16e7bc:
    // 0x16e7bc: 0x0  nop
    ctx->pc = 0x16e7bcu;
    // NOP
    // 0x16e7c0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16E7C0u;
    SET_GPR_U32(ctx, 31, 0x16E7C8u);
    ctx->pc = 0x16E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E7C0u;
    // 0x16e7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16E7C0u, 0x16E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7C8u;
label_16e7c8:
    // 0x16e7c8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16E7C8u;
    SET_GPR_U32(ctx, 31, 0x16E7D0u);
    ctx->pc = 0x16E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E7C8u;
    // 0x16e7cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16E7C8u, 0x16E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E7D0u;
label_16e7d0:
    // 0x16e7d0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x16e7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x16e7d4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16e7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16e7d8:
    // 0x16e7d8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16e7d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e7dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16e7e0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16e7e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16e7e4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16e7e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16e7e8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16e7ec: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16e7ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e7f0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16E7F0u;
    {
        const bool branch_taken_0x16e7f0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16E7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E7F0u;
        // 0x16e7f4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e7f0) {
            ctx->pc = 0x16E7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e7d8;
        }
    }
    ctx->pc = 0x16E7F8u;
    // 0x16e7f8: 0x87a700a2  lh          $a3, 0xA2($sp)
    ctx->pc = 0x16e7f8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 162)));
    // 0x16e7fc: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x16e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x16e800: 0x87a200a4  lh          $v0, 0xA4($sp)
    ctx->pc = 0x16e800u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x16e804: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16e804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e808: 0x8f8591d0  lw          $a1, -0x6E30($gp)
    ctx->pc = 0x16e808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939088)));
    // 0x16e80c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x16e80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x16e810: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x16e810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x16e814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e818: 0xa7a700a2  sh          $a3, 0xA2($sp)
    ctx->pc = 0x16e818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 162), (uint16_t)GPR_U32(ctx, 7));
    // 0x16e81c: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16E81Cu;
    SET_GPR_U32(ctx, 31, 0x16E824u);
    ctx->pc = 0x16E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E81Cu;
    // 0x16e820: 0xa7a200a4  sh          $v0, 0xA4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 164), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16E81Cu, 0x16E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E824u;
label_16e824:
    // 0x16e824: 0x3c03cccc  lui         $v1, 0xCCCC
    ctx->pc = 0x16e824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52428 << 16));
    // 0x16e828: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16e828u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e82c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x16e82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x16e830: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x16e830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x16e834: 0x730019  multu       $v1, $s3
    ctx->pc = 0x16e834u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x16e838: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x16e838u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16e83c: 0x2378823  subu        $s1, $s1, $s7
    ctx->pc = 0x16e83cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x16e840: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16e840u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16e844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16e844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e848: 0x1010  mfhi        $v0
    ctx->pc = 0x16e848u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x16e84c: 0x298c2  srl         $s3, $v0, 3
    ctx->pc = 0x16e84cu;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_16e850:
    // 0x16e850: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E850u;
    {
        const bool branch_taken_0x16e850 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e850) {
            ctx->pc = 0x16E868u;
            goto label_16e868;
        }
    }
    ctx->pc = 0x16E858u;
    // 0x16e858: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E858u;
    {
        const bool branch_taken_0x16e858 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e858) {
            ctx->pc = 0x16E868u;
            goto label_16e868;
        }
    }
    ctx->pc = 0x16E860u;
    // 0x16e860: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E860u;
    {
        const bool branch_taken_0x16e860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e860) {
            ctx->pc = 0x16E878u;
            goto label_16e878;
        }
    }
    ctx->pc = 0x16E868u;
label_16e868:
    // 0x16e868: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x16e868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16e86c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16e86cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16e870: 0x1c80ffc7  bgtz        $a0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x16E870u;
    {
        const bool branch_taken_0x16e870 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x16E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E870u;
        // 0x16e874: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e870) {
            ctx->pc = 0x16E790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e790;
        }
    }
    ctx->pc = 0x16E878u;
label_16e878:
    // 0x16e878: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16e878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e87c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x16e87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16e880: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x16e880u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16e884: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x16e884u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e888: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16e888u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e88c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16e88cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e890: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16e890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e894: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16e894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e89c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e8a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x16E8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8A4u;
        // 0x16e8a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E8ACu;
    // 0x16e8ac: 0x0  nop
    ctx->pc = 0x16e8acu;
    // NOP
    ctx->pc = 0x16e8b0u;
}
