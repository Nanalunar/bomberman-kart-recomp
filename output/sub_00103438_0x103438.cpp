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

// Function: sub_00103438
// Address: 0x103438 - 0x1034e8
void sub_00103438_0x103438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103438_0x103438");
#endif

    switch (ctx->pc) {
        case 0x103478u: goto label_103478;
        case 0x103480u: goto label_103480;
        case 0x1034c0u: goto label_1034c0;
        default: break;
    }

    ctx->pc = 0x103438u;

    // 0x103438: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x103438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10343c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10343cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103440: 0x3c110025  lui         $s1, 0x25
    ctx->pc = 0x103440u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    // 0x103444: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103448: 0x8e255f20  lw          $a1, 0x5F20($s1)
    ctx->pc = 0x103448u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x255F20u));
    // 0x10344c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10344cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103450: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x103450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x103454: 0x28a2007e  slti        $v0, $a1, 0x7E
    ctx->pc = 0x103454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)126) ? 1 : 0);
    // 0x103458: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x103458u;
    {
        const bool branch_taken_0x103458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103458u;
        // 0x10345c: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103458) {
            ctx->pc = 0x103480u;
            goto label_103480;
        }
    }
    ctx->pc = 0x103460u;
    // 0x103460: 0x3c120029  lui         $s2, 0x29
    ctx->pc = 0x103460u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)41 << 16));
    // 0x103464: 0xae205f20  sw          $zero, 0x5F20($s1)
    ctx->pc = 0x103464u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24352), GPR_U32(ctx, 0));
    // 0x103468: 0x26427080  addiu       $v0, $s2, 0x7080
    ctx->pc = 0x103468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 28800));
    // 0x10346c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10346cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103470: 0xc040bae  jal         func_102EB8
    ctx->pc = 0x103470u;
    SET_GPR_U32(ctx, 31, 0x103478u);
    ctx->pc = 0x103474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103470u;
    // 0x103474: 0xa040007f  sb          $zero, 0x7F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 127), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102EB8u, 0x103470u, 0x103478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103478u;
label_103478:
    // 0x103478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x103478u;
    {
        const bool branch_taken_0x103478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103478u;
        // 0x10347c: 0x8e255f20  lw          $a1, 0x5F20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103478) {
            ctx->pc = 0x103484u;
            goto label_103484;
        }
    }
    ctx->pc = 0x103480u;
label_103480:
    // 0x103480: 0x3c120029  lui         $s2, 0x29
    ctx->pc = 0x103480u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)41 << 16));
label_103484:
    // 0x103484: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x103484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x103488: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x103488u;
    {
        const bool branch_taken_0x103488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x10348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103488u;
        // 0x10348c: 0x26427080  addiu       $v0, $s2, 0x7080 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 28800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103488) {
            ctx->pc = 0x1034C0u;
            goto label_1034c0;
        }
    }
    ctx->pc = 0x103490u;
    // 0x103490: 0x26447080  addiu       $a0, $s2, 0x7080
    ctx->pc = 0x103490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28800));
    // 0x103494: 0xae205f20  sw          $zero, 0x5F20($s1)
    ctx->pc = 0x103494u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24352), GPR_U32(ctx, 0));
    // 0x103498: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x103498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x10349c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10349cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1034a0: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1034a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1034a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1034a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1034a8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1034a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1034ac: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1034acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1034b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1034b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1034b4: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x1034b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1034b8: 0x8040bae  j           func_102EB8
    ctx->pc = 0x1034B8u;
    ctx->pc = 0x1034BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1034B8u;
    // 0x1034bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102EB8u;
    sub_00102EB8_0x102eb8(rdram, ctx, runtime); return;
    ctx->pc = 0x1034C0u;
label_1034c0:
    // 0x1034c0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1034c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1034c4: 0xae235f20  sw          $v1, 0x5F20($s1)
    ctx->pc = 0x1034c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24352), GPR_U32(ctx, 3));
    // 0x1034c8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1034c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1034cc: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1034ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1034d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1034d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1034d4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1034d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1034d8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1034d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1034dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1034dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1034e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1034E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1034E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034E0u;
        // 0x1034e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1034E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1034E8u;
}
