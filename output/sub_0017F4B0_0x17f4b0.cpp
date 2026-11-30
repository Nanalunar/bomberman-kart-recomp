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

// Function: sub_0017F4B0
// Address: 0x17f4b0 - 0x17f590
void sub_0017F4B0_0x17f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F4B0_0x17f4b0");
#endif

    switch (ctx->pc) {
        case 0x17f4f0u: goto label_17f4f0;
        case 0x17f51cu: goto label_17f51c;
        case 0x17f548u: goto label_17f548;
        default: break;
    }

    ctx->pc = 0x17f4b0u;

    // 0x17f4b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17f4b4: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x17F4B4u;
    {
        const bool branch_taken_0x17f4b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17f4b4) {
            ctx->pc = 0x17F548u;
            goto label_17f548;
        }
    }
    ctx->pc = 0x17F4BCu;
    // 0x17f4bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17f4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17f4c0: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17F4C0u;
    {
        const bool branch_taken_0x17f4c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17f4c0) {
            ctx->pc = 0x17F548u;
            goto label_17f548;
        }
    }
    ctx->pc = 0x17F4C8u;
    // 0x17f4c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f4cc: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x17F4CCu;
    {
        const bool branch_taken_0x17f4cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17f4cc) {
            ctx->pc = 0x17F548u;
            goto label_17f548;
        }
    }
    ctx->pc = 0x17F4D4u;
    // 0x17f4d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17f4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17f4d8: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x17F4D8u;
    {
        const bool branch_taken_0x17f4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F4D8u;
        // 0x17f4dc: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f4d8) {
            ctx->pc = 0x17F51Cu;
            goto label_17f51c;
        }
    }
    ctx->pc = 0x17F4E0u;
    // 0x17f4e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17F4E0u;
    {
        const bool branch_taken_0x17f4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F4E0u;
        // 0x17f4e4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f4e0) {
            ctx->pc = 0x17F4F0u;
            goto label_17f4f0;
        }
    }
    ctx->pc = 0x17F4E8u;
    // 0x17f4e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x17F4E8u;
    {
        const bool branch_taken_0x17f4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F4E8u;
        // 0x17f4ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f4e8) {
            ctx->pc = 0x17F580u;
            goto label_17f580;
        }
    }
    ctx->pc = 0x17F4F0u;
label_17f4f0:
    // 0x17f4f0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17f4f4: 0x8424ec3e  lh          $a0, -0x13C2($at)
    ctx->pc = 0x17f4f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962238)));
    // 0x17f4f8: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x17f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x17f4fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17f500: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x17f500u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f504: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17f504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f508: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17f508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17f50c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f50cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f510: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17f510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f514: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x17F514u;
    {
        const bool branch_taken_0x17f514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F514u;
        // 0x17f518: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f514) {
            ctx->pc = 0x17F580u;
            goto label_17f580;
        }
    }
    ctx->pc = 0x17F51Cu;
label_17f51c:
    // 0x17f51c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17f520: 0x8424ec24  lh          $a0, -0x13DC($at)
    ctx->pc = 0x17f520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962212)));
    // 0x17f524: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x17f524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x17f528: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17f528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17f52c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x17f52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f530: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17f530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f534: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17f534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17f538: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f538u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f53c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f540: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17F540u;
    {
        const bool branch_taken_0x17f540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F540u;
        // 0x17f544: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f540) {
            ctx->pc = 0x17F580u;
            goto label_17f580;
        }
    }
    ctx->pc = 0x17F548u;
label_17f548:
    // 0x17f548: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17f548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17f54c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17f550: 0x2442ec20  addiu       $v0, $v0, -0x13E0
    ctx->pc = 0x17f550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962208));
    // 0x17f554: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17f554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17f558: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x17f558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f55c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17f560: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x17f560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x17f564: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17f564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17f568: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x17f568u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f56c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17f56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f570: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17f570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17f574: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f574u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f578: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17f578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f57c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17f580:
    // 0x17f580: 0x3e00008  jr          $ra
    ctx->pc = 0x17F580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F588u;
    // 0x17f588: 0x0  nop
    ctx->pc = 0x17f588u;
    // NOP
    // 0x17f58c: 0x0  nop
    ctx->pc = 0x17f58cu;
    // NOP
    ctx->pc = 0x17f590u;
}
