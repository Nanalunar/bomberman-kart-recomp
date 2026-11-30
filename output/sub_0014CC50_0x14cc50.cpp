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

// Function: sub_0014CC50
// Address: 0x14cc50 - 0x14cd50
void sub_0014CC50_0x14cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CC50_0x14cc50");
#endif

    switch (ctx->pc) {
        case 0x14cc68u: goto label_14cc68;
        case 0x14cc70u: goto label_14cc70;
        case 0x14cc9cu: goto label_14cc9c;
        case 0x14cca4u: goto label_14cca4;
        case 0x14ccd4u: goto label_14ccd4;
        case 0x14cce0u: goto label_14cce0;
        case 0x14cce8u: goto label_14cce8;
        case 0x14ccf4u: goto label_14ccf4;
        case 0x14cd00u: goto label_14cd00;
        case 0x14cd08u: goto label_14cd08;
        case 0x14cd24u: goto label_14cd24;
        case 0x14cd34u: goto label_14cd34;
        default: break;
    }

    ctx->pc = 0x14cc50u;

    // 0x14cc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14cc54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14cc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14cc58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14cc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14cc5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14cc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cc60: 0xc053094  jal         func_14C250
    ctx->pc = 0x14CC60u;
    SET_GPR_U32(ctx, 31, 0x14CC68u);
    ctx->pc = 0x14CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC60u;
    // 0x14cc64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C250u, 0x14CC60u, 0x14CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC68u;
label_14cc68:
    // 0x14cc68: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14CC68u;
    SET_GPR_U32(ctx, 31, 0x14CC70u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14CC68u, 0x14CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC70u;
label_14cc70:
    // 0x14cc70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cc74: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14CC74u;
    {
        const bool branch_taken_0x14cc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cc74) {
            ctx->pc = 0x14CCA4u;
            goto label_14cca4;
        }
    }
    ctx->pc = 0x14CC7Cu;
    // 0x14cc7c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cc80: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14cc84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cc88: 0x90421d38  lbu         $v0, 0x1D38($v0)
    ctx->pc = 0x14cc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7480)));
    // 0x14cc8c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x14CC8Cu;
    {
        const bool branch_taken_0x14cc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC8Cu;
        // 0x14cc90: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc8c) {
            ctx->pc = 0x14CD08u;
            goto label_14cd08;
        }
    }
    ctx->pc = 0x14CC94u;
    // 0x14cc94: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14CC94u;
    SET_GPR_U32(ctx, 31, 0x14CC9Cu);
    ctx->pc = 0x14CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC94u;
    // 0x14cc98: 0x2484cbb0  addiu       $a0, $a0, -0x3450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14CC94u, 0x14CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC9Cu;
label_14cc9c:
    // 0x14cc9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x14CC9Cu;
    {
        const bool branch_taken_0x14cc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC9Cu;
        // 0x14cca0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc9c) {
            ctx->pc = 0x14CD38u;
            goto label_14cd38;
        }
    }
    ctx->pc = 0x14CCA4u;
label_14cca4:
    // 0x14cca4: 0xae000624  sw          $zero, 0x624($s0)
    ctx->pc = 0x14cca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 0));
    // 0x14cca8: 0x8e020470  lw          $v0, 0x470($s0)
    ctx->pc = 0x14cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14ccac: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x14ccacu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x14ccb0: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x14CCB0u;
    {
        const bool branch_taken_0x14ccb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ccb0) {
            ctx->pc = 0x14CCF4u;
            goto label_14ccf4;
        }
    }
    ctx->pc = 0x14CCB8u;
    // 0x14ccb8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x14ccb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x14ccbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14ccc0: 0x246338e0  addiu       $v1, $v1, 0x38E0
    ctx->pc = 0x14ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14560));
    // 0x14ccc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ccc8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14cccc: 0x400008  jr          $v0
    ctx->pc = 0x14CCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14CCD4u: goto label_14ccd4;
            case 0x14CCE8u: goto label_14cce8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CCCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14CCD4u;
label_14ccd4:
    // 0x14ccd4: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14ccd8: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14CCD8u;
    SET_GPR_U32(ctx, 31, 0x14CCE0u);
    ctx->pc = 0x14CCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CCD8u;
    // 0x14ccdc: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14CCD8u, 0x14CCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CCE0u;
label_14cce0:
    // 0x14cce0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14CCE0u;
    {
        const bool branch_taken_0x14cce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cce0) {
            ctx->pc = 0x14CCF4u;
            goto label_14ccf4;
        }
    }
    ctx->pc = 0x14CCE8u;
label_14cce8:
    // 0x14cce8: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14cce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14ccec: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14CCECu;
    SET_GPR_U32(ctx, 31, 0x14CCF4u);
    ctx->pc = 0x14CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CCECu;
    // 0x14ccf0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14CCECu, 0x14CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CCF4u;
label_14ccf4:
    // 0x14ccf4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14ccf8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14CCF8u;
    SET_GPR_U32(ctx, 31, 0x14CD00u);
    ctx->pc = 0x14CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CCF8u;
    // 0x14ccfc: 0x2484cbb0  addiu       $a0, $a0, -0x3450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14CCF8u, 0x14CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD00u;
label_14cd00:
    // 0x14cd00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14CD00u;
    {
        const bool branch_taken_0x14cd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cd00) {
            ctx->pc = 0x14CD34u;
            goto label_14cd34;
        }
    }
    ctx->pc = 0x14CD08u;
label_14cd08:
    // 0x14cd08: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x14cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x14cd0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CD0Cu;
    {
        const bool branch_taken_0x14cd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cd0c) {
            ctx->pc = 0x14CD24u;
            goto label_14cd24;
        }
    }
    ctx->pc = 0x14CD14u;
    // 0x14cd14: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14cd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14cd18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14cd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd1c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14CD1Cu;
    SET_GPR_U32(ctx, 31, 0x14CD24u);
    ctx->pc = 0x14CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CD1Cu;
    // 0x14cd20: 0x2484ba30  addiu       $a0, $a0, -0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14CD1Cu, 0x14CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD24u;
label_14cd24:
    // 0x14cd24: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14cd28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14cd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd2c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14CD2Cu;
    SET_GPR_U32(ctx, 31, 0x14CD34u);
    ctx->pc = 0x14CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CD2Cu;
    // 0x14cd30: 0x2484bed0  addiu       $a0, $a0, -0x4130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14CD2Cu, 0x14CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD34u;
label_14cd34:
    // 0x14cd34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14cd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14cd38:
    // 0x14cd38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14cd38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x14CD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD3Cu;
        // 0x14cd40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CD44u;
    // 0x14cd44: 0x0  nop
    ctx->pc = 0x14cd44u;
    // NOP
    // 0x14cd48: 0x0  nop
    ctx->pc = 0x14cd48u;
    // NOP
    // 0x14cd4c: 0x0  nop
    ctx->pc = 0x14cd4cu;
    // NOP
    ctx->pc = 0x14cd50u;
}
