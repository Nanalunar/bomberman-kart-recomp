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

// Function: sub_0012C440
// Address: 0x12c440 - 0x12c550
void sub_0012C440_0x12c440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C440_0x12c440");
#endif

    switch (ctx->pc) {
        case 0x12c480u: goto label_12c480;
        case 0x12c494u: goto label_12c494;
        case 0x12c4b4u: goto label_12c4b4;
        case 0x12c4bcu: goto label_12c4bc;
        case 0x12c4d4u: goto label_12c4d4;
        case 0x12c4dcu: goto label_12c4dc;
        case 0x12c508u: goto label_12c508;
        case 0x12c510u: goto label_12c510;
        case 0x12c518u: goto label_12c518;
        case 0x12c524u: goto label_12c524;
        case 0x12c530u: goto label_12c530;
        default: break;
    }

    ctx->pc = 0x12c440u;

    // 0x12c440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c448: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c44c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c450: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c454: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c458: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c45c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12C45Cu;
    {
        const bool branch_taken_0x12c45c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C45Cu;
        // 0x12c460: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c45c) {
            ctx->pc = 0x12C4BCu;
            goto label_12c4bc;
        }
    }
    ctx->pc = 0x12C464u;
    // 0x12c464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c468: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12C468u;
    {
        const bool branch_taken_0x12c468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C468u;
        // 0x12c46c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c468) {
            ctx->pc = 0x12C4ACu;
            goto label_12c4ac;
        }
    }
    ctx->pc = 0x12C470u;
    // 0x12c470: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C470u;
    {
        const bool branch_taken_0x12c470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c470) {
            ctx->pc = 0x12C480u;
            goto label_12c480;
        }
    }
    ctx->pc = 0x12C478u;
    // 0x12c478: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x12C478u;
    {
        const bool branch_taken_0x12c478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C478u;
        // 0x12c47c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c478) {
            ctx->pc = 0x12C534u;
            goto label_12c534;
        }
    }
    ctx->pc = 0x12C480u;
label_12c480:
    // 0x12c480: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c484: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x12c484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x12c488: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x12c488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x12c48c: 0xc043392  jal         func_10CE48
    ctx->pc = 0x12C48Cu;
    SET_GPR_U32(ctx, 31, 0x12C494u);
    ctx->pc = 0x12C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C48Cu;
    // 0x12c490: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE48u, 0x12C48Cu, 0x12C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C494u;
label_12c494:
    // 0x12c494: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x12C494u;
    {
        const bool branch_taken_0x12c494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c494) {
            ctx->pc = 0x12C530u;
            goto label_12c530;
        }
    }
    ctx->pc = 0x12C49Cu;
    // 0x12c49c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c4a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c4a4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c4a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c4ac:
    // 0x12c4ac: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C4ACu;
    SET_GPR_U32(ctx, 31, 0x12C4B4u);
    ctx->pc = 0x12C4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C4ACu;
    // 0x12c4b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C4ACu, 0x12C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4B4u;
label_12c4b4:
    // 0x12c4b4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x12C4B4u;
    {
        const bool branch_taken_0x12c4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c4b4) {
            ctx->pc = 0x12C530u;
            goto label_12c530;
        }
    }
    ctx->pc = 0x12C4BCu;
label_12c4bc:
    // 0x12c4bc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x12c4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c4c0: 0x2881fff6  slti        $at, $a0, -0xA
    ctx->pc = 0x12c4c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12c4c4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C4C4u;
    {
        const bool branch_taken_0x12c4c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4C4u;
        // 0x12c4c8: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c4c4) {
            ctx->pc = 0x12C4DCu;
            goto label_12c4dc;
        }
    }
    ctx->pc = 0x12C4CCu;
    // 0x12c4cc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C4CCu;
    SET_GPR_U32(ctx, 31, 0x12C4D4u);
    ctx->pc = 0x12C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C4CCu;
    // 0x12c4d0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C4CCu, 0x12C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C4D4u;
label_12c4d4:
    // 0x12c4d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12C4D4u;
    {
        const bool branch_taken_0x12c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4D4u;
        // 0x12c4d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c4d4) {
            ctx->pc = 0x12C534u;
            goto label_12c534;
        }
    }
    ctx->pc = 0x12C4DCu;
label_12c4dc:
    // 0x12c4dc: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12C4DCu;
    {
        const bool branch_taken_0x12c4dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4DCu;
        // 0x12c4e0: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c4dc) {
            ctx->pc = 0x12C524u;
            goto label_12c524;
        }
    }
    ctx->pc = 0x12C4E4u;
    // 0x12c4e4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x12C4E4u;
    {
        const bool branch_taken_0x12c4e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C4E4u;
        // 0x12c4e8: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c4e4) {
            ctx->pc = 0x12C518u;
            goto label_12c518;
        }
    }
    ctx->pc = 0x12C4ECu;
    // 0x12c4ec: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C4ECu;
    {
        const bool branch_taken_0x12c4ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12c4ec) {
            ctx->pc = 0x12C510u;
            goto label_12c510;
        }
    }
    ctx->pc = 0x12C4F4u;
    // 0x12c4f4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12c4f8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C4F8u;
    {
        const bool branch_taken_0x12c4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c4f8) {
            ctx->pc = 0x12C508u;
            goto label_12c508;
        }
    }
    ctx->pc = 0x12C500u;
    // 0x12c500: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12C500u;
    {
        const bool branch_taken_0x12c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c500) {
            ctx->pc = 0x12C528u;
            goto label_12c528;
        }
    }
    ctx->pc = 0x12C508u;
label_12c508:
    // 0x12c508: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12C508u;
    {
        const bool branch_taken_0x12c508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C508u;
        // 0x12c50c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c508) {
            ctx->pc = 0x12C528u;
            goto label_12c528;
        }
    }
    ctx->pc = 0x12C510u;
label_12c510:
    // 0x12c510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12C510u;
    {
        const bool branch_taken_0x12c510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C510u;
        // 0x12c514: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c510) {
            ctx->pc = 0x12C528u;
            goto label_12c528;
        }
    }
    ctx->pc = 0x12C518u;
label_12c518:
    // 0x12c518: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x12c518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x12c51c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12C51Cu;
    {
        const bool branch_taken_0x12c51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C51Cu;
        // 0x12c520: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c51c) {
            ctx->pc = 0x12C528u;
            goto label_12c528;
        }
    }
    ctx->pc = 0x12C524u;
label_12c524:
    // 0x12c524: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x12c524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_12c528:
    // 0x12c528: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C528u;
    SET_GPR_U32(ctx, 31, 0x12C530u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C528u, 0x12C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C530u;
label_12c530:
    // 0x12c530: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c534:
    // 0x12c534: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c53c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c540: 0x3e00008  jr          $ra
    ctx->pc = 0x12C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C540u;
        // 0x12c544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C548u;
    // 0x12c548: 0x0  nop
    ctx->pc = 0x12c548u;
    // NOP
    // 0x12c54c: 0x0  nop
    ctx->pc = 0x12c54cu;
    // NOP
    ctx->pc = 0x12c550u;
}
