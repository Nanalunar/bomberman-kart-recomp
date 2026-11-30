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

// Function: sub_001778B0
// Address: 0x1778b0 - 0x177c70
void sub_001778B0_0x1778b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001778B0_0x1778b0");
#endif

    switch (ctx->pc) {
        case 0x177914u: goto label_177914;
        case 0x177980u: goto label_177980;
        case 0x17799cu: goto label_17799c;
        case 0x1779d0u: goto label_1779d0;
        case 0x177a00u: goto label_177a00;
        case 0x177ab8u: goto label_177ab8;
        case 0x177af8u: goto label_177af8;
        case 0x177b20u: goto label_177b20;
        case 0x177b98u: goto label_177b98;
        case 0x177bb8u: goto label_177bb8;
        case 0x177bdcu: goto label_177bdc;
        case 0x177c1cu: goto label_177c1c;
        default: break;
    }

    ctx->pc = 0x1778b0u;

    // 0x1778b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1778b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1778b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1778b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1778b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1778b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1778bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1778bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1778c0: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x1778c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1778c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1778c8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1778c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1778ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1778d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1778d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1778d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1778d8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1778d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1778dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1778e0: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1778e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1778e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1778e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1778e8: 0x93b00080  lbu         $s0, 0x80($sp)
    ctx->pc = 0x1778e8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1778ec: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1778ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1778f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1778F0u;
    {
        const bool branch_taken_0x1778f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1778F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1778F0u;
        // 0x1778f4: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1778f0) {
            ctx->pc = 0x177918u;
            goto label_177918;
        }
    }
    ctx->pc = 0x1778F8u;
    // 0x1778f8: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1778f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1778fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1778fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177900: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177900u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177904: 0x244200dc  addiu       $v0, $v0, 0xDC
    ctx->pc = 0x177904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 220));
    // 0x177908: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17790c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x17790Cu;
    SET_GPR_U32(ctx, 31, 0x177914u);
    ctx->pc = 0x177910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17790Cu;
    // 0x177910: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x17790Cu, 0x177914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177914u;
label_177914:
    // 0x177914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_177918:
    // 0x177918: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x177918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x17791c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17791Cu;
    {
        const bool branch_taken_0x17791c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17791Cu;
        // 0x177920: 0x32020004  andi        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17791c) {
            ctx->pc = 0x1779A4u;
            goto label_1779a4;
        }
    }
    ctx->pc = 0x177924u;
    // 0x177924: 0x87a30088  lh          $v1, 0x88($sp)
    ctx->pc = 0x177924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x177928: 0x240a0039  addiu       $t2, $zero, 0x39
    ctx->pc = 0x177928u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x17792c: 0x3c028fb8  lui         $v0, 0x8FB8
    ctx->pc = 0x17792cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36792 << 16));
    // 0x177930: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x177930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177934: 0x344223ef  ori         $v0, $v0, 0x23EF
    ctx->pc = 0x177934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9199);
    // 0x177938: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x177938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17793c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x17793cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177940: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177944: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x177944u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177948: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x177948u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17794c: 0x1431823  subu        $v1, $t2, $v1
    ctx->pc = 0x17794cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x177950: 0x35300  sll         $t2, $v1, 12
    ctx->pc = 0x177950u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x177954: 0x4a0018  mult        $zero, $v0, $t2
    ctx->pc = 0x177954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x177958: 0xa1fc2  srl         $v1, $t2, 31
    ctx->pc = 0x177958u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
    // 0x17795c: 0x0  nop
    ctx->pc = 0x17795cu;
    // NOP
    // 0x177960: 0x1010  mfhi        $v0
    ctx->pc = 0x177960u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x177964: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x177964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x177968: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x177968u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x17796c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x177970: 0x21023  negu        $v0, $v0
    ctx->pc = 0x177970u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x177974: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x177974u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177978: 0xc05b840  jal         func_16E100
    ctx->pc = 0x177978u;
    SET_GPR_U32(ctx, 31, 0x177980u);
    ctx->pc = 0x17797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177978u;
    // 0x17797c: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E100u, 0x177978u, 0x177980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177980u;
label_177980:
    // 0x177980: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x177980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177984: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177988: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x177988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17798c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x17798cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177990: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177994: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x177994u;
    SET_GPR_U32(ctx, 31, 0x17799Cu);
    ctx->pc = 0x177998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177994u;
    // 0x177998: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x177994u, 0x17799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17799Cu;
label_17799c:
    // 0x17799c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779a0: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x1779a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_1779a4:
    // 0x1779a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1779A4u;
    {
        const bool branch_taken_0x1779a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1779A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1779A4u;
        // 0x1779a8: 0x32030008  andi        $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1779a4) {
            ctx->pc = 0x1779D4u;
            goto label_1779d4;
        }
    }
    ctx->pc = 0x1779ACu;
    // 0x1779ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1779acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1779b0: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x1779b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1779b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1779b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779b8: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x1779b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1779bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1779bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1779c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779c4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1779c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779c8: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1779C8u;
    SET_GPR_U32(ctx, 31, 0x1779D0u);
    ctx->pc = 0x1779CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1779C8u;
    // 0x1779cc: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1779C8u, 0x1779D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1779D0u;
