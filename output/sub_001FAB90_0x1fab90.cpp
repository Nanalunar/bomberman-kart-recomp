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

// Function: sub_001FAB90
// Address: 0x1fab90 - 0x1fac20
void sub_001FAB90_0x1fab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAB90_0x1fab90");
#endif

    switch (ctx->pc) {
        case 0x1fabd0u: goto label_1fabd0;
        case 0x1fabe4u: goto label_1fabe4;
        case 0x1fabf8u: goto label_1fabf8;
        default: break;
    }

    ctx->pc = 0x1fab90u;

    // 0x1fab90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fab94: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1fab94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x1fab98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fab98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fab9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fab9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faba0: 0x2442ab50  addiu       $v0, $v0, -0x54B0
    ctx->pc = 0x1faba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945616));
    // 0x1faba4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1faba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1faba8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1faba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fabac: 0x261101e4  addiu       $s1, $s0, 0x1E4
    ctx->pc = 0x1fabacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
    // 0x1fabb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fabb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fabb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fabb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabb8: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1fabb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1fabbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fabbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabc0: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x1fabc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x1fabc4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1fabc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1fabc8: 0xc07ea60  jal         func_1FA980
    ctx->pc = 0x1FABC8u;
    SET_GPR_U32(ctx, 31, 0x1FABD0u);
    ctx->pc = 0x1FABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FABC8u;
    // 0x1fabcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA980u, 0x1FABC8u, 0x1FABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABD0u;
label_1fabd0:
    // 0x1fabd0: 0x2604023c  addiu       $a0, $s0, 0x23C
    ctx->pc = 0x1fabd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 572));
    // 0x1fabd4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fabd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabd8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fabd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1fabdc: 0xc07ea60  jal         func_1FA980
    ctx->pc = 0x1FABDCu;
    SET_GPR_U32(ctx, 31, 0x1FABE4u);
    ctx->pc = 0x1FABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FABDCu;
    // 0x1fabe0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA980u, 0x1FABDCu, 0x1FABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABE4u;
label_1fabe4:
    // 0x1fabe4: 0x26040294  addiu       $a0, $s0, 0x294
    ctx->pc = 0x1fabe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 660));
    // 0x1fabe8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fabe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabec: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1fabecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fabf0: 0xc07ea60  jal         func_1FA980
    ctx->pc = 0x1FABF0u;
    SET_GPR_U32(ctx, 31, 0x1FABF8u);
    ctx->pc = 0x1FABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FABF0u;
    // 0x1fabf4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA980u, 0x1FABF0u, 0x1FABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABF8u;
label_1fabf8:
    // 0x1fabf8: 0xae0001d8  sw          $zero, 0x1D8($s0)
    ctx->pc = 0x1fabf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 472), GPR_U32(ctx, 0));
    // 0x1fabfc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fabfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fac00: 0xae1101e0  sw          $s1, 0x1E0($s0)
    ctx->pc = 0x1fac00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 17));
    // 0x1fac04: 0xae0201dc  sw          $v0, 0x1DC($s0)
    ctx->pc = 0x1fac04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 2));
    // 0x1fac08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fac08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fac0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fac0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fac10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fac10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fac14: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC14u;
        // 0x1fac18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAC1Cu;
    // 0x1fac1c: 0x0  nop
    ctx->pc = 0x1fac1cu;
    // NOP
    ctx->pc = 0x1fac20u;
}
