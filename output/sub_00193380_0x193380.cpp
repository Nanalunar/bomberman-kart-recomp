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

// Function: sub_00193380
// Address: 0x193380 - 0x1936e0
void sub_00193380_0x193380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193380_0x193380");
#endif

    switch (ctx->pc) {
        case 0x1933b4u: goto label_1933b4;
        case 0x1933c8u: goto label_1933c8;
        case 0x1933e8u: goto label_1933e8;
        case 0x1933f0u: goto label_1933f0;
        case 0x193404u: goto label_193404;
        case 0x193410u: goto label_193410;
        case 0x193418u: goto label_193418;
        case 0x193470u: goto label_193470;
        case 0x1934d0u: goto label_1934d0;
        case 0x1934dcu: goto label_1934dc;
        case 0x1934f4u: goto label_1934f4;
        case 0x193518u: goto label_193518;
        case 0x193580u: goto label_193580;
        case 0x193588u: goto label_193588;
        case 0x1935d4u: goto label_1935d4;
        case 0x19362cu: goto label_19362c;
        case 0x19366cu: goto label_19366c;
        case 0x193678u: goto label_193678;
        case 0x193694u: goto label_193694;
        case 0x1936a4u: goto label_1936a4;
        case 0x1936b4u: goto label_1936b4;
        case 0x1936c8u: goto label_1936c8;
        default: break;
    }

    ctx->pc = 0x193380u;

    // 0x193380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x193384: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x193384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x193388: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19338c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193390: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193394: 0x84a5144a  lh          $a1, 0x144A($a1)
    ctx->pc = 0x193394u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 5194)));
    // 0x193398: 0x86241448  lh          $a0, 0x1448($s1)
    ctx->pc = 0x193398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 5192)));
    // 0x19339c: 0x10a40007  beq         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19339Cu;
    {
        const bool branch_taken_0x19339c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1933A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19339Cu;
        // 0x1933a0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19339c) {
            ctx->pc = 0x1933BCu;
            goto label_1933bc;
        }
    }
    ctx->pc = 0x1933A4u;
    // 0x1933a4: 0x8627144c  lh          $a3, 0x144C($s1)
    ctx->pc = 0x1933a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 5196)));
    // 0x1933a8: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x1933a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1933ac: 0xc064f30  jal         func_193CC0
    ctx->pc = 0x1933ACu;
    SET_GPR_U32(ctx, 31, 0x1933B4u);
    ctx->pc = 0x1933B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933ACu;
    // 0x1933b0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193CC0u, 0x1933ACu, 0x1933B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933B4u;
label_1933b4:
    // 0x1933b4: 0x86221448  lh          $v0, 0x1448($s1)
    ctx->pc = 0x1933b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 5192)));
    // 0x1933b8: 0xa622144a  sh          $v0, 0x144A($s1)
    ctx->pc = 0x1933b8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 5194), (uint16_t)GPR_U32(ctx, 2));
label_1933bc:
    // 0x1933bc: 0x8625144c  lh          $a1, 0x144C($s1)
    ctx->pc = 0x1933bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 5196)));
    // 0x1933c0: 0xc064f7c  jal         func_193DF0
    ctx->pc = 0x1933C0u;
    SET_GPR_U32(ctx, 31, 0x1933C8u);
    ctx->pc = 0x1933C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933C0u;
    // 0x1933c4: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193DF0u, 0x1933C0u, 0x1933C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933C8u;
label_1933c8:
    // 0x1933c8: 0x92221455  lbu         $v0, 0x1455($s1)
    ctx->pc = 0x1933c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5205)));
    // 0x1933cc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1933CCu;
    {
        const bool branch_taken_0x1933cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1933D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933CCu;
        // 0x1933d0: 0x2624002c  addiu       $a0, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1933cc) {
            ctx->pc = 0x1933F0u;
            goto label_1933f0;
        }
    }
    ctx->pc = 0x1933D4u;
    // 0x1933d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1933d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933d8: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x1933d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1933dc: 0x2627002e  addiu       $a3, $s1, 0x2E
    ctx->pc = 0x1933dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 46));
    // 0x1933e0: 0xc05f1c8  jal         func_17C720
    ctx->pc = 0x1933E0u;
    SET_GPR_U32(ctx, 31, 0x1933E8u);
    ctx->pc = 0x1933E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933E0u;
    // 0x1933e4: 0x2408005a  addiu       $t0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C720u, 0x1933E0u, 0x1933E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933E8u;
