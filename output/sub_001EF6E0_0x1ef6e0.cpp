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

// Function: sub_001EF6E0
// Address: 0x1ef6e0 - 0x1ef870
void sub_001EF6E0_0x1ef6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF6E0_0x1ef6e0");
#endif

    switch (ctx->pc) {
        case 0x1ef730u: goto label_1ef730;
        case 0x1ef748u: goto label_1ef748;
        case 0x1ef7b0u: goto label_1ef7b0;
        case 0x1ef7c8u: goto label_1ef7c8;
        case 0x1ef7f0u: goto label_1ef7f0;
        case 0x1ef818u: goto label_1ef818;
        case 0x1ef824u: goto label_1ef824;
        case 0x1ef83cu: goto label_1ef83c;
        default: break;
    }

    ctx->pc = 0x1ef6e0u;

    // 0x1ef6e0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1ef6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1ef6e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ef6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ef6e8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ef6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ef6ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ef6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ef6f0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ef6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ef6f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ef6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ef6f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ef6f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ef6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ef700: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ef700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ef704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef70c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ef70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef710: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1ef710u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ef714: 0x8cb602ec  lw          $s6, 0x2EC($a1)
    ctx->pc = 0x1ef714u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ef718: 0x8cb70038  lw          $s7, 0x38($a1)
    ctx->pc = 0x1ef718u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1ef71c: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x1ef71cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
    // 0x1ef720: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1ef720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ef724: 0x8ca50034  lw          $a1, 0x34($a1)
    ctx->pc = 0x1ef724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1ef728: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1EF728u;
    SET_GPR_U32(ctx, 31, 0x1EF730u);
    ctx->pc = 0x1EF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF728u;
    // 0x1ef72c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1EF728u, 0x1EF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF730u;
label_1ef730:
    // 0x1ef730: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1ef730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1ef734: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1EF734u;
    {
        const bool branch_taken_0x1ef734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF734u;
        // 0x1ef738: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef734) {
            ctx->pc = 0x1EF804u;
            goto label_1ef804;
        }
    }
    ctx->pc = 0x1EF73Cu;
    // 0x1ef73c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ef73cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef740: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ef740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef744: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ef744u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef748:
    // 0x1ef748: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1ef748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1ef74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef750: 0x94640018  lhu         $a0, 0x18($v1)
    ctx->pc = 0x1ef750u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ef754: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF754u;
    {
        const bool branch_taken_0x1ef754 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ef754) {
            ctx->pc = 0x1EF780u;
            goto label_1ef780;
        }
    }
    ctx->pc = 0x1EF75Cu;
    // 0x1ef75c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF75Cu;
    {
        const bool branch_taken_0x1ef75c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF75Cu;
        // 0x1ef760: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef75c) {
            ctx->pc = 0x1EF780u;
            goto label_1ef780;
        }
    }
    ctx->pc = 0x1EF764u;
    // 0x1ef764: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef768: 0x223001a  div         $zero, $s1, $v1
    ctx->pc = 0x1ef768u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ef76c: 0x0  nop
    ctx->pc = 0x1ef76cu;
    // NOP
    // 0x1ef770: 0x0  nop
    ctx->pc = 0x1ef770u;
    // NOP
    // 0x1ef774: 0x1810  mfhi        $v1
    ctx->pc = 0x1ef774u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ef778: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EF778u;
    {
        const bool branch_taken_0x1ef778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef778) {
            ctx->pc = 0x1EF7A0u;
            goto label_1ef7a0;
        }
    }
    ctx->pc = 0x1EF780u;
label_1ef780:
    // 0x1ef780: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef784: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EF784u;
    {
        const bool branch_taken_0x1ef784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF784u;
        // 0x1ef788: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef784) {
            ctx->pc = 0x1EF7C8u;
            goto label_1ef7c8;
        }
    }
    ctx->pc = 0x1EF78Cu;
    // 0x1ef78c: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF78Cu;
    {
        const bool branch_taken_0x1ef78c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef78c) {
            ctx->pc = 0x1EF7A0u;
            goto label_1ef7a0;
        }
    }
    ctx->pc = 0x1EF794u;
    // 0x1ef794: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ef794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ef798: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF798u;
    {
        const bool branch_taken_0x1ef798 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ef798) {
            ctx->pc = 0x1EF7C8u;
            goto label_1ef7c8;
        }
    }
    ctx->pc = 0x1EF7A0u;
