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

// Function: sub_0019D640
// Address: 0x19d640 - 0x19d8a0
void sub_0019D640_0x19d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D640_0x19d640");
#endif

    switch (ctx->pc) {
        case 0x19d678u: goto label_19d678;
        case 0x19d680u: goto label_19d680;
        case 0x19d690u: goto label_19d690;
        case 0x19d6a4u: goto label_19d6a4;
        case 0x19d6ecu: goto label_19d6ec;
        case 0x19d700u: goto label_19d700;
        case 0x19d708u: goto label_19d708;
        case 0x19d718u: goto label_19d718;
        case 0x19d72cu: goto label_19d72c;
        case 0x19d774u: goto label_19d774;
        case 0x19d784u: goto label_19d784;
        case 0x19d78cu: goto label_19d78c;
        case 0x19d7a0u: goto label_19d7a0;
        case 0x19d7b4u: goto label_19d7b4;
        case 0x19d7fcu: goto label_19d7fc;
        case 0x19d804u: goto label_19d804;
        case 0x19d80cu: goto label_19d80c;
        case 0x19d820u: goto label_19d820;
        case 0x19d834u: goto label_19d834;
        default: break;
    }

    ctx->pc = 0x19d640u;

    // 0x19d640: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19d640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19d644: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19d644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19d648: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19d64c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19d64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19d650: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19d654: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19d654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d65c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x19d65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x19d660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d664: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19d664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d668: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19D668u;
    {
        const bool branch_taken_0x19d668 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D668u;
        // 0x19d66c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d668) {
            ctx->pc = 0x19D6ECu;
            goto label_19d6ec;
        }
    }
    ctx->pc = 0x19D670u;
    // 0x19d670: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19D670u;
    {
        const bool branch_taken_0x19d670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D670u;
        // 0x19d674: 0x86300000  lh          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d670) {
            ctx->pc = 0x19D6CCu;
            goto label_19d6cc;
        }
    }
    ctx->pc = 0x19D678u;
label_19d678:
    // 0x19d678: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19D678u;
    {
        const bool branch_taken_0x19d678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D678u;
        // 0x19d67c: 0x2414fee0  addiu       $s4, $zero, -0x120 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d678) {
            ctx->pc = 0x19D6ACu;
            goto label_19d6ac;
        }
    }
    ctx->pc = 0x19D680u;
label_19d680:
    // 0x19d680: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19d680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d684: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19d684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d688: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19D688u;
    SET_GPR_U32(ctx, 31, 0x19D690u);
    ctx->pc = 0x19D68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D688u;
    // 0x19d68c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19D688u, 0x19D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D690u;
label_19d690:
    // 0x19d690: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D690u;
    {
        const bool branch_taken_0x19d690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D690u;
        // 0x19d694: 0x26830010  addiu       $v1, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d690) {
            ctx->pc = 0x19D6A4u;
            goto label_19d6a4;
        }
    }
    ctx->pc = 0x19D698u;
    // 0x19d698: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x19d698u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x19d69c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x19D69Cu;
    {
        const bool branch_taken_0x19d69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D69Cu;
        // 0x19d6a0: 0xa6300000  sh          $s0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d69c) {
            ctx->pc = 0x19D878u;
            goto label_19d878;
        }
    }
    ctx->pc = 0x19D6A4u;
