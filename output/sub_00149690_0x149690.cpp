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

// Function: sub_00149690
// Address: 0x149690 - 0x149790
void sub_00149690_0x149690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149690_0x149690");
#endif

    switch (ctx->pc) {
        case 0x1496c4u: goto label_1496c4;
        case 0x1496ccu: goto label_1496cc;
        case 0x1496d4u: goto label_1496d4;
        case 0x149700u: goto label_149700;
        case 0x149734u: goto label_149734;
        default: break;
    }

    ctx->pc = 0x149690u;

    // 0x149690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x149690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x149694: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x149694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x149698: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x149698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14969c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14969cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1496a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1496a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1496a4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1496a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1496a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1496a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1496ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1496acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1496b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1496b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1496b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1496b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1496b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1496b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1496bc: 0xc046658  jal         func_119960
    ctx->pc = 0x1496BCu;
    SET_GPR_U32(ctx, 31, 0x1496C4u);
    ctx->pc = 0x1496C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1496BCu;
    // 0x1496c0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1496BCu, 0x1496C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1496C4u;
label_1496c4:
    // 0x1496c4: 0xc04665c  jal         func_119970
    ctx->pc = 0x1496C4u;
    SET_GPR_U32(ctx, 31, 0x1496CCu);
    ctx->pc = 0x1496C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1496C4u;
    // 0x1496c8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1496C4u, 0x1496CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1496CCu;
label_1496cc:
    // 0x1496cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1496ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1496d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1496d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1496d4:
    // 0x1496d4: 0x32130001  andi        $s3, $s0, 0x1
    ctx->pc = 0x1496d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1496d8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1496d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1496dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1496dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1496e0: 0x17a100  sll         $s4, $s7, 4
    ctx->pc = 0x1496e0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1496e4: 0x73280a  movz        $a1, $v1, $s3
    ctx->pc = 0x1496e4u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x1496e8: 0x2d21021  addu        $v0, $s6, $s2
    ctx->pc = 0x1496e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1496ec: 0x2852818  mult        $a1, $s4, $a1
    ctx->pc = 0x1496ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1496f0: 0x245516dc  addiu       $s5, $v0, 0x16DC
    ctx->pc = 0x1496f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 5852));
    // 0x1496f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1496f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1496f8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x1496F8u;
    SET_GPR_U32(ctx, 31, 0x149700u);
    ctx->pc = 0x1496FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1496F8u;
    // 0x1496fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x1496F8u, 0x149700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149700u;
label_149700:
    // 0x149700: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x149700u;
    {
        const bool branch_taken_0x149700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149700) {
            ctx->pc = 0x149744u;
            goto label_149744;
        }
    }
    ctx->pc = 0x149708u;
    // 0x149708: 0x8ec21760  lw          $v0, 0x1760($s6)
    ctx->pc = 0x149708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5984)));
    // 0x14970c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x14970cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x149710: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x149710u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149714: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x149714u;
    {
        const bool branch_taken_0x149714 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149714u;
        // 0x149718: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149714) {
            ctx->pc = 0x14973Cu;
            goto label_14973c;
        }
    }
    ctx->pc = 0x14971Cu;
    // 0x14971c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14971cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149720: 0x53180a  movz        $v1, $v0, $s3
    ctx->pc = 0x149720u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x149724: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x149724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149728: 0x2832818  mult        $a1, $s4, $v1
    ctx->pc = 0x149728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14972c: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14972Cu;
    SET_GPR_U32(ctx, 31, 0x149734u);
    ctx->pc = 0x149730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14972Cu;
    // 0x149730: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14972Cu, 0x149734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149734u;
label_149734:
    // 0x149734: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x149734u;
    {
        const bool branch_taken_0x149734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149734u;
        // 0x149738: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149734) {
            ctx->pc = 0x149744u;
            goto label_149744;
        }
    }
    ctx->pc = 0x14973Cu;
label_14973c:
    // 0x14973c: 0x0  nop
    ctx->pc = 0x14973cu;
    // NOP
    // 0x149740: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x149740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149744:
    // 0x149744: 0x0  nop
    ctx->pc = 0x149744u;
    // NOP
    // 0x149748: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x149748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14974c: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x14974cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x149750: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x149750u;
    {
        const bool branch_taken_0x149750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x149754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149750u;
        // 0x149754: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149750) {
            ctx->pc = 0x1496D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1496d4;
        }
    }
    ctx->pc = 0x149758u;
    // 0x149758: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x149758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14975c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x14975cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x149760: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x149760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x149764: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x149764u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x149768: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x149768u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14976c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14976cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x149770: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x149770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x149774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x149774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14977c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14977cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149780: 0x3e00008  jr          $ra
    ctx->pc = 0x149780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149780u;
        // 0x149784: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149788u;
    // 0x149788: 0x0  nop
    ctx->pc = 0x149788u;
    // NOP
    // 0x14978c: 0x0  nop
    ctx->pc = 0x14978cu;
    // NOP
    ctx->pc = 0x149790u;
}
