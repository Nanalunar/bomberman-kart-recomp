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

// Function: sub_001FE558
// Address: 0x1fe558 - 0x1fe610
void sub_001FE558_0x1fe558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE558_0x1fe558");
#endif

    switch (ctx->pc) {
        case 0x1fe5bcu: goto label_1fe5bc;
        case 0x1fe5d0u: goto label_1fe5d0;
        default: break;
    }

    ctx->pc = 0x1fe558u;

    // 0x1fe558: 0x27bdfb80  addiu       $sp, $sp, -0x480
    ctx->pc = 0x1fe558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966144));
    // 0x1fe55c: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x1fe55cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fe560: 0xffb00460  sd          $s0, 0x460($sp)
    ctx->pc = 0x1fe560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1120), GPR_U64(ctx, 16));
    // 0x1fe564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe568: 0xffb10468  sd          $s1, 0x468($sp)
    ctx->pc = 0x1fe568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1128), GPR_U64(ctx, 17));
    // 0x1fe56c: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x1fe56cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1fe570: 0xffbf0470  sd          $ra, 0x470($sp)
    ctx->pc = 0x1fe570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1136), GPR_U64(ctx, 31));
    // 0x1fe574: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fe574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe578: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x1fe578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x1fe57c: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1fe57cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fe580: 0x9609000e  lhu         $t1, 0xE($s0)
    ctx->pc = 0x1fe580u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1fe584: 0x8e080054  lw          $t0, 0x54($s0)
    ctx->pc = 0x1fe584u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fe588: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x1fe588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x1fe58c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1fe58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1fe590: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x1fe590u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1fe594: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1fe594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1fe598: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x1fe598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fe59c: 0xa7a9000e  sh          $t1, 0xE($sp)
    ctx->pc = 0x1fe59cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 9));
    // 0x1fe5a0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1fe5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1fe5a4: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x1fe5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x1fe5a8: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x1fe5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x1fe5ac: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x1fe5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x1fe5b0: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x1fe5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x1fe5b4: 0xc07f984  jal         func_1FE610
    ctx->pc = 0x1FE5B4u;
    SET_GPR_U32(ctx, 31, 0x1FE5BCu);
    ctx->pc = 0x1FE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE5B4u;
    // 0x1fe5b8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE610u, 0x1FE5B4u, 0x1FE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE5BCu;
label_1fe5bc:
    // 0x1fe5bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fe5bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe5c0: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE5C0u;
    {
        const bool branch_taken_0x1fe5c0 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1FE5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5C0u;
        // 0x1fe5c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe5c0) {
            ctx->pc = 0x1FE5D8u;
            goto label_1fe5d8;
        }
    }
    ctx->pc = 0x1FE5C8u;
    // 0x1fe5c8: 0xc07ea1a  jal         func_1FA868
    ctx->pc = 0x1FE5C8u;
    SET_GPR_U32(ctx, 31, 0x1FE5D0u);
    ctx->pc = 0x1FA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA868u, 0x1FE5C8u, 0x1FE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE5D0u;
label_1fe5d0:
    // 0x1fe5d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fe5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fe5d4: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x1fe5d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1fe5d8:
    // 0x1fe5d8: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x1fe5d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1fe5dc: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1fe5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1fe5e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE5E0u;
    {
        const bool branch_taken_0x1fe5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5E0u;
        // 0x1fe5e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe5e0) {
            ctx->pc = 0x1FE5F8u;
            goto label_1fe5f8;
        }
    }
    ctx->pc = 0x1FE5E8u;
    // 0x1fe5e8: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1fe5e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fe5ec: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1fe5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1fe5f0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1fe5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fe5f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fe5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fe5f8:
    // 0x1fe5f8: 0xdfb00460  ld          $s0, 0x460($sp)
    ctx->pc = 0x1fe5f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x1fe5fc: 0xdfb10468  ld          $s1, 0x468($sp)
    ctx->pc = 0x1fe5fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1128)));
    // 0x1fe600: 0xdfbf0470  ld          $ra, 0x470($sp)
    ctx->pc = 0x1fe600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x1fe604: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE604u;
        // 0x1fe608: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE60Cu;
    // 0x1fe60c: 0x0  nop
    ctx->pc = 0x1fe60cu;
    // NOP
    ctx->pc = 0x1fe610u;
}