label_1933e8:
    // 0x1933e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1933E8u;
    {
        const bool branch_taken_0x1933e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1933ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933E8u;
        // 0x1933ec: 0x262400a8  addiu       $a0, $s1, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1933e8) {
            ctx->pc = 0x1933FCu;
            goto label_1933fc;
        }
    }
    ctx->pc = 0x1933F0u;
label_1933f0:
    // 0x1933f0: 0xa620002c  sh          $zero, 0x2C($s1)
    ctx->pc = 0x1933f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x1933f4: 0xa620002e  sh          $zero, 0x2E($s1)
    ctx->pc = 0x1933f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x1933f8: 0x262400a8  addiu       $a0, $s1, 0xA8
    ctx->pc = 0x1933f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
label_1933fc:
    // 0x1933fc: 0xc0650b8  jal         func_1942E0
    ctx->pc = 0x1933FCu;
    SET_GPR_U32(ctx, 31, 0x193404u);
    ctx->pc = 0x193400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933FCu;
    // 0x193400: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1942E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1942E0u, 0x1933FCu, 0x193404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193404u;
label_193404:
    // 0x193404: 0x26240134  addiu       $a0, $s1, 0x134
    ctx->pc = 0x193404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 308));
    // 0x193408: 0xc0653cc  jal         func_194F30
    ctx->pc = 0x193408u;
    SET_GPR_U32(ctx, 31, 0x193410u);
    ctx->pc = 0x19340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193408u;
    // 0x19340c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194F30u, 0x193408u, 0x193410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193410u;
label_193410:
    // 0x193410: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x193410u;
    SET_GPR_U32(ctx, 31, 0x193418u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x193410u, 0x193418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193418u;
label_193418:
    // 0x193418: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x193418u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19341c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19341cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x193420: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x193420u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x193424: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x193424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x193428: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x193428u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19342c: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19342cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x193430: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x193430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x193434: 0x0  nop
    ctx->pc = 0x193434u;
    // NOP
    // 0x193438: 0x2010  mfhi        $a0
    ctx->pc = 0x193438u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19343c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19343cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x193440: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x193440u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x193444: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x193444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x193448: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x193448u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19344c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19344cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x193450: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x193450u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193454: 0x0  nop
    ctx->pc = 0x193454u;
    // NOP
    // 0x193458: 0x0  nop
    ctx->pc = 0x193458u;
    // NOP
    // 0x19345c: 0x1010  mfhi        $v0
    ctx->pc = 0x19345cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x193460: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x193460u;
    {
        const bool branch_taken_0x193460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193460u;
        // 0x193464: 0x2624017c  addiu       $a0, $s1, 0x17C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 380));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193460) {
            ctx->pc = 0x1934D4u;
            goto label_1934d4;
        }
    }
    ctx->pc = 0x193468u;
    // 0x193468: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x193468u;
    SET_GPR_U32(ctx, 31, 0x193470u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x193468u, 0x193470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193470u;
label_193470:
    // 0x193470: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x193470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x193474: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x193474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x193478: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x193478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19347c: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x19347cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x193480: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x193480u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x193484: 0x2624017c  addiu       $a0, $s1, 0x17C
    ctx->pc = 0x193484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 380));
    // 0x193488: 0x670019  multu       $v1, $a3
    ctx->pc = 0x193488u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19348c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19348cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x193490: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x193490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x193494: 0x3010  mfhi        $a2
    ctx->pc = 0x193494u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x193498: 0xe61823  subu        $v1, $a3, $a2
    ctx->pc = 0x193498u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x19349c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x19349cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1934a0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1934a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1934a4: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1934a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1934a8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1934a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1934ac: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1934acu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1934b0: 0x0  nop
    ctx->pc = 0x1934b0u;
    // NOP
    // 0x1934b4: 0x0  nop
    ctx->pc = 0x1934b4u;
    // NOP
    // 0x1934b8: 0x1810  mfhi        $v1
    ctx->pc = 0x1934b8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1934bc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1934bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1934c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1934c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1934c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1934c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1934c8: 0xc064ff0  jal         func_193FC0
    ctx->pc = 0x1934C8u;
    SET_GPR_U32(ctx, 31, 0x1934D0u);
    ctx->pc = 0x1934CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934C8u;
    // 0x1934cc: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x193FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FC0u, 0x1934C8u, 0x1934D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934D0u;
