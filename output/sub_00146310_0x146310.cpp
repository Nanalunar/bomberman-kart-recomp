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

// Function: sub_00146310
// Address: 0x146310 - 0x146400
void sub_00146310_0x146310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146310_0x146310");
#endif

    switch (ctx->pc) {
        case 0x146360u: goto label_146360;
        case 0x146368u: goto label_146368;
        case 0x146374u: goto label_146374;
        case 0x14637cu: goto label_14637c;
        case 0x1463a0u: goto label_1463a0;
        case 0x1463a8u: goto label_1463a8;
        case 0x1463bcu: goto label_1463bc;
        case 0x1463c8u: goto label_1463c8;
        case 0x1463dcu: goto label_1463dc;
        case 0x1463e8u: goto label_1463e8;
        default: break;
    }

    ctx->pc = 0x146310u;

    // 0x146310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x146310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x146314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x146314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x146318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14631c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14631cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x146320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146324: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x146324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x146328: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x146328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14632c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14632Cu;
    {
        const bool branch_taken_0x14632c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x146330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14632Cu;
        // 0x146330: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14632c) {
            ctx->pc = 0x146368u;
            goto label_146368;
        }
    }
    ctx->pc = 0x146334u;
    // 0x146334: 0x24621000  addiu       $v0, $v1, 0x1000
    ctx->pc = 0x146334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x146338: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x146338u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    // 0x14633c: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x14633cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x146340: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x146340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x146344: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x146344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x146348: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x146348u;
    {
        const bool branch_taken_0x146348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146348u;
        // 0x14634c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146348) {
            ctx->pc = 0x146360u;
            goto label_146360;
        }
    }
    ctx->pc = 0x146350u;
    // 0x146350: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x146350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x146354: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x146354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x146358: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x146358u;
    {
        const bool branch_taken_0x146358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146358u;
        // 0x14635c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146358) {
            ctx->pc = 0x1463ECu;
            goto label_1463ec;
        }
    }
    ctx->pc = 0x146360u;
label_146360:
    // 0x146360: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x146360u;
    {
        const bool branch_taken_0x146360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146360u;
        // 0x146364: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146360) {
            ctx->pc = 0x1463F0u;
            goto label_1463f0;
        }
    }
    ctx->pc = 0x146368u;
label_146368:
    // 0x146368: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x146368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x14636c: 0xc04484e  jal         func_112138
    ctx->pc = 0x14636Cu;
    SET_GPR_U32(ctx, 31, 0x146374u);
    ctx->pc = 0x146370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14636Cu;
    // 0x146370: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112138u, 0x14636Cu, 0x146374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146374u;
label_146374:
    // 0x146374: 0xc04482c  jal         func_1120B0
    ctx->pc = 0x146374u;
    SET_GPR_U32(ctx, 31, 0x14637Cu);
    ctx->pc = 0x146378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146374u;
    // 0x146378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120B0u, 0x146374u, 0x14637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14637Cu;
label_14637c:
    // 0x14637c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x14637cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x146380: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x146380u;
    {
        const bool branch_taken_0x146380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x146384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146380u;
        // 0x146384: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146380) {
            ctx->pc = 0x1463C8u;
            goto label_1463c8;
        }
    }
    ctx->pc = 0x146388u;
    // 0x146388: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x146388u;
    {
        const bool branch_taken_0x146388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x146388) {
            ctx->pc = 0x1463A8u;
            goto label_1463a8;
        }
    }
    ctx->pc = 0x146390u;
    // 0x146390: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146390u;
    {
        const bool branch_taken_0x146390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146390) {
            ctx->pc = 0x1463A0u;
            goto label_1463a0;
        }
    }
    ctx->pc = 0x146398u;
    // 0x146398: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x146398u;
    {
        const bool branch_taken_0x146398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146398u;
        // 0x14639c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146398) {
            ctx->pc = 0x1463ECu;
            goto label_1463ec;
        }
    }
    ctx->pc = 0x1463A0u;
label_1463a0:
    // 0x1463a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1463A0u;
    {
        const bool branch_taken_0x1463a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463A0u;
        // 0x1463a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463a0) {
            ctx->pc = 0x1463ECu;
            goto label_1463ec;
        }
    }
    ctx->pc = 0x1463A8u;
label_1463a8:
    // 0x1463a8: 0x16030005  bne         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1463A8u;
    {
        const bool branch_taken_0x1463a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x1463ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463A8u;
        // 0x1463ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463a8) {
            ctx->pc = 0x1463C0u;
            goto label_1463c0;
        }
    }
    ctx->pc = 0x1463B0u;
    // 0x1463b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1463b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1463b4: 0xc04484e  jal         func_112138
    ctx->pc = 0x1463B4u;
    SET_GPR_U32(ctx, 31, 0x1463BCu);
    ctx->pc = 0x1463B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463B4u;
    // 0x1463b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112138u, 0x1463B4u, 0x1463BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463BCu;
label_1463bc:
    // 0x1463bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1463bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1463c0:
    // 0x1463c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1463C0u;
    {
        const bool branch_taken_0x1463c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1463c0) {
            ctx->pc = 0x1463ECu;
            goto label_1463ec;
        }
    }
    ctx->pc = 0x1463C8u;
label_1463c8:
    // 0x1463c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1463c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1463cc: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1463CCu;
    {
        const bool branch_taken_0x1463cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1463D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463CCu;
        // 0x1463d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463cc) {
            ctx->pc = 0x1463ECu;
            goto label_1463ec;
        }
    }
    ctx->pc = 0x1463D4u;
    // 0x1463d4: 0xc04483a  jal         func_1120E8
    ctx->pc = 0x1463D4u;
    SET_GPR_U32(ctx, 31, 0x1463DCu);
    ctx->pc = 0x1463D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463D4u;
    // 0x1463d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120E8u, 0x1463D4u, 0x1463DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463DCu;
label_1463dc:
    // 0x1463dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1463dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1463e0: 0xc04484e  jal         func_112138
    ctx->pc = 0x1463E0u;
    SET_GPR_U32(ctx, 31, 0x1463E8u);
    ctx->pc = 0x1463E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463E0u;
    // 0x1463e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112138u, 0x1463E0u, 0x1463E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463E8u;
label_1463e8:
    // 0x1463e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1463e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1463ec:
    // 0x1463ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1463ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1463f0:
    // 0x1463f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1463f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1463f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1463f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1463f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1463F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1463FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463F8u;
        // 0x1463fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1463F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146400u;
}
