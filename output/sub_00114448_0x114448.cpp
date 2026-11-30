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

// Function: sub_00114448
// Address: 0x114448 - 0x114520
void sub_00114448_0x114448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114448_0x114448");
#endif

    switch (ctx->pc) {
        case 0x1144f8u: goto label_1144f8;
        default: break;
    }

    ctx->pc = 0x114448u;

    // 0x114448: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x114448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x11444c: 0x3c036c05  lui         $v1, 0x6C05
    ctx->pc = 0x11444cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27653 << 16));
    // 0x114450: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x114450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x114454: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x114454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x114458: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x114458u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x11445c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x11445cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x114460: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x114460u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x114464: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x114464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x114468: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x114468u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x11446c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x11446cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x114470: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x114470u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x114474: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x114474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x114478: 0xa48a0000  sh          $t2, 0x0($a0)
    ctx->pc = 0x114478u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x11447c: 0x24e60010  addiu       $a2, $a3, 0x10
    ctx->pc = 0x11447cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x114480: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x114480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x114484: 0x24eb0054  addiu       $t3, $a3, 0x54
    ctx->pc = 0x114484u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 84));
    // 0x114488: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x114488u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x11448c: 0x24e40050  addiu       $a0, $a3, 0x50
    ctx->pc = 0x11448cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x114490: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x114490u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x114494: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x114494u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114498: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x114498u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x11449c: 0x3169000f  andi        $t1, $t3, 0xF
    ctx->pc = 0x11449cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x1144a0: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1144a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1144a4: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x1144a4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1144a8: 0xfce20010  sd          $v0, 0x10($a3)
    ctx->pc = 0x1144a8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 2));
    // 0x1144ac: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x1144acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1144b0: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x1144b0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x1144b4: 0xdca20010  ld          $v0, 0x10($a1)
    ctx->pc = 0x1144b4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1144b8: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x1144b8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x1144bc: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x1144bcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1144c0: 0xfcc30018  sd          $v1, 0x18($a2)
    ctx->pc = 0x1144c0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
    // 0x1144c4: 0xdca20020  ld          $v0, 0x20($a1)
    ctx->pc = 0x1144c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1144c8: 0xfcc20020  sd          $v0, 0x20($a2)
    ctx->pc = 0x1144c8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 32), GPR_U64(ctx, 2));
    // 0x1144cc: 0xdca30028  ld          $v1, 0x28($a1)
    ctx->pc = 0x1144ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x1144d0: 0xfcc30028  sd          $v1, 0x28($a2)
    ctx->pc = 0x1144d0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 40), GPR_U64(ctx, 3));
    // 0x1144d4: 0xdca20030  ld          $v0, 0x30($a1)
    ctx->pc = 0x1144d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1144d8: 0xfcc20030  sd          $v0, 0x30($a2)
    ctx->pc = 0x1144d8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 48), GPR_U64(ctx, 2));
    // 0x1144dc: 0xdca30038  ld          $v1, 0x38($a1)
    ctx->pc = 0x1144dcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1144e0: 0xfcc30038  sd          $v1, 0x38($a2)
    ctx->pc = 0x1144e0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 56), GPR_U64(ctx, 3));
    // 0x1144e4: 0xa4ea0050  sh          $t2, 0x50($a3)
    ctx->pc = 0x1144e4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 80), (uint16_t)GPR_U32(ctx, 10));
    // 0x1144e8: 0xa0880003  sb          $t0, 0x3($a0)
    ctx->pc = 0x1144e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x1144ec: 0x11200009  beqz        $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1144ECu;
    {
        const bool branch_taken_0x1144ec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144ECu;
        // 0x1144f0: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144ec) {
            ctx->pc = 0x114514u;
            goto label_114514;
        }
    }
    ctx->pc = 0x1144F4u;
    // 0x1144f4: 0x0  nop
    ctx->pc = 0x1144f4u;
    // NOP
label_1144f8:
    // 0x1144f8: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x1144f8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1144fc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1144fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x114500: 0x3162000f  andi        $v0, $t3, 0xF
    ctx->pc = 0x114500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x114504: 0x0  nop
    ctx->pc = 0x114504u;
    // NOP
    // 0x114508: 0x0  nop
    ctx->pc = 0x114508u;
    // NOP
    // 0x11450c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11450Cu;
    {
        const bool branch_taken_0x11450c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11450c) {
            ctx->pc = 0x1144F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1144f8;
        }
    }
    ctx->pc = 0x114514u;
label_114514:
    // 0x114514: 0x3e00008  jr          $ra
    ctx->pc = 0x114514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114514u;
        // 0x114518: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11451Cu;
    // 0x11451c: 0x0  nop
    ctx->pc = 0x11451cu;
    // NOP
    ctx->pc = 0x114520u;
}