label_19d6a4:
    // 0x19d6a4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x19d6a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d6a8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19d6a8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19d6ac:
    // 0x19d6ac: 0x0  nop
    ctx->pc = 0x19d6acu;
    // NOP
    // 0x19d6b0: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x19d6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19d6b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d6b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d6b8: 0x28630120  slti        $v1, $v1, 0x120
    ctx->pc = 0x19d6b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)288) ? 1 : 0);
    // 0x19d6bc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x19D6BCu;
    {
        const bool branch_taken_0x19d6bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6BCu;
        // 0x19d6c0: 0x26030010  addiu       $v1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6bc) {
            ctx->pc = 0x19D680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d680;
        }
    }
    ctx->pc = 0x19D6C4u;
    // 0x19d6c4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19d6c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d6c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19d6c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19d6cc:
    // 0x19d6cc: 0x0  nop
    ctx->pc = 0x19d6ccu;
    // NOP
    // 0x19d6d0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x19d6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19d6d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d6d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d6d8: 0x286300c0  slti        $v1, $v1, 0xC0
    ctx->pc = 0x19d6d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)192) ? 1 : 0);
    // 0x19d6dc: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x19D6DCu;
    {
        const bool branch_taken_0x19d6dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d6dc) {
            ctx->pc = 0x19D678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d678;
        }
    }
    ctx->pc = 0x19D6E4u;
    // 0x19d6e4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x19D6E4u;
    {
        const bool branch_taken_0x19d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d6e4) {
            ctx->pc = 0x19D874u;
            goto label_19d874;
        }
    }
    ctx->pc = 0x19D6ECu;
label_19d6ec:
    // 0x19d6ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d6f0: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x19D6F0u;
    {
        const bool branch_taken_0x19d6f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x19D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6F0u;
        // 0x19d6f4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6f0) {
            ctx->pc = 0x19D774u;
            goto label_19d774;
        }
    }
    ctx->pc = 0x19D6F8u;
    // 0x19d6f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19D6F8u;
    {
        const bool branch_taken_0x19d6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6F8u;
        // 0x19d6fc: 0x86300000  lh          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6f8) {
            ctx->pc = 0x19D754u;
            goto label_19d754;
        }
    }
    ctx->pc = 0x19D700u;
label_19d700:
    // 0x19d700: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19D700u;
    {
        const bool branch_taken_0x19d700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D700u;
        // 0x19d704: 0x24140120  addiu       $s4, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d700) {
            ctx->pc = 0x19D734u;
            goto label_19d734;
        }
    }
    ctx->pc = 0x19D708u;
label_19d708:
    // 0x19d708: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19d708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d70c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19d70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d710: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19D710u;
    SET_GPR_U32(ctx, 31, 0x19D718u);
    ctx->pc = 0x19D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D710u;
    // 0x19d714: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19D710u, 0x19D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D718u;
label_19d718:
    // 0x19d718: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D718u;
    {
        const bool branch_taken_0x19d718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D718u;
        // 0x19d71c: 0x2683fff0  addiu       $v1, $s4, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d718) {
            ctx->pc = 0x19D72Cu;
            goto label_19d72c;
        }
    }
    ctx->pc = 0x19D720u;
    // 0x19d720: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x19d720u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x19d724: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x19D724u;
    {
        const bool branch_taken_0x19d724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D724u;
        // 0x19d728: 0xa6300000  sh          $s0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d724) {
            ctx->pc = 0x19D878u;
            goto label_19d878;
        }
    }
    ctx->pc = 0x19D72Cu;
label_19d72c:
    // 0x19d72c: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x19d72cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d730: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19d730u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19d734:
    // 0x19d734: 0x0  nop
    ctx->pc = 0x19d734u;
    // NOP
    // 0x19d738: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x19d738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19d73c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d73cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d740: 0x2861fee1  slti        $at, $v1, -0x11F
    ctx->pc = 0x19d740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967009) ? 1 : 0);
    // 0x19d744: 0x1020fff0  beqz        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x19D744u;
    {
        const bool branch_taken_0x19d744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D744u;
        // 0x19d748: 0x2603fff0  addiu       $v1, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d744) {
            ctx->pc = 0x19D708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d708;
        }
    }
    ctx->pc = 0x19D74Cu;
    // 0x19d74c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19d74cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d750: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19d750u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19d754:
    // 0x19d754: 0x0  nop
    ctx->pc = 0x19d754u;
    // NOP
    // 0x19d758: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x19d758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19d75c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d75cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d760: 0x2861ff41  slti        $at, $v1, -0xBF
    ctx->pc = 0x19d760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967105) ? 1 : 0);
    // 0x19d764: 0x1020ffe6  beqz        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x19D764u;
    {
        const bool branch_taken_0x19d764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d764) {
            ctx->pc = 0x19D700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d700;
        }
    }
    ctx->pc = 0x19D76Cu;
    // 0x19d76c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x19D76Cu;
    {
        const bool branch_taken_0x19d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d76c) {
            ctx->pc = 0x19D874u;
            goto label_19d874;
        }
    }
    ctx->pc = 0x19D774u;
