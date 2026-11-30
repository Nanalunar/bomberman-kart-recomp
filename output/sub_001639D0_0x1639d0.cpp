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

// Function: sub_001639D0
// Address: 0x1639d0 - 0x163a70
void sub_001639D0_0x1639d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001639D0_0x1639d0");
#endif

    switch (ctx->pc) {
        case 0x1639e4u: goto label_1639e4;
        case 0x163a04u: goto label_163a04;
        case 0x163a4cu: goto label_163a4c;
        case 0x163a54u: goto label_163a54;
        default: break;
    }

    ctx->pc = 0x1639d0u;

    // 0x1639d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1639d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1639d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1639d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1639d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1639d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1639dc: 0xc059590  jal         func_165640
    ctx->pc = 0x1639DCu;
    SET_GPR_U32(ctx, 31, 0x1639E4u);
    ctx->pc = 0x1639E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639DCu;
    // 0x1639e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x1639DCu, 0x1639E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1639E4u;
label_1639e4:
    // 0x1639e4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1639e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1639e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1639e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1639ec: 0x248439a0  addiu       $a0, $a0, 0x39A0
    ctx->pc = 0x1639ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    // 0x1639f0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1639f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1639f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1639f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1639f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1639f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1639fc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1639FCu;
    SET_GPR_U32(ctx, 31, 0x163A04u);
    ctx->pc = 0x163A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639FCu;
    // 0x163a00: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1639FCu, 0x163A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A04u;
label_163a04:
    // 0x163a04: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x163a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x163a08: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x163a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x163a0c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x163a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x163a10: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x163a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x163a14: 0x2484d610  addiu       $a0, $a0, -0x29F0
    ctx->pc = 0x163a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956560));
    // 0x163a18: 0x2463d630  addiu       $v1, $v1, -0x29D0
    ctx->pc = 0x163a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956592));
    // 0x163a1c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x163a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x163a20: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x163a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x163a24: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x163a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x163a28: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x163a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x163a2c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x163a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x163a30: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x163a30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x163a34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163a38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x163a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163a3c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x163a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x163a40: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x163a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x163a44: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x163A44u;
    SET_GPR_U32(ctx, 31, 0x163A4Cu);
    ctx->pc = 0x163A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A44u;
    // 0x163a48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x163A44u, 0x163A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A4Cu;
label_163a4c:
    // 0x163a4c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x163A4Cu;
    SET_GPR_U32(ctx, 31, 0x163A54u);
    ctx->pc = 0x163A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A4Cu;
    // 0x163a50: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x163A4Cu, 0x163A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A54u;
label_163a54:
    // 0x163a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163a58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x163A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163A5Cu;
        // 0x163a60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163A64u;
    // 0x163a64: 0x0  nop
    ctx->pc = 0x163a64u;
    // NOP
    // 0x163a68: 0x0  nop
    ctx->pc = 0x163a68u;
    // NOP
    // 0x163a6c: 0x0  nop
    ctx->pc = 0x163a6cu;
    // NOP
    ctx->pc = 0x163a70u;
}