label_1779d0:
    // 0x1779d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1779d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1779d4:
    // 0x1779d4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1779d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1779d8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1779d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1779dc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1779dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1779e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1779e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1779e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1779e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1779e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1779e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1779ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1779ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1779f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1779f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1779f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1779f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1779f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1779F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1779FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1779F8u;
        // 0x1779fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1779F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177A00u;
label_177a00:
    // 0x177a00: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x177a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x177a04: 0xa143c  dsll32      $v0, $t2, 16
    ctx->pc = 0x177a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 16));
    // 0x177a08: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x177a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x177a0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177a0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177a10: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x177a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x177a14: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x177a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x177a18: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x177a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x177a1c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x177a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x177a20: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x177a20u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177a24: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x177a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x177a28: 0x2b040  sll         $s6, $v0, 1
    ctx->pc = 0x177a28u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x177a2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x177a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x177a30: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x177a30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177a34: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x177a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x177a38: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x177a38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177a3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x177a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x177a40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x177a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177a44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x177a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x177a48: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x177a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x177a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x177a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x177a50: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x177a50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x177a54: 0x978291e4  lhu         $v0, -0x6E1C($gp)
    ctx->pc = 0x177a54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x177a58: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x177a58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x177a5c: 0x8f9e91d8  lw          $fp, -0x6E28($gp)
    ctx->pc = 0x177a5cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x177a60: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x177a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x177a64: 0x8c23fcf0  lw          $v1, -0x310($at)
    ctx->pc = 0x177a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966512)));
    // 0x177a68: 0x2610fa48  addiu       $s0, $s0, -0x5B8
    ctx->pc = 0x177a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965832));
    // 0x177a6c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x177a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177a70: 0xa7b600f6  sh          $s6, 0xF6($sp)
    ctx->pc = 0x177a70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 246), (uint16_t)GPR_U32(ctx, 22));
    // 0x177a74: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x177a74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x177a78: 0x8f8291e0  lw          $v0, -0x6E20($gp)
    ctx->pc = 0x177a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x177a7c: 0xa78591e4  sh          $a1, -0x6E1C($gp)
    ctx->pc = 0x177a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 5));
    // 0x177a80: 0xaf8491d8  sw          $a0, -0x6E28($gp)
    ctx->pc = 0x177a80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 4));
    // 0x177a84: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x177a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x177a88: 0x8f8291dc  lw          $v0, -0x6E24($gp)
    ctx->pc = 0x177a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x177a8c: 0xaf9091e0  sw          $s0, -0x6E20($gp)
    ctx->pc = 0x177a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 16));
    // 0x177a90: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x177a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x177a94: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x177a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x177a98: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x177A98u;
    {
        const bool branch_taken_0x177a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177A98u;
        // 0x177a9c: 0xaf8391dc  sw          $v1, -0x6E24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177a98) {
            ctx->pc = 0x177AFCu;
            goto label_177afc;
        }
    }
    ctx->pc = 0x177AA0u;
    // 0x177aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177aa4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x177aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x177aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x177aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177aac: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x177aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x177ab0: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x177AB0u;
    SET_GPR_U32(ctx, 31, 0x177AB8u);
    ctx->pc = 0x177AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177AB0u;
    // 0x177ab4: 0x27a800fe  addiu       $t0, $sp, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x177AB0u, 0x177AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177AB8u;
label_177ab8:
    // 0x177ab8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x177ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x177abc: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x177abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x177ac0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177ac0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177ac4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x177ac4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x177ac8: 0x244200dc  addiu       $v0, $v0, 0xDC
    ctx->pc = 0x177ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 220));
    // 0x177acc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x177accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ad0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177ad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177ad4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x177ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ad8: 0x87a200fe  lh          $v0, 0xFE($sp)
    ctx->pc = 0x177ad8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x177adc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x177adcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x177ae0: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x177ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x177ae4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x177ae4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ae8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x177ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x177aec: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x177aecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177af0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x177AF0u;
    SET_GPR_U32(ctx, 31, 0x177AF8u);
    ctx->pc = 0x177AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177AF0u;
    // 0x177af4: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x177AF0u, 0x177AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177AF8u;
label_177af8:
    // 0x177af8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x177af8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_177afc:
    // 0x177afc: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x177afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x177b00: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x177B00u;
    {
        const bool branch_taken_0x177b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177B00u;
        // 0x177b04: 0x32220004  andi        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177b00) {
            ctx->pc = 0x177BC0u;
            goto label_177bc0;
        }
    }
    ctx->pc = 0x177B08u;
    // 0x177b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b0c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x177b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x177b10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x177b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b14: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x177b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x177b18: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x177B18u;
    SET_GPR_U32(ctx, 31, 0x177B20u);
    ctx->pc = 0x177B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177B18u;
    // 0x177b1c: 0x27a800fe  addiu       $t0, $sp, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x177B18u, 0x177B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177B20u;
