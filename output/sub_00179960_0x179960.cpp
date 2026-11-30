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

// Function: sub_00179960
// Address: 0x179960 - 0x1799f0
void sub_00179960_0x179960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179960_0x179960");
#endif

    switch (ctx->pc) {
        case 0x17999cu: goto label_17999c;
        case 0x1799bcu: goto label_1799bc;
        case 0x1799c4u: goto label_1799c4;
        case 0x1799d4u: goto label_1799d4;
        default: break;
    }

    ctx->pc = 0x179960u;

    // 0x179960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x179960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x179964: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x179964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179968: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x179968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17996c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x17996cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x179970: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179974: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x179974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17997c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17997cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179980: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x179980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179984: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x179984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x179988: 0x248498f0  addiu       $a0, $a0, -0x6710
    ctx->pc = 0x179988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940912));
    // 0x17998c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17998cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179990: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x179990u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179994: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x179994u;
    SET_GPR_U32(ctx, 31, 0x17999Cu);
    ctx->pc = 0x179998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179994u;
    // 0x179998: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x179994u, 0x17999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17999Cu;
label_17999c:
    // 0x17999c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17999cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799a0: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1799A0u;
    {
        const bool branch_taken_0x1799a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1799a0) {
            ctx->pc = 0x1799D4u;
            goto label_1799d4;
        }
    }
    ctx->pc = 0x1799A8u;
    // 0x1799a8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x1799a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x1799ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1799acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1799b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1799b4: 0xc04dfa0  jal         func_137E80
    ctx->pc = 0x1799B4u;
    SET_GPR_U32(ctx, 31, 0x1799BCu);
    ctx->pc = 0x1799B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1799B4u;
    // 0x1799b8: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E80u, 0x1799B4u, 0x1799BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1799BCu;
label_1799bc:
    // 0x1799bc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1799BCu;
    SET_GPR_U32(ctx, 31, 0x1799C4u);
    ctx->pc = 0x1799C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1799BCu;
    // 0x1799c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1799BCu, 0x1799C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1799C4u;
label_1799c4:
    // 0x1799c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1799c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1799c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799cc: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1799CCu;
    SET_GPR_U32(ctx, 31, 0x1799D4u);
    ctx->pc = 0x1799D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1799CCu;
    // 0x1799d0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1799CCu, 0x1799D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1799D4u;
label_1799d4:
    // 0x1799d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1799d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1799d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1799dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1799dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1799e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1799e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1799e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1799e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1799e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1799E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1799ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799E8u;
        // 0x1799ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1799E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1799F0u;
}
