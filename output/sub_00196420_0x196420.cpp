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

// Function: sub_00196420
// Address: 0x196420 - 0x1964a0
void sub_00196420_0x196420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196420_0x196420");
#endif

    switch (ctx->pc) {
        case 0x196444u: goto label_196444;
        case 0x196450u: goto label_196450;
        case 0x19647cu: goto label_19647c;
        default: break;
    }

    ctx->pc = 0x196420u;

    // 0x196420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x196420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x196424: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x196424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x196428: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x196428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19642c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19642cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x196430: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x196430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196434: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196438: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x196438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19643c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x19643Cu;
    SET_GPR_U32(ctx, 31, 0x196444u);
    ctx->pc = 0x196440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19643Cu;
    // 0x196440: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x19643Cu, 0x196444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196444u;
label_196444:
    // 0x196444: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x196444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196448: 0xc044710  jal         func_111C40
    ctx->pc = 0x196448u;
    SET_GPR_U32(ctx, 31, 0x196450u);
    ctx->pc = 0x19644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196448u;
    // 0x19644c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x196448u, 0x196450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196450u;
label_196450:
    // 0x196450: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x196450u;
    {
        const bool branch_taken_0x196450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196450) {
            ctx->pc = 0x19647Cu;
            goto label_19647c;
        }
    }
    ctx->pc = 0x196458u;
    // 0x196458: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x196458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x19645c: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x19645cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x196460: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x196460u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x196464: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x196464u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x196468: 0x84440012  lh          $a0, 0x12($v0)
    ctx->pc = 0x196468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x19646c: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x19646cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x196470: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x196470u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x196474: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x196474u;
    {
        const bool branch_taken_0x196474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196474u;
        // 0x196478: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196474) {
            ctx->pc = 0x196484u;
            goto label_196484;
        }
    }
    ctx->pc = 0x19647Cu;
label_19647c:
    // 0x19647c: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x19647cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x196480: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x196480u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
label_196484:
    // 0x196484: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x196484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196488: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x196488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19648c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19648cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196490: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196494: 0x3e00008  jr          $ra
    ctx->pc = 0x196494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196494u;
        // 0x196498: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19649Cu;
    // 0x19649c: 0x0  nop
    ctx->pc = 0x19649cu;
    // NOP
    ctx->pc = 0x1964a0u;
}
