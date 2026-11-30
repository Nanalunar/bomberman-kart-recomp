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

// Function: sub_0017D700
// Address: 0x17d700 - 0x17d7c0
void sub_0017D700_0x17d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D700_0x17d700");
#endif

    switch (ctx->pc) {
        case 0x17d740u: goto label_17d740;
        case 0x17d764u: goto label_17d764;
        case 0x17d788u: goto label_17d788;
        default: break;
    }

    ctx->pc = 0x17d700u;

    // 0x17d700: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d704: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17D704u;
    {
        const bool branch_taken_0x17d704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d704) {
            ctx->pc = 0x17D788u;
            goto label_17d788;
        }
    }
    ctx->pc = 0x17D70Cu;
    // 0x17d70c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17d710: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17D710u;
    {
        const bool branch_taken_0x17d710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d710) {
            ctx->pc = 0x17D788u;
            goto label_17d788;
        }
    }
    ctx->pc = 0x17D718u;
    // 0x17d718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d71c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17D71Cu;
    {
        const bool branch_taken_0x17d71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d71c) {
            ctx->pc = 0x17D788u;
            goto label_17d788;
        }
    }
    ctx->pc = 0x17D724u;
    // 0x17d724: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17d724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17d728: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17D728u;
    {
        const bool branch_taken_0x17d728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D728u;
        // 0x17d72c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d728) {
            ctx->pc = 0x17D764u;
            goto label_17d764;
        }
    }
    ctx->pc = 0x17D730u;
    // 0x17d730: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D730u;
    {
        const bool branch_taken_0x17d730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D730u;
        // 0x17d734: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d730) {
            ctx->pc = 0x17D740u;
            goto label_17d740;
        }
    }
    ctx->pc = 0x17D738u;
    // 0x17d738: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17D738u;
    {
        const bool branch_taken_0x17d738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D738u;
        // 0x17d73c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d738) {
            ctx->pc = 0x17D7B8u;
            goto label_17d7b8;
        }
    }
    ctx->pc = 0x17D740u;
label_17d740:
    // 0x17d740: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d744: 0x8423eade  lh          $v1, -0x1522($at)
    ctx->pc = 0x17d744u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961886)));
    // 0x17d748: 0x2442eae0  addiu       $v0, $v0, -0x1520
    ctx->pc = 0x17d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961888));
    // 0x17d74c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d750: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d758: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d75c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17D75Cu;
    {
        const bool branch_taken_0x17d75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D75Cu;
        // 0x17d760: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d75c) {
            ctx->pc = 0x17D7B8u;
            goto label_17d7b8;
        }
    }
    ctx->pc = 0x17D764u;
label_17d764:
    // 0x17d764: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d768: 0x8423eac4  lh          $v1, -0x153C($at)
    ctx->pc = 0x17d768u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961860)));
    // 0x17d76c: 0x2442eae0  addiu       $v0, $v0, -0x1520
    ctx->pc = 0x17d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961888));
    // 0x17d770: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17d770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d774: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d778: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d778u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d77c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d780: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17D780u;
    {
        const bool branch_taken_0x17d780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D780u;
        // 0x17d784: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d780) {
            ctx->pc = 0x17D7B8u;
            goto label_17d7b8;
        }
    }
    ctx->pc = 0x17D788u;
label_17d788:
    // 0x17d788: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d78c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17d78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17d790: 0x2442eac0  addiu       $v0, $v0, -0x1540
    ctx->pc = 0x17d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961856));
    // 0x17d794: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d798: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17d798u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17d79c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d7a0: 0x2442eae0  addiu       $v0, $v0, -0x1520
    ctx->pc = 0x17d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961888));
    // 0x17d7a4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17d7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d7a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d7ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d7acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d7b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d7b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17d7b8:
    // 0x17d7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x17D7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D7C0u;
}
