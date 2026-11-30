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

// Function: sub_00171860
// Address: 0x171860 - 0x171950
void sub_00171860_0x171860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171860_0x171860");
#endif

    switch (ctx->pc) {
        case 0x1718c8u: goto label_1718c8;
        case 0x1718dcu: goto label_1718dc;
        case 0x1718f0u: goto label_1718f0;
        case 0x171914u: goto label_171914;
        case 0x171944u: goto label_171944;
        default: break;
    }

    ctx->pc = 0x171860u;

    // 0x171860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171864: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x171864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x171868: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x171868u;
    {
        const bool branch_taken_0x171868 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x17186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171868u;
        // 0x17186c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171868) {
            ctx->pc = 0x171888u;
            goto label_171888;
        }
    }
    ctx->pc = 0x171870u;
    // 0x171870: 0x2ca10002  sltiu       $at, $a1, 0x2
    ctx->pc = 0x171870u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x171874: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x171874u;
    {
        const bool branch_taken_0x171874 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x171874) {
            ctx->pc = 0x171884u;
            goto label_171884;
        }
    }
    ctx->pc = 0x17187Cu;
    // 0x17187c: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17187Cu;
    {
        const bool branch_taken_0x17187c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x17187c) {
            ctx->pc = 0x171888u;
            goto label_171888;
        }
    }
    ctx->pc = 0x171884u;
label_171884:
    // 0x171884: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x171884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171888:
    // 0x171888: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x171888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17188c: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17188Cu;
    {
        const bool branch_taken_0x17188c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17188c) {
            ctx->pc = 0x171914u;
            goto label_171914;
        }
    }
    ctx->pc = 0x171894u;
    // 0x171894: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x171894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x171898: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x171898u;
    {
        const bool branch_taken_0x171898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x171898) {
            ctx->pc = 0x171914u;
            goto label_171914;
        }
    }
    ctx->pc = 0x1718A0u;
    // 0x1718a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1718a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1718a4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1718A4u;
    {
        const bool branch_taken_0x1718a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1718A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718A4u;
        // 0x1718a8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718a4) {
            ctx->pc = 0x1718F0u;
            goto label_1718f0;
        }
    }
    ctx->pc = 0x1718ACu;
    // 0x1718ac: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1718acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1718b0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1718B0u;
    {
        const bool branch_taken_0x1718b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1718B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718B0u;
        // 0x1718b4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718b0) {
            ctx->pc = 0x1718DCu;
            goto label_1718dc;
        }
    }
    ctx->pc = 0x1718B8u;
    // 0x1718b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1718B8u;
    {
        const bool branch_taken_0x1718b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1718BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718B8u;
        // 0x1718bc: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718b8) {
            ctx->pc = 0x1718C8u;
            goto label_1718c8;
        }
    }
    ctx->pc = 0x1718C0u;
    // 0x1718c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1718C0u;
    {
        const bool branch_taken_0x1718c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1718C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718C0u;
        // 0x1718c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718c0) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x1718C8u;
label_1718c8:
    // 0x1718c8: 0x8c23e19c  lw          $v1, -0x1E64($at)
    ctx->pc = 0x1718c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294959516)));
    // 0x1718cc: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1718CCu;
    {
        const bool branch_taken_0x1718cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1718D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718CCu;
        // 0x1718d0: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718cc) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x1718D4u;
    // 0x1718d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1718D4u;
    {
        const bool branch_taken_0x1718d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1718D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718D4u;
        // 0x1718d8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718d4) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x1718DCu;
label_1718dc:
    // 0x1718dc: 0x8c23e168  lw          $v1, -0x1E98($at)
    ctx->pc = 0x1718dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294959464)));
    // 0x1718e0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1718E0u;
    {
        const bool branch_taken_0x1718e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1718E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718E0u;
        // 0x1718e4: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718e0) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x1718E8u;
    // 0x1718e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1718E8u;
    {
        const bool branch_taken_0x1718e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1718ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718E8u;
        // 0x1718ec: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718e8) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x1718F0u;
label_1718f0:
    // 0x1718f0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1718f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1718f4: 0x2442e160  addiu       $v0, $v0, -0x1EA0
    ctx->pc = 0x1718f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959456));
    // 0x1718f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1718f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1718fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1718fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x171900: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x171900u;
    {
        const bool branch_taken_0x171900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x171900) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x171908u;
    // 0x171908: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x171908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x17190c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17190Cu;
    {
        const bool branch_taken_0x17190c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17190Cu;
        // 0x171910: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17190c) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x171914u;
label_171914:
    // 0x171914: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171918: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x171918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17191c: 0x2442e160  addiu       $v0, $v0, -0x1EA0
    ctx->pc = 0x17191cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959456));
    // 0x171920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171924: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x171924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x171928: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x171928u;
    {
        const bool branch_taken_0x171928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171928u;
        // 0x17192c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171928) {
            ctx->pc = 0x171934u;
            goto label_171934;
        }
    }
    ctx->pc = 0x171930u;
    // 0x171930: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x171930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_171934:
    // 0x171934: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x171934u;
    {
        const bool branch_taken_0x171934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x171938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171934u;
        // 0x171938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171934) {
            ctx->pc = 0x171944u;
            goto label_171944;
        }
    }
    ctx->pc = 0x17193Cu;
    // 0x17193c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17193Cu;
    SET_GPR_U32(ctx, 31, 0x171944u);
    ctx->pc = 0x171940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17193Cu;
    // 0x171940: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17193Cu, 0x171944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171944u;
label_171944:
    // 0x171944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171948: 0x3e00008  jr          $ra
    ctx->pc = 0x171948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171948u;
        // 0x17194c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171950u;
}