label_1934d0:
    // 0x1934d0: 0x2624017c  addiu       $a0, $s1, 0x17C
    ctx->pc = 0x1934d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 380));
label_1934d4:
    // 0x1934d4: 0xc065024  jal         func_194090
    ctx->pc = 0x1934D4u;
    SET_GPR_U32(ctx, 31, 0x1934DCu);
    ctx->pc = 0x1934D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934D4u;
    // 0x1934d8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194090u, 0x1934D4u, 0x1934DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934DCu;
label_1934dc:
    // 0x1934dc: 0x8622020e  lh          $v0, 0x20E($s1)
    ctx->pc = 0x1934dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 526)));
    // 0x1934e0: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1934E0u;
    {
        const bool branch_taken_0x1934e0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1934e0) {
            ctx->pc = 0x1934F4u;
            goto label_1934f4;
        }
    }
    ctx->pc = 0x1934E8u;
    // 0x1934e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1934e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1934ec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1934ECu;
    {
        const bool branch_taken_0x1934ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1934F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934ECu;
        // 0x1934f0: 0xa622020e  sh          $v0, 0x20E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 526), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1934ec) {
            ctx->pc = 0x193568u;
            goto label_193568;
        }
    }
    ctx->pc = 0x1934F4u;
label_1934f4:
    // 0x1934f4: 0x8622020c  lh          $v0, 0x20C($s1)
    ctx->pc = 0x1934f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x1934f8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1934f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1934fc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1934FCu;
    {
        const bool branch_taken_0x1934fc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x193500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934FCu;
        // 0x193500: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1934fc) {
            ctx->pc = 0x193510u;
            goto label_193510;
        }
    }
    ctx->pc = 0x193504u;
    // 0x193504: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x193504u;
    {
        const bool branch_taken_0x193504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x193504) {
            ctx->pc = 0x193510u;
            goto label_193510;
        }
    }
    ctx->pc = 0x19350Cu;
    // 0x19350c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_193510:
    // 0x193510: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x193510u;
    SET_GPR_U32(ctx, 31, 0x193518u);
    ctx->pc = 0x193514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193510u;
    // 0x193514: 0xa622020c  sh          $v0, 0x20C($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 524), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x193510u, 0x193518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193518u;
label_193518:
    // 0x193518: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x193518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19351c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19351cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x193520: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x193520u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x193524: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x193524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x193528: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x193528u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19352c: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19352cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x193530: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x193530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x193534: 0x0  nop
    ctx->pc = 0x193534u;
    // NOP
    // 0x193538: 0x2010  mfhi        $a0
    ctx->pc = 0x193538u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19353c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19353cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x193540: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x193540u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x193544: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x193544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x193548: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x193548u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19354c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19354cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x193550: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x193550u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193554: 0x0  nop
    ctx->pc = 0x193554u;
    // NOP
    // 0x193558: 0x0  nop
    ctx->pc = 0x193558u;
    // NOP
    // 0x19355c: 0x1010  mfhi        $v0
    ctx->pc = 0x19355cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x193560: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x193560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x193564: 0xa622020e  sh          $v0, 0x20E($s1)
    ctx->pc = 0x193564u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 526), (uint16_t)GPR_U32(ctx, 2));
