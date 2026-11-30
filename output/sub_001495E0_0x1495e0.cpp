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

// Function: sub_001495E0
// Address: 0x1495e0 - 0x149690
void sub_001495E0_0x1495e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001495E0_0x1495e0");
#endif

    switch (ctx->pc) {
        case 0x149608u: goto label_149608;
        case 0x149610u: goto label_149610;
        case 0x14961cu: goto label_14961c;
        case 0x149640u: goto label_149640;
        case 0x149648u: goto label_149648;
        default: break;
    }

    ctx->pc = 0x1495e0u;

    // 0x1495e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1495e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1495e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1495e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1495e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1495e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1495ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1495ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1495f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1495f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1495f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1495f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1495f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1495f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1495fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1495fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149600: 0xc046658  jal         func_119960
    ctx->pc = 0x149600u;
    SET_GPR_U32(ctx, 31, 0x149608u);
    ctx->pc = 0x149604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149600u;
    // 0x149604: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x149600u, 0x149608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149608u;
label_149608:
    // 0x149608: 0xc04665c  jal         func_119970
    ctx->pc = 0x149608u;
    SET_GPR_U32(ctx, 31, 0x149610u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x149608u, 0x149610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149610u;
label_149610:
    // 0x149610: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x149610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x149614: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x149614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149618: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x149618u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_14961c:
    // 0x14961c: 0x8e8212d4  lw          $v0, 0x12D4($s4)
    ctx->pc = 0x14961cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4820)));
    // 0x149620: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x149620u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x149624: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x149624u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149628: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x149628u;
    {
        const bool branch_taken_0x149628 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149628u;
        // 0x14962c: 0x2931021  addu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149628) {
            ctx->pc = 0x149648u;
            goto label_149648;
        }
    }
    ctx->pc = 0x149630u;
    // 0x149630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x149630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149634: 0x24441290  addiu       $a0, $v0, 0x1290
    ctx->pc = 0x149634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4752));
    // 0x149638: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x149638u;
    SET_GPR_U32(ctx, 31, 0x149640u);
    ctx->pc = 0x14963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149638u;
    // 0x14963c: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x149638u, 0x149640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149640u;
label_149640:
    // 0x149640: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x149640u;
    {
        const bool branch_taken_0x149640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149640u;
        // 0x149644: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149640) {
            ctx->pc = 0x14964Cu;
            goto label_14964c;
        }
    }
    ctx->pc = 0x149648u;
label_149648:
    // 0x149648: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x149648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14964c:
    // 0x14964c: 0x0  nop
    ctx->pc = 0x14964cu;
    // NOP
    // 0x149650: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x149650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x149654: 0x2a010000  slti        $at, $s0, 0x0
    ctx->pc = 0x149654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x149658: 0x2673fffc  addiu       $s3, $s3, -0x4
    ctx->pc = 0x149658u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x14965c: 0x1020ffef  beqz        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x14965Cu;
    {
        const bool branch_taken_0x14965c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14965Cu;
        // 0x149660: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14965c) {
            ctx->pc = 0x14961Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14961c;
        }
    }
    ctx->pc = 0x149664u;
    // 0x149664: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x149664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149668: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x149668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14966c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14966cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x149670: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x149670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x149674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x149674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14967c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14967cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149680: 0x3e00008  jr          $ra
    ctx->pc = 0x149680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149680u;
        // 0x149684: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149688u;
    // 0x149688: 0x0  nop
    ctx->pc = 0x149688u;
    // NOP
    // 0x14968c: 0x0  nop
    ctx->pc = 0x14968cu;
    // NOP
    ctx->pc = 0x149690u;
}