label_1ef7a0:
    // 0x1ef7a0: 0x2d21021  addu        $v0, $s6, $s2
    ctx->pc = 0x1ef7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1ef7a4: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x1ef7a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ef7a8: 0xc045d64  jal         func_117590
    ctx->pc = 0x1EF7A8u;
    SET_GPR_U32(ctx, 31, 0x1EF7B0u);
    ctx->pc = 0x1EF7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7A8u;
    // 0x1ef7ac: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1EF7A8u, 0x1EF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7B0u;
label_1ef7b0:
    // 0x1ef7b0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ef7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ef7b4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1ef7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ef7b8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ef7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ef7bc: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1ef7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ef7c0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1EF7C0u;
    SET_GPR_U32(ctx, 31, 0x1EF7C8u);
    ctx->pc = 0x1EF7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7C0u;
    // 0x1ef7c4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1EF7C0u, 0x1EF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7C8u;
label_1ef7c8:
    // 0x1ef7c8: 0x2f41021  addu        $v0, $s7, $s4
    ctx->pc = 0x1ef7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x1ef7cc: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x1ef7ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ef7d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ef7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ef7d4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF7D4u;
    {
        const bool branch_taken_0x1ef7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7D4u;
        // 0x1ef7d8: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7d4) {
            ctx->pc = 0x1EF7F0u;
            goto label_1ef7f0;
        }
    }
    ctx->pc = 0x1EF7DCu;
    // 0x1ef7dc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1ef7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ef7e0: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x1ef7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1ef7e4: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1ef7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ef7e8: 0xc046094  jal         func_118250
    ctx->pc = 0x1EF7E8u;
    SET_GPR_U32(ctx, 31, 0x1EF7F0u);
    ctx->pc = 0x1EF7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7E8u;
    // 0x1ef7ec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EF7E8u, 0x1EF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7F0u;
label_1ef7f0:
    // 0x1ef7f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ef7f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ef7f4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1ef7f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1ef7f8: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x1ef7f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x1ef7fc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1EF7FCu;
    {
        const bool branch_taken_0x1ef7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7FCu;
        // 0x1ef800: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7fc) {
            ctx->pc = 0x1EF748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef748;
        }
    }
    ctx->pc = 0x1EF804u;
label_1ef804:
    // 0x1ef804: 0x0  nop
    ctx->pc = 0x1ef804u;
    // NOP
    // 0x1ef808: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ef808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ef80c: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1ef80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1ef810: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EF810u;
    SET_GPR_U32(ctx, 31, 0x1EF818u);
    ctx->pc = 0x1EF814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF810u;
    // 0x1ef814: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EF810u, 0x1EF818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF818u;
label_1ef818:
    // 0x1ef818: 0x26a40190  addiu       $a0, $s5, 0x190
    ctx->pc = 0x1ef818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1ef81c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EF81Cu;
    SET_GPR_U32(ctx, 31, 0x1EF824u);
    ctx->pc = 0x1EF820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF81Cu;
    // 0x1ef820: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EF81Cu, 0x1EF824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF824u;
label_1ef824:
    // 0x1ef824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ef824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef828: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ef828u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef82c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ef82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ef830: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1ef830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ef834: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1EF834u;
    SET_GPR_U32(ctx, 31, 0x1EF83Cu);
    ctx->pc = 0x1EF838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF834u;
    // 0x1ef838: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1EF834u, 0x1EF83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF83Cu;
label_1ef83c:
    // 0x1ef83c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1ef83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ef840: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ef840u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ef844: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ef844u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef848: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ef848u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef84c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ef84cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef850: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ef850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef854: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ef854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef858: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef85c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef860: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF860u;
        // 0x1ef864: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF868u;
    // 0x1ef868: 0x0  nop
    ctx->pc = 0x1ef868u;
    // NOP
    // 0x1ef86c: 0x0  nop
    ctx->pc = 0x1ef86cu;
    // NOP
    ctx->pc = 0x1ef870u;
}
