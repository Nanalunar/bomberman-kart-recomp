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

// Function: sub_0014CBB0
// Address: 0x14cbb0 - 0x14cc50
void sub_0014CBB0_0x14cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CBB0_0x14cbb0");
#endif

    switch (ctx->pc) {
        case 0x14cbe8u: goto label_14cbe8;
        case 0x14cbf4u: goto label_14cbf4;
        case 0x14cbfcu: goto label_14cbfc;
        case 0x14cc10u: goto label_14cc10;
        case 0x14cc28u: goto label_14cc28;
        case 0x14cc38u: goto label_14cc38;
        default: break;
    }

    ctx->pc = 0x14cbb0u;

    // 0x14cbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14cbb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14cbb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14cbbc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14cbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14cbc0: 0x8ca30464  lw          $v1, 0x464($a1)
    ctx->pc = 0x14cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1124)));
    // 0x14cbc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cbc8: 0x90631d38  lbu         $v1, 0x1D38($v1)
    ctx->pc = 0x14cbc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7480)));
    // 0x14cbcc: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14CBCCu;
    {
        const bool branch_taken_0x14cbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBCCu;
        // 0x14cbd0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cbcc) {
            ctx->pc = 0x14CBFCu;
            goto label_14cbfc;
        }
    }
    ctx->pc = 0x14CBD4u;
    // 0x14cbd4: 0xae00047c  sw          $zero, 0x47C($s0)
    ctx->pc = 0x14cbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 0));
    // 0x14cbd8: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x14cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x14cbdc: 0x26050474  addiu       $a1, $s0, 0x474
    ctx->pc = 0x14cbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1140));
    // 0x14cbe0: 0xc052e70  jal         func_14B9C0
    ctx->pc = 0x14CBE0u;
    SET_GPR_U32(ctx, 31, 0x14CBE8u);
    ctx->pc = 0x14CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CBE0u;
    // 0x14cbe4: 0xae000624  sw          $zero, 0x624($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B9C0u, 0x14CBE0u, 0x14CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CBE8u;
label_14cbe8:
    // 0x14cbe8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14cbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14cbec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14CBECu;
    SET_GPR_U32(ctx, 31, 0x14CBF4u);
    ctx->pc = 0x14CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CBECu;
    // 0x14cbf0: 0x2484ce90  addiu       $a0, $a0, -0x3170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14CBECu, 0x14CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CBF4u;
label_14cbf4:
    // 0x14cbf4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x14CBF4u;
    {
        const bool branch_taken_0x14cbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBF4u;
        // 0x14cbf8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cbf4) {
            ctx->pc = 0x14CC3Cu;
            goto label_14cc3c;
        }
    }
    ctx->pc = 0x14CBFCu;
label_14cbfc:
    // 0x14cbfc: 0x8e030478  lw          $v1, 0x478($s0)
    ctx->pc = 0x14cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x14cc00: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x14CC00u;
    {
        const bool branch_taken_0x14cc00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cc00) {
            ctx->pc = 0x14CC38u;
            goto label_14cc38;
        }
    }
    ctx->pc = 0x14CC08u;
    // 0x14cc08: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14CC08u;
    SET_GPR_U32(ctx, 31, 0x14CC10u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14CC08u, 0x14CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC10u;
label_14cc10:
    // 0x14cc10: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x14cc10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14cc14: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x14CC14u;
    {
        const bool branch_taken_0x14cc14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC14u;
        // 0x14cc18: 0x26040584  addiu       $a0, $s0, 0x584 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc14) {
            ctx->pc = 0x14CC38u;
            goto label_14cc38;
        }
    }
    ctx->pc = 0x14CC1Cu;
    // 0x14cc1c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x14cc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14cc20: 0xc0518c4  jal         func_146310
    ctx->pc = 0x14CC20u;
    SET_GPR_U32(ctx, 31, 0x14CC28u);
    ctx->pc = 0x14CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC20u;
    // 0x14cc24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x14CC20u, 0x14CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC28u;
label_14cc28:
    // 0x14cc28: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14cc28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14cc2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14cc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cc30: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14CC30u;
    SET_GPR_U32(ctx, 31, 0x14CC38u);
    ctx->pc = 0x14CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC30u;
    // 0x14cc34: 0x2484ba30  addiu       $a0, $a0, -0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14CC30u, 0x14CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC38u;
label_14cc38:
    // 0x14cc38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14cc38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14cc3c:
    // 0x14cc3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14cc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cc40: 0x3e00008  jr          $ra
    ctx->pc = 0x14CC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC40u;
        // 0x14cc44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CC48u;
    // 0x14cc48: 0x0  nop
    ctx->pc = 0x14cc48u;
    // NOP
    // 0x14cc4c: 0x0  nop
    ctx->pc = 0x14cc4cu;
    // NOP
    ctx->pc = 0x14cc50u;
}
