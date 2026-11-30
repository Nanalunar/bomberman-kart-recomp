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

// Function: sub_001F2590
// Address: 0x1f2590 - 0x1f2700
void sub_001F2590_0x1f2590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2590_0x1f2590");
#endif

    switch (ctx->pc) {
        case 0x1f25b4u: goto label_1f25b4;
        case 0x1f25bcu: goto label_1f25bc;
        case 0x1f25c4u: goto label_1f25c4;
        case 0x1f25d8u: goto label_1f25d8;
        case 0x1f25f0u: goto label_1f25f0;
        case 0x1f25f8u: goto label_1f25f8;
        case 0x1f262cu: goto label_1f262c;
        case 0x1f2638u: goto label_1f2638;
        case 0x1f26dcu: goto label_1f26dc;
        default: break;
    }

    ctx->pc = 0x1f2590u;

    // 0x1f2590: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f2590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f2594: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f2594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f2598: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f2598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f259c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f259cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f25a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f25a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f25a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f25a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f25a8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f25a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f25ac: 0xc046658  jal         func_119960
    ctx->pc = 0x1F25ACu;
    SET_GPR_U32(ctx, 31, 0x1F25B4u);
    ctx->pc = 0x1F25B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25ACu;
    // 0x1f25b0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1F25ACu, 0x1F25B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25B4u;
label_1f25b4:
    // 0x1f25b4: 0xc04665c  jal         func_119970
    ctx->pc = 0x1F25B4u;
    SET_GPR_U32(ctx, 31, 0x1F25BCu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1F25B4u, 0x1F25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25BCu;
label_1f25bc:
    // 0x1f25bc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F25BCu;
    SET_GPR_U32(ctx, 31, 0x1F25C4u);
    ctx->pc = 0x1F25C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25BCu;
    // 0x1f25c0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F25BCu, 0x1F25C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25C4u;
label_1f25c4:
    // 0x1f25c4: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1f25c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1f25c8: 0x12200044  beqz        $s1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1F25C8u;
    {
        const bool branch_taken_0x1f25c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F25CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25C8u;
        // 0x1f25cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f25c8) {
            ctx->pc = 0x1F26DCu;
            goto label_1f26dc;
        }
    }
    ctx->pc = 0x1F25D0u;
    // 0x1f25d0: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1F25D0u;
    SET_GPR_U32(ctx, 31, 0x1F25D8u);
    ctx->pc = 0x1F25D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25D0u;
    // 0x1f25d4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1F25D0u, 0x1F25D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25D8u;
label_1f25d8:
    // 0x1f25d8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f25dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f25dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25e0: 0xa2020734  sb          $v0, 0x734($s0)
    ctx->pc = 0x1f25e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1844), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f25e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f25e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25e8: 0xa2000735  sb          $zero, 0x735($s0)
    ctx->pc = 0x1f25e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1845), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f25ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f25ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f25f0:
    // 0x1f25f0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F25F0u;
    SET_GPR_U32(ctx, 31, 0x1F25F8u);
    ctx->pc = 0x1F25F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25F0u;
    // 0x1f25f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F25F0u, 0x1F25F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25F8u;
label_1f25f8:
    // 0x1f25f8: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x1f25f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f25fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f25fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f2600: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1f2600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1f2604: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1f2604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1f2608: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1f2608u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1f260c: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x1f260cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1f2610: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F2610u;
    {
        const bool branch_taken_0x1f2610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2610u;
        // 0x1f2614: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2610) {
            ctx->pc = 0x1F25F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f25f0;
        }
    }
    ctx->pc = 0x1F2618u;
    // 0x1f2618: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x1f2618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f261c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F261Cu;
    {
        const bool branch_taken_0x1f261c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f261c) {
            ctx->pc = 0x1F26CCu;
            goto label_1f26cc;
        }
    }
    ctx->pc = 0x1F2624u;
    // 0x1f2624: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1F2624u;
    SET_GPR_U32(ctx, 31, 0x1F262Cu);
    ctx->pc = 0x1F2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2624u;
    // 0x1f2628: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1F2624u, 0x1F262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F262Cu;
