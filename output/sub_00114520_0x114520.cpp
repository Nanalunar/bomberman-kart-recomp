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

// Function: sub_00114520
// Address: 0x114520 - 0x1145f8
void sub_00114520_0x114520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114520_0x114520");
#endif

    switch (ctx->pc) {
        case 0x1145d0u: goto label_1145d0;
        default: break;
    }

    ctx->pc = 0x114520u;

    // 0x114520: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x114520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x114524: 0x3c036c05  lui         $v1, 0x6C05
    ctx->pc = 0x114524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27653 << 16));
    // 0x114528: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x114528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x11452c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x11452cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x114530: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x114530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x114534: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x114534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x114538: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x114538u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x11453c: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x11453cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x114540: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x114540u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x114544: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x114544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x114548: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x114548u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11454c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x11454cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x114550: 0xa48a0000  sh          $t2, 0x0($a0)
    ctx->pc = 0x114550u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x114554: 0x24e60010  addiu       $a2, $a3, 0x10
    ctx->pc = 0x114554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x114558: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x114558u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x11455c: 0x24eb0054  addiu       $t3, $a3, 0x54
    ctx->pc = 0x11455cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 84));
    // 0x114560: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x114560u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x114564: 0x24e40050  addiu       $a0, $a3, 0x50
    ctx->pc = 0x114564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x114568: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x114568u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x11456c: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x11456cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114570: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x114570u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x114574: 0x3169000f  andi        $t1, $t3, 0xF
    ctx->pc = 0x114574u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x114578: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x114578u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x11457c: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x11457cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x114580: 0xfce20010  sd          $v0, 0x10($a3)
    ctx->pc = 0x114580u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 2));
    // 0x114584: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x114584u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x114588: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x114588u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x11458c: 0xdca20010  ld          $v0, 0x10($a1)
    ctx->pc = 0x11458cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x114590: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x114590u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x114594: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x114594u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x114598: 0xfcc30018  sd          $v1, 0x18($a2)
    ctx->pc = 0x114598u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
    // 0x11459c: 0xdca20020  ld          $v0, 0x20($a1)
    ctx->pc = 0x11459cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1145a0: 0xfcc20020  sd          $v0, 0x20($a2)
    ctx->pc = 0x1145a0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 32), GPR_U64(ctx, 2));
    // 0x1145a4: 0xdca30028  ld          $v1, 0x28($a1)
    ctx->pc = 0x1145a4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x1145a8: 0xfcc30028  sd          $v1, 0x28($a2)
    ctx->pc = 0x1145a8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 40), GPR_U64(ctx, 3));
    // 0x1145ac: 0xdca20030  ld          $v0, 0x30($a1)
    ctx->pc = 0x1145acu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1145b0: 0xfcc20030  sd          $v0, 0x30($a2)
    ctx->pc = 0x1145b0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 48), GPR_U64(ctx, 2));
    // 0x1145b4: 0xdca30038  ld          $v1, 0x38($a1)
    ctx->pc = 0x1145b4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1145b8: 0xfcc30038  sd          $v1, 0x38($a2)
    ctx->pc = 0x1145b8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 56), GPR_U64(ctx, 3));
    // 0x1145bc: 0xa4ea0050  sh          $t2, 0x50($a3)
    ctx->pc = 0x1145bcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 80), (uint16_t)GPR_U32(ctx, 10));
    // 0x1145c0: 0xa0880003  sb          $t0, 0x3($a0)
    ctx->pc = 0x1145c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x1145c4: 0x11200009  beqz        $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1145C4u;
    {
        const bool branch_taken_0x1145c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1145C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145C4u;
        // 0x1145c8: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145c4) {
            ctx->pc = 0x1145ECu;
            goto label_1145ec;
        }
    }
    ctx->pc = 0x1145CCu;
    // 0x1145cc: 0x0  nop
    ctx->pc = 0x1145ccu;
    // NOP
label_1145d0:
    // 0x1145d0: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x1145d0u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1145d4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1145d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1145d8: 0x3162000f  andi        $v0, $t3, 0xF
    ctx->pc = 0x1145d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1145dc: 0x0  nop
    ctx->pc = 0x1145dcu;
    // NOP
    // 0x1145e0: 0x0  nop
    ctx->pc = 0x1145e0u;
    // NOP
    // 0x1145e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1145E4u;
    {
        const bool branch_taken_0x1145e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1145e4) {
            ctx->pc = 0x1145D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1145d0;
        }
    }
    ctx->pc = 0x1145ECu;
label_1145ec:
    // 0x1145ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1145ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1145F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145ECu;
        // 0x1145f0: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1145ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1145F4u;
    // 0x1145f4: 0x0  nop
    ctx->pc = 0x1145f4u;
    // NOP
    ctx->pc = 0x1145f8u;
}
