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

// Function: sub_0011CD30
// Address: 0x11cd30 - 0x11cdc0
void sub_0011CD30_0x11cd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CD30_0x11cd30");
#endif

    switch (ctx->pc) {
        case 0x11cd5cu: goto label_11cd5c;
        case 0x11cd6cu: goto label_11cd6c;
        case 0x11cd74u: goto label_11cd74;
        case 0x11cd84u: goto label_11cd84;
        case 0x11cd94u: goto label_11cd94;
        default: break;
    }

    ctx->pc = 0x11cd30u;

    // 0x11cd30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11cd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11cd34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11cd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11cd38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11cd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11cd3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11cd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11cd40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11cd40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11cd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11cd48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11cd48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11cd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11cd50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11cd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd54: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CD54u;
    SET_GPR_U32(ctx, 31, 0x11CD5Cu);
    ctx->pc = 0x11CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD54u;
    // 0x11cd58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CD54u, 0x11CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD5Cu;
label_11cd5c:
    // 0x11cd5c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x11cd5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cd60: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x11CD60u;
    {
        const bool branch_taken_0x11cd60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cd60) {
            ctx->pc = 0x11CDA0u;
            goto label_11cda0;
        }
    }
    ctx->pc = 0x11CD68u;
    // 0x11cd68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11cd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11cd6c:
    // 0x11cd6c: 0xc04471a  jal         func_111C68
    ctx->pc = 0x11CD6Cu;
    SET_GPR_U32(ctx, 31, 0x11CD74u);
    ctx->pc = 0x11CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD6Cu;
    // 0x11cd70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x11CD6Cu, 0x11CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD74u;
label_11cd74:
    // 0x11cd74: 0x9445000e  lhu         $a1, 0xE($v0)
    ctx->pc = 0x11cd74u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x11cd78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11cd78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd7c: 0xc046cdc  jal         func_11B370
    ctx->pc = 0x11CD7Cu;
    SET_GPR_U32(ctx, 31, 0x11CD84u);
    ctx->pc = 0x11CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD7Cu;
    // 0x11cd80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B370u, 0x11CD7Cu, 0x11CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD84u;
label_11cd84:
    // 0x11cd84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11cd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd88: 0xa620000e  sh          $zero, 0xE($s1)
    ctx->pc = 0x11cd88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x11cd8c: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CD8Cu;
    SET_GPR_U32(ctx, 31, 0x11CD94u);
    ctx->pc = 0x11CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CD8Cu;
    // 0x11cd90: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CD8Cu, 0x11CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD94u;
label_11cd94:
    // 0x11cd94: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x11cd94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cd98: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x11CD98u;
    {
        const bool branch_taken_0x11cd98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD98u;
        // 0x11cd9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd98) {
            ctx->pc = 0x11CD6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd6c;
        }
    }
    ctx->pc = 0x11CDA0u;
label_11cda0:
    // 0x11cda0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11cda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11cda4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11cda4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11cda8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11cda8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11cdac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11cdacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11cdb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11cdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDB4u;
        // 0x11cdb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CDBCu;
    // 0x11cdbc: 0x0  nop
    ctx->pc = 0x11cdbcu;
    // NOP
    ctx->pc = 0x11cdc0u;
}