label_1f262c:
    // 0x1f262c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2630: 0xc044710  jal         func_111C40
    ctx->pc = 0x1F2630u;
    SET_GPR_U32(ctx, 31, 0x1F2638u);
    ctx->pc = 0x1F2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2630u;
    // 0x1f2634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1F2630u, 0x1F2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2638u;
label_1f2638:
    // 0x1f2638: 0x8605072c  lh          $a1, 0x72C($s0)
    ctx->pc = 0x1f2638u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1836)));
    // 0x1f263c: 0x24041400  addiu       $a0, $zero, 0x1400
    ctx->pc = 0x1f263cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x1f2640: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1f2640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f2644: 0xa6050048  sh          $a1, 0x48($s0)
    ctx->pc = 0x1f2644u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f2648: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x1f2648u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f264c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1f264cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f2650: 0xa6050052  sh          $a1, 0x52($s0)
    ctx->pc = 0x1f2650u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f2654: 0x8445000e  lh          $a1, 0xE($v0)
    ctx->pc = 0x1f2654u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f2658: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1f2658u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f265c: 0xa6050054  sh          $a1, 0x54($s0)
    ctx->pc = 0x1f265cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f2660: 0x84460010  lh          $a2, 0x10($v0)
    ctx->pc = 0x1f2660u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f2664: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x1f2664u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f2668: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x1f2668u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1f266c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1f266cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f2670: 0xa6050056  sh          $a1, 0x56($s0)
    ctx->pc = 0x1f2670u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f2674: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x1f2674u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1f2678: 0x8445000e  lh          $a1, 0xE($v0)
    ctx->pc = 0x1f2678u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f267c: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x1f267cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1f2680: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1f2680u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f2684: 0xa6050058  sh          $a1, 0x58($s0)
    ctx->pc = 0x1f2684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f2688: 0xa604004a  sh          $a0, 0x4A($s0)
    ctx->pc = 0x1f2688u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f268c: 0x84450012  lh          $a1, 0x12($v0)
    ctx->pc = 0x1f268cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1f2690: 0x8444000e  lh          $a0, 0xE($v0)
    ctx->pc = 0x1f2690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f2694: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1f2694u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1f2698: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1f2698u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f269c: 0x42023  negu        $a0, $a0
    ctx->pc = 0x1f269cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1f26a0: 0xa604004c  sh          $a0, 0x4C($s0)
    ctx->pc = 0x1f26a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f26a4: 0xa600005a  sh          $zero, 0x5A($s0)
    ctx->pc = 0x1f26a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 90), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f26a8: 0xa200005c  sb          $zero, 0x5C($s0)
    ctx->pc = 0x1f26a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f26ac: 0xa200005d  sb          $zero, 0x5D($s0)
    ctx->pc = 0x1f26acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f26b0: 0xa603005e  sh          $v1, 0x5E($s0)
    ctx->pc = 0x1f26b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f26b4: 0x94430010  lhu         $v1, 0x10($v0)
    ctx->pc = 0x1f26b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f26b8: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x1f26b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f26bc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f26c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f26c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f26c4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f26c8: 0xae020738  sw          $v0, 0x738($s0)
    ctx->pc = 0x1f26c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 2));
label_1f26cc:
    // 0x1f26cc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f26ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f26d0: 0xae000724  sw          $zero, 0x724($s0)
    ctx->pc = 0x1f26d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1828), GPR_U32(ctx, 0));
    // 0x1f26d4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F26D4u;
    SET_GPR_U32(ctx, 31, 0x1F26DCu);
    ctx->pc = 0x1F26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26D4u;
    // 0x1f26d8: 0x24842490  addiu       $a0, $a0, 0x2490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F26D4u, 0x1F26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F26DCu;
label_1f26dc:
    // 0x1f26dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f26dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f26e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f26e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f26e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f26e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f26e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f26e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f26ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f26ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f26f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F26F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26F0u;
        // 0x1f26f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F26F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F26F8u;
    // 0x1f26f8: 0x0  nop
    ctx->pc = 0x1f26f8u;
    // NOP
    // 0x1f26fc: 0x0  nop
    ctx->pc = 0x1f26fcu;
    // NOP
    ctx->pc = 0x1f2700u;
}