label_19d774:
    // 0x19d774: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x19D774u;
    {
        const bool branch_taken_0x19d774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d774) {
            ctx->pc = 0x19D7FCu;
            goto label_19d7fc;
        }
    }
    ctx->pc = 0x19D77Cu;
    // 0x19d77c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19D77Cu;
    {
        const bool branch_taken_0x19d77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D77Cu;
        // 0x19d780: 0x86300000  lh          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d77c) {
            ctx->pc = 0x19D7DCu;
            goto label_19d7dc;
        }
    }
    ctx->pc = 0x19D784u;
label_19d784:
    // 0x19d784: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19D784u;
    {
        const bool branch_taken_0x19d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D784u;
        // 0x19d788: 0x2414fee0  addiu       $s4, $zero, -0x120 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d784) {
            ctx->pc = 0x19D7BCu;
            goto label_19d7bc;
        }
    }
    ctx->pc = 0x19D78Cu;
label_19d78c:
    // 0x19d78c: 0x0  nop
    ctx->pc = 0x19d78cu;
    // NOP
    // 0x19d790: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19d790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d794: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19d794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d798: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19D798u;
    SET_GPR_U32(ctx, 31, 0x19D7A0u);
    ctx->pc = 0x19D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D798u;
    // 0x19d79c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19D798u, 0x19D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7A0u;
label_19d7a0:
    // 0x19d7a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D7A0u;
    {
        const bool branch_taken_0x19d7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7A0u;
        // 0x19d7a4: 0x26830010  addiu       $v1, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7a0) {
            ctx->pc = 0x19D7B4u;
            goto label_19d7b4;
        }
    }
    ctx->pc = 0x19D7A8u;
    // 0x19d7a8: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x19d7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x19d7ac: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x19D7ACu;
    {
        const bool branch_taken_0x19d7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7ACu;
        // 0x19d7b0: 0xa6300000  sh          $s0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7ac) {
            ctx->pc = 0x19D878u;
            goto label_19d878;
        }
    }
    ctx->pc = 0x19D7B4u;
label_19d7b4:
    // 0x19d7b4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x19d7b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d7b8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19d7b8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19d7bc:
    // 0x19d7bc: 0x0  nop
    ctx->pc = 0x19d7bcu;
    // NOP
    // 0x19d7c0: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x19d7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19d7c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d7c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d7c8: 0x28630120  slti        $v1, $v1, 0x120
    ctx->pc = 0x19d7c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)288) ? 1 : 0);
    // 0x19d7cc: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x19D7CCu;
    {
        const bool branch_taken_0x19d7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7CCu;
        // 0x19d7d0: 0x2603fff0  addiu       $v1, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7cc) {
            ctx->pc = 0x19D78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d78c;
        }
    }
    ctx->pc = 0x19D7D4u;
    // 0x19d7d4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19d7d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d7d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19d7d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19d7dc:
    // 0x19d7dc: 0x0  nop
    ctx->pc = 0x19d7dcu;
    // NOP
    // 0x19d7e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x19d7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19d7e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d7e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d7e8: 0x2861ff41  slti        $at, $v1, -0xBF
    ctx->pc = 0x19d7e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967105) ? 1 : 0);
    // 0x19d7ec: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x19D7ECu;
    {
        const bool branch_taken_0x19d7ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d7ec) {
            ctx->pc = 0x19D784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d784;
        }
    }
    ctx->pc = 0x19D7F4u;
    // 0x19d7f4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x19D7F4u;
    {
        const bool branch_taken_0x19d7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d7f4) {
            ctx->pc = 0x19D874u;
            goto label_19d874;
        }
    }
    ctx->pc = 0x19D7FCu;