label_193568:
    // 0x193568: 0x86220214  lh          $v0, 0x214($s1)
    ctx->pc = 0x193568u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x19356c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19356Cu;
    {
        const bool branch_taken_0x19356c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x19356c) {
            ctx->pc = 0x193580u;
            goto label_193580;
        }
    }
    ctx->pc = 0x193574u;
    // 0x193574: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x193574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x193578: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x193578u;
    {
        const bool branch_taken_0x193578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193578u;
        // 0x19357c: 0xa6220214  sh          $v0, 0x214($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 532), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193578) {
            ctx->pc = 0x193624u;
            goto label_193624;
        }
    }
    ctx->pc = 0x193580u;
label_193580:
    // 0x193580: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x193580u;
    SET_GPR_U32(ctx, 31, 0x193588u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x193580u, 0x193588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193588u;
label_193588:
    // 0x193588: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x193588u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19358c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19358cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x193590: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x193590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x193594: 0x440019  multu       $v0, $a0
    ctx->pc = 0x193594u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x193598: 0x0  nop
    ctx->pc = 0x193598u;
    // NOP
    // 0x19359c: 0x0  nop
    ctx->pc = 0x19359cu;
    // NOP
    // 0x1935a0: 0x1810  mfhi        $v1
    ctx->pc = 0x1935a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1935a4: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1935a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1935a8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1935a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1935ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1935acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1935b0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1935b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1935b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1935b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1935b8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1935B8u;
    {
        const bool branch_taken_0x1935b8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1935BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935B8u;
        // 0x1935bc: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935b8) {
            ctx->pc = 0x1935CCu;
            goto label_1935cc;
        }
    }
    ctx->pc = 0x1935C0u;
    // 0x1935c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1935C0u;
    {
        const bool branch_taken_0x1935c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1935c0) {
            ctx->pc = 0x1935CCu;
            goto label_1935cc;
        }
    }
    ctx->pc = 0x1935C8u;
    // 0x1935c8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1935c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1935cc:
    // 0x1935cc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1935CCu;
    SET_GPR_U32(ctx, 31, 0x1935D4u);
    ctx->pc = 0x1935D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935CCu;
    // 0x1935d0: 0xa6220210  sh          $v0, 0x210($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 528), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1935CCu, 0x1935D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935D4u;
label_1935d4:
    // 0x1935d4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1935d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1935d8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1935d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1935dc: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1935dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1935e0: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1935e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1935e4: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1935e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1935e8: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1935e8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1935ec: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1935ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1935f0: 0x0  nop
    ctx->pc = 0x1935f0u;
    // NOP
    // 0x1935f4: 0x2010  mfhi        $a0
    ctx->pc = 0x1935f4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1935f8: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1935f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1935fc: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1935fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x193600: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x193600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x193604: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x193604u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x193608: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x193608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19360c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x19360cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193610: 0x0  nop
    ctx->pc = 0x193610u;
    // NOP
    // 0x193614: 0x0  nop
    ctx->pc = 0x193614u;
    // NOP
    // 0x193618: 0x1010  mfhi        $v0
    ctx->pc = 0x193618u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19361c: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x19361cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x193620: 0xa6220214  sh          $v0, 0x214($s1)
    ctx->pc = 0x193620u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 532), (uint16_t)GPR_U32(ctx, 2));
label_193624:
    // 0x193624: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x193624u;
    SET_GPR_U32(ctx, 31, 0x19362Cu);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x193624u, 0x19362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19362Cu;
