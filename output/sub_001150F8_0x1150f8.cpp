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

// Function: sub_001150F8
// Address: 0x1150f8 - 0x115170
void sub_001150F8_0x1150f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001150F8_0x1150f8");
#endif

    switch (ctx->pc) {
        case 0x11511cu: goto label_11511c;
        case 0x115138u: goto label_115138;
        case 0x115148u: goto label_115148;
        default: break;
    }

    ctx->pc = 0x1150f8u;

    // 0x1150f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1150f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1150fc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1150fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x115100: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x115100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x115104: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x115104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115108: 0x3c110025  lui         $s1, 0x25
    ctx->pc = 0x115108u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    // 0x11510c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11510cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115110: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x115110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x115114: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x115114u;
    SET_GPR_U32(ctx, 31, 0x11511Cu);
    ctx->pc = 0x115118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115114u;
    // 0x115118: 0xae327764  sw          $s2, 0x7764($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 30564), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x115114u, 0x11511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11511Cu;
label_11511c:
    // 0x11511c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x11511cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x115120: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x115120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x115124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x115124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115128: 0x24a550b8  addiu       $a1, $a1, 0x50B8
    ctx->pc = 0x115128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20664));
    // 0x11512c: 0x34840012  ori         $a0, $a0, 0x12
    ctx->pc = 0x11512cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    // 0x115130: 0xc041040  jal         func_104100
    ctx->pc = 0x115130u;
    SET_GPR_U32(ctx, 31, 0x115138u);
    ctx->pc = 0x115134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115130u;
    // 0x115134: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104100u, 0x115130u, 0x115138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115138u;
label_115138:
    // 0x115138: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x115138u;
    {
        const bool branch_taken_0x115138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115138u;
        // 0x11513c: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115138) {
            ctx->pc = 0x11514Cu;
            goto label_11514c;
        }
    }
    ctx->pc = 0x115140u;
    // 0x115140: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x115140u;
    SET_GPR_U32(ctx, 31, 0x115148u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x115140u, 0x115148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115148u;
label_115148:
    // 0x115148: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x115148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
label_11514c:
    // 0x11514c: 0xae207764  sw          $zero, 0x7764($s1)
    ctx->pc = 0x11514cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30564), GPR_U32(ctx, 0));
    // 0x115150: 0xac52777c  sw          $s2, 0x777C($v0)
    ctx->pc = 0x115150u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 30588), GPR_U32(ctx, 18));
    // 0x115154: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x115154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x115158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x115158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11515c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11515cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115160: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115160u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115168: 0x3e00008  jr          $ra
    ctx->pc = 0x115168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115168u;
        // 0x11516c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115170u;
}
