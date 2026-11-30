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

// Function: sub_00156400
// Address: 0x156400 - 0x1564a0
void sub_00156400_0x156400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156400_0x156400");
#endif

    switch (ctx->pc) {
        case 0x156418u: goto label_156418;
        case 0x156428u: goto label_156428;
        case 0x156430u: goto label_156430;
        case 0x156438u: goto label_156438;
        case 0x156448u: goto label_156448;
        case 0x156460u: goto label_156460;
        case 0x156478u: goto label_156478;
        case 0x156490u: goto label_156490;
        default: break;
    }

    ctx->pc = 0x156400u;

    // 0x156400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156404: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x156404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x156408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x156408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15640c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15640cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156410: 0xc050f84  jal         func_143E10
    ctx->pc = 0x156410u;
    SET_GPR_U32(ctx, 31, 0x156418u);
    ctx->pc = 0x156414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156410u;
    // 0x156414: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x156410u, 0x156418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156418u;
label_156418:
    // 0x156418: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x156418u;
    {
        const bool branch_taken_0x156418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156418u;
        // 0x15641c: 0x26042d20  addiu       $a0, $s0, 0x2D20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156418) {
            ctx->pc = 0x156430u;
            goto label_156430;
        }
    }
    ctx->pc = 0x156420u;
    // 0x156420: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x156420u;
    SET_GPR_U32(ctx, 31, 0x156428u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x156420u, 0x156428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156428u;
label_156428:
    // 0x156428: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x156428u;
    {
        const bool branch_taken_0x156428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156428u;
        // 0x15642c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156428) {
            ctx->pc = 0x156494u;
            goto label_156494;
        }
    }
    ctx->pc = 0x156430u;
label_156430:
    // 0x156430: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x156430u;
    SET_GPR_U32(ctx, 31, 0x156438u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x156430u, 0x156438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156438u;
label_156438:
    // 0x156438: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x156438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x15643c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15643cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156440: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x156440u;
    SET_GPR_U32(ctx, 31, 0x156448u);
    ctx->pc = 0x156444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156440u;
    // 0x156444: 0x24846120  addiu       $a0, $a0, 0x6120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x156440u, 0x156448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156448u;
label_156448:
    // 0x156448: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x156448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x15644c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15644Cu;
    {
        const bool branch_taken_0x15644c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15644Cu;
        // 0x156450: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15644c) {
            ctx->pc = 0x156460u;
            goto label_156460;
        }
    }
    ctx->pc = 0x156454u;
    // 0x156454: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x156454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156458: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x156458u;
    SET_GPR_U32(ctx, 31, 0x156460u);
    ctx->pc = 0x15645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156458u;
    // 0x15645c: 0x24846200  addiu       $a0, $a0, 0x6200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x156458u, 0x156460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156460u;
label_156460:
    // 0x156460: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x156460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x156464: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x156464u;
    {
        const bool branch_taken_0x156464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156464u;
        // 0x156468: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156464) {
            ctx->pc = 0x156478u;
            goto label_156478;
        }
    }
    ctx->pc = 0x15646Cu;
    // 0x15646c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15646cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156470: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x156470u;
    SET_GPR_U32(ctx, 31, 0x156478u);
    ctx->pc = 0x156474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156470u;
    // 0x156474: 0x24846300  addiu       $a0, $a0, 0x6300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x156470u, 0x156478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156478u;
label_156478:
    // 0x156478: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x156478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x15647c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15647Cu;
    {
        const bool branch_taken_0x15647c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x156480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15647Cu;
        // 0x156480: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15647c) {
            ctx->pc = 0x156490u;
            goto label_156490;
        }
    }
    ctx->pc = 0x156484u;
    // 0x156484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x156484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156488: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x156488u;
    SET_GPR_U32(ctx, 31, 0x156490u);
    ctx->pc = 0x15648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156488u;
    // 0x15648c: 0x24846070  addiu       $a0, $a0, 0x6070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x156488u, 0x156490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156490u;
label_156490:
    // 0x156490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x156490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_156494:
    // 0x156494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x156494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156498: 0x3e00008  jr          $ra
    ctx->pc = 0x156498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156498u;
        // 0x15649c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1564A0u;
}