label_19d7fc:
    // 0x19d7fc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19D7FCu;
    {
        const bool branch_taken_0x19d7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7FCu;
        // 0x19d800: 0x86300000  lh          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7fc) {
            ctx->pc = 0x19D85Cu;
            goto label_19d85c;
        }
    }
    ctx->pc = 0x19D804u;
label_19d804:
    // 0x19d804: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19D804u;
    {
        const bool branch_taken_0x19d804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D804u;
        // 0x19d808: 0x24140120  addiu       $s4, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d804) {
            ctx->pc = 0x19D83Cu;
            goto label_19d83c;
        }
    }
    ctx->pc = 0x19D80Cu;
label_19d80c:
    // 0x19d80c: 0x0  nop
    ctx->pc = 0x19d80cu;
    // NOP
    // 0x19d810: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19d810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d814: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19d814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d818: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19D818u;
    SET_GPR_U32(ctx, 31, 0x19D820u);
    ctx->pc = 0x19D81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D818u;
    // 0x19d81c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19D818u, 0x19D820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D820u;
label_19d820:
    // 0x19d820: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D820u;
    {
        const bool branch_taken_0x19d820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D820u;
        // 0x19d824: 0x2683fff0  addiu       $v1, $s4, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d820) {
            ctx->pc = 0x19D834u;
            goto label_19d834;
        }
    }
    ctx->pc = 0x19D828u;
    // 0x19d828: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x19d828u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x19d82c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19D82Cu;
    {
        const bool branch_taken_0x19d82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D82Cu;
        // 0x19d830: 0xa6300000  sh          $s0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d82c) {
            ctx->pc = 0x19D878u;
            goto label_19d878;
        }
    }
    ctx->pc = 0x19D834u;
label_19d834:
    // 0x19d834: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x19d834u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d838: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19d838u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19d83c:
    // 0x19d83c: 0x0  nop
    ctx->pc = 0x19d83cu;
    // NOP
    // 0x19d840: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x19d840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19d844: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d844u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d848: 0x2861fee1  slti        $at, $v1, -0x11F
    ctx->pc = 0x19d848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967009) ? 1 : 0);
    // 0x19d84c: 0x1020ffef  beqz        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x19D84Cu;
    {
        const bool branch_taken_0x19d84c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D84Cu;
        // 0x19d850: 0x26030010  addiu       $v1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d84c) {
            ctx->pc = 0x19D80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d80c;
        }
    }
    ctx->pc = 0x19D854u;
    // 0x19d854: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19d854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d858: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19d858u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19d85c:
    // 0x19d85c: 0x0  nop
    ctx->pc = 0x19d85cu;
    // NOP
    // 0x19d860: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x19d860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19d864: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d864u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d868: 0x286300c0  slti        $v1, $v1, 0xC0
    ctx->pc = 0x19d868u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)192) ? 1 : 0);
    // 0x19d86c: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x19D86Cu;
    {
        const bool branch_taken_0x19d86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d86c) {
            ctx->pc = 0x19D804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d804;
        }
    }
    ctx->pc = 0x19D874u;
label_19d874:
    // 0x19d874: 0x0  nop
    ctx->pc = 0x19d874u;
    // NOP
label_19d878:
    // 0x19d878: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19d878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19d87c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19d87cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19d880: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19d880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19d884: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19d884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d888: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d88c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d890: 0x3e00008  jr          $ra
    ctx->pc = 0x19D890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D890u;
        // 0x19d894: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D898u;
    // 0x19d898: 0x0  nop
    ctx->pc = 0x19d898u;
    // NOP
    // 0x19d89c: 0x0  nop
    ctx->pc = 0x19d89cu;
    // NOP
    ctx->pc = 0x19d8a0u;
}