label_19362c:
    // 0x19362c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x19362cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x193630: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x193630u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x193634: 0x0  nop
    ctx->pc = 0x193634u;
    // NOP
    // 0x193638: 0x0  nop
    ctx->pc = 0x193638u;
    // NOP
    // 0x19363c: 0x1010  mfhi        $v0
    ctx->pc = 0x19363cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x193640: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x193640u;
    {
        const bool branch_taken_0x193640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193640u;
        // 0x193644: 0x26240216  addiu       $a0, $s1, 0x216 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 534));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193640) {
            ctx->pc = 0x19369Cu;
            goto label_19369c;
        }
    }
    ctx->pc = 0x193648u;
    // 0x193648: 0x86220210  lh          $v0, 0x210($s1)
    ctx->pc = 0x193648u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x19364c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19364Cu;
    {
        const bool branch_taken_0x19364c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19364c) {
            ctx->pc = 0x193678u;
            goto label_193678;
        }
    }
    ctx->pc = 0x193654u;
    // 0x193654: 0x86220212  lh          $v0, 0x212($s1)
    ctx->pc = 0x193654u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 530)));
    // 0x193658: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x193658u;
    {
        const bool branch_taken_0x193658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193658) {
            ctx->pc = 0x19366Cu;
            goto label_19366c;
        }
    }
    ctx->pc = 0x193660u;
    // 0x193660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193664: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x193664u;
    {
        const bool branch_taken_0x193664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193664u;
        // 0x193668: 0xa6220212  sh          $v0, 0x212($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 530), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193664) {
            ctx->pc = 0x193698u;
            goto label_193698;
        }
    }
    ctx->pc = 0x19366Cu;
label_19366c:
    // 0x19366c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x193670: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x193670u;
    {
        const bool branch_taken_0x193670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193670u;
        // 0x193674: 0xa6220212  sh          $v0, 0x212($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 530), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193670) {
            ctx->pc = 0x193698u;
            goto label_193698;
        }
    }
    ctx->pc = 0x193678u;
label_193678:
    // 0x193678: 0x86230212  lh          $v1, 0x212($s1)
    ctx->pc = 0x193678u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 530)));
    // 0x19367c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x193680: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x193680u;
    {
        const bool branch_taken_0x193680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x193684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193680u;
        // 0x193684: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193680) {
            ctx->pc = 0x193694u;
            goto label_193694;
        }
    }
    ctx->pc = 0x193688u;
    // 0x193688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19368c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19368Cu;
    {
        const bool branch_taken_0x19368c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19368Cu;
        // 0x193690: 0xa6220212  sh          $v0, 0x212($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 530), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19368c) {
            ctx->pc = 0x193698u;
            goto label_193698;
        }
    }
    ctx->pc = 0x193694u;
label_193694:
    // 0x193694: 0xa6220212  sh          $v0, 0x212($s1)
    ctx->pc = 0x193694u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 530), (uint16_t)GPR_U32(ctx, 2));
label_193698:
    // 0x193698: 0x26240216  addiu       $a0, $s1, 0x216
    ctx->pc = 0x193698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 534));
label_19369c:
    // 0x19369c: 0xc06520c  jal         func_194830
    ctx->pc = 0x19369Cu;
    SET_GPR_U32(ctx, 31, 0x1936A4u);
    ctx->pc = 0x1936A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19369Cu;
    // 0x1936a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194830u, 0x19369Cu, 0x1936A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936A4u;
label_1936a4:
    // 0x1936a4: 0x8e2603cc  lw          $a2, 0x3CC($s1)
    ctx->pc = 0x1936a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 972)));
    // 0x1936a8: 0x2624026a  addiu       $a0, $s1, 0x26A
    ctx->pc = 0x1936a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 618));
    // 0x1936ac: 0xc067628  jal         func_19D8A0
    ctx->pc = 0x1936ACu;
    SET_GPR_U32(ctx, 31, 0x1936B4u);
    ctx->pc = 0x1936B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936ACu;
    // 0x1936b0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D8A0u, 0x1936ACu, 0x1936B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936B4u;
label_1936b4:
    // 0x1936b4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1936B4u;
    {
        const bool branch_taken_0x1936b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1936B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936B4u;
        // 0x1936b8: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1936b4) {
            ctx->pc = 0x1936C8u;
            goto label_1936c8;
        }
    }
    ctx->pc = 0x1936BCu;
    // 0x1936bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1936bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1936C0u;
    SET_GPR_U32(ctx, 31, 0x1936C8u);
    ctx->pc = 0x1936C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936C0u;
    // 0x1936c4: 0x248436e0  addiu       $a0, $a0, 0x36E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1936C0u, 0x1936C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936C8u;
label_1936c8:
    // 0x1936c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1936c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1936cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1936ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1936d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1936d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1936d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1936d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1936D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1936DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936D8u;
        // 0x1936dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1936D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1936E0u;
}