label_177b20:
    // 0x177b20: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x177b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x177b24: 0x3c028fb8  lui         $v0, 0x8FB8
    ctx->pc = 0x177b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36792 << 16));
    // 0x177b28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x177b28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x177b2c: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x177b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x177b30: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x177b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x177b34: 0x87a900fe  lh          $t1, 0xFE($sp)
    ctx->pc = 0x177b34u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x177b38: 0x35300  sll         $t2, $v1, 12
    ctx->pc = 0x177b38u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x177b3c: 0x344223ef  ori         $v0, $v0, 0x23EF
    ctx->pc = 0x177b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9199);
    // 0x177b40: 0x4a0018  mult        $zero, $v0, $t2
    ctx->pc = 0x177b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x177b44: 0x16343c  dsll32      $a2, $s6, 16
    ctx->pc = 0x177b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) << (32 + 16));
    // 0x177b48: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x177b48u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x177b4c: 0xa1fc2  srl         $v1, $t2, 31
    ctx->pc = 0x177b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
    // 0x177b50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x177b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x177b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b58: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x177b58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b5c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x177b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x177b60: 0x2a91023  subu        $v0, $s5, $t1
    ctx->pc = 0x177b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 9)));
    // 0x177b64: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x177b64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b68: 0xa7a200fe  sh          $v0, 0xFE($sp)
    ctx->pc = 0x177b68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 254), (uint16_t)GPR_U32(ctx, 2));
    // 0x177b6c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x177b6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177b70: 0x1010  mfhi        $v0
    ctx->pc = 0x177b70u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x177b74: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x177b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x177b78: 0x87a600fe  lh          $a2, 0xFE($sp)
    ctx->pc = 0x177b78u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x177b7c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x177b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x177b80: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x177b80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x177b84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x177b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x177b88: 0x21023  negu        $v0, $v0
    ctx->pc = 0x177b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x177b8c: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x177b8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177b90: 0xc05b8d4  jal         func_16E350
    ctx->pc = 0x177B90u;
    SET_GPR_U32(ctx, 31, 0x177B98u);
    ctx->pc = 0x177B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177B90u;
    // 0x177b94: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E350u, 0x177B90u, 0x177B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177B98u;
label_177b98:
    // 0x177b98: 0x87a600fe  lh          $a2, 0xFE($sp)
    ctx->pc = 0x177b98u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x177b9c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x177b9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ba0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x177ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ba4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x177ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ba8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x177ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177bac: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x177bacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x177bb0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x177BB0u;
    SET_GPR_U32(ctx, 31, 0x177BB8u);
    ctx->pc = 0x177BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177BB0u;
    // 0x177bb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x177BB0u, 0x177BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177BB8u;
label_177bb8:
    // 0x177bb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x177bb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177bbc: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x177bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
label_177bc0:
    // 0x177bc0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x177BC0u;
    {
        const bool branch_taken_0x177bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177BC0u;
        // 0x177bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177bc0) {
            ctx->pc = 0x177C20u;
            goto label_177c20;
        }
    }
    ctx->pc = 0x177BC8u;
    // 0x177bc8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x177bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x177bcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x177bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177bd0: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x177bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x177bd4: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x177BD4u;
    SET_GPR_U32(ctx, 31, 0x177BDCu);
    ctx->pc = 0x177BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177BD4u;
    // 0x177bd8: 0x27a800fe  addiu       $t0, $sp, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x177BD4u, 0x177BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177BDCu;
label_177bdc:
    // 0x177bdc: 0x87a600fe  lh          $a2, 0xFE($sp)
    ctx->pc = 0x177bdcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x177be0: 0x15543c  dsll32      $t2, $s5, 16
    ctx->pc = 0x177be0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) << (32 + 16));
    // 0x177be4: 0x32230008  andi        $v1, $s1, 0x8
    ctx->pc = 0x177be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
    // 0x177be8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x177be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177bec: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x177becu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x177bf0: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x177bf0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x177bf4: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x177bf4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177bf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x177bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177bfc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x177bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177c00: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x177c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177c04: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x177c04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x177c08: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x177c08u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x177c0c: 0x1461023  subu        $v0, $t2, $a2
    ctx->pc = 0x177c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x177c10: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x177c10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177c14: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x177C14u;
    SET_GPR_U32(ctx, 31, 0x177C1Cu);
    ctx->pc = 0x177C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177C14u;
    // 0x177c18: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x177C14u, 0x177C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177C1Cu;
label_177c1c:
    // 0x177c1c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x177c1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_177c20:
    // 0x177c20: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x177c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x177c24: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x177c24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x177c28: 0xaf9e91d8  sw          $fp, -0x6E28($gp)
    ctx->pc = 0x177c28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 30));
    // 0x177c2c: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x177c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
    // 0x177c30: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x177c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x177c34: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x177c34u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x177c38: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x177c38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177c3c: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x177c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x177c40: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x177c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x177c44: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x177c44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x177c48: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x177c48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x177c4c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x177c4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x177c50: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x177c50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x177c54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x177c54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177c58: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x177c58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177c5c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x177c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177c60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x177c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x177c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177c68: 0x3e00008  jr          $ra
    ctx->pc = 0x177C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177C68u;
        // 0x177c6c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177C70u;
}
