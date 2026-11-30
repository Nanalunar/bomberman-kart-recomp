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

// Function: sub_002029A0
// Address: 0x2029a0 - 0x202a80
void sub_002029A0_0x2029a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002029A0_0x2029a0");
#endif

    switch (ctx->pc) {
        case 0x2029d4u: goto label_2029d4;
        case 0x2029dcu: goto label_2029dc;
        case 0x2029ecu: goto label_2029ec;
        case 0x202a0cu: goto label_202a0c;
        case 0x202a18u: goto label_202a18;
        case 0x202a20u: goto label_202a20;
        case 0x202a28u: goto label_202a28;
        case 0x202a38u: goto label_202a38;
        case 0x202a44u: goto label_202a44;
        case 0x202a4cu: goto label_202a4c;
        case 0x202a58u: goto label_202a58;
        case 0x202a70u: goto label_202a70;
        default: break;
    }

    ctx->pc = 0x2029a0u;

    // 0x2029a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2029a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2029a4: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x2029a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x2029a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2029a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2029ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2029acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2029b0: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x2029b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2029b4: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2029B4u;
    {
        const bool branch_taken_0x2029b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2029B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029B4u;
        // 0x2029b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2029b4) {
            ctx->pc = 0x202A70u;
            goto label_202a70;
        }
    }
    ctx->pc = 0x2029BCu;
    // 0x2029bc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2029bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2029c0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2029C0u;
    {
        const bool branch_taken_0x2029c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2029c0) {
            ctx->pc = 0x2029DCu;
            goto label_2029dc;
        }
    }
    ctx->pc = 0x2029C8u;
    // 0x2029c8: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2029c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2029cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x2029CCu;
    SET_GPR_U32(ctx, 31, 0x2029D4u);
    ctx->pc = 0x2029D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2029CCu;
    // 0x2029d0: 0x24842b40  addiu       $a0, $a0, 0x2B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x2029CCu, 0x2029D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2029D4u;
label_2029d4:
    // 0x2029d4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2029D4u;
    {
        const bool branch_taken_0x2029d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2029D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2029D4u;
        // 0x2029d8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2029d4) {
            ctx->pc = 0x202A74u;
            goto label_202a74;
        }
    }
    ctx->pc = 0x2029DCu;
label_2029dc:
    // 0x2029dc: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2029DCu;
    {
        const bool branch_taken_0x2029dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2029dc) {
            ctx->pc = 0x202A20u;
            goto label_202a20;
        }
    }
    ctx->pc = 0x2029E4u;
    // 0x2029e4: 0xc0809f0  jal         func_2027C0
    ctx->pc = 0x2029E4u;
    SET_GPR_U32(ctx, 31, 0x2029ECu);
    ctx->pc = 0x2029E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2029E4u;
    // 0x2029e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2027C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2027C0u, 0x2029E4u, 0x2029ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2029ECu;
label_2029ec:
    // 0x2029ec: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2029ECu;
    {
        const bool branch_taken_0x2029ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2029ec) {
            ctx->pc = 0x202A70u;
            goto label_202a70;
        }
    }
    ctx->pc = 0x2029F4u;
    // 0x2029f4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2029f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x2029f8: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x2029f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2029fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2029fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a00: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x202a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x202a04: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x202A04u;
    SET_GPR_U32(ctx, 31, 0x202A0Cu);
    ctx->pc = 0x202A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A04u;
    // 0x202a08: 0x240702d1  addiu       $a3, $zero, 0x2D1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x202A04u, 0x202A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A0Cu;
label_202a0c:
    // 0x202a0c: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202a10: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202A10u;
    SET_GPR_U32(ctx, 31, 0x202A18u);
    ctx->pc = 0x202A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A10u;
    // 0x202a14: 0x24842930  addiu       $a0, $a0, 0x2930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202A10u, 0x202A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A18u;
label_202a18:
    // 0x202a18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x202A18u;
    {
        const bool branch_taken_0x202a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202a18) {
            ctx->pc = 0x202A70u;
            goto label_202a70;
        }
    }
    ctx->pc = 0x202A20u;
label_202a20:
    // 0x202a20: 0xc051f40  jal         func_147D00
    ctx->pc = 0x202A20u;
    SET_GPR_U32(ctx, 31, 0x202A28u);
    ctx->pc = 0x202A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A20u;
    // 0x202a24: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147D00u, 0x202A20u, 0x202A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A28u;
label_202a28:
    // 0x202a28: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x202A28u;
    {
        const bool branch_taken_0x202a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A28u;
        // 0x202a2c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a28) {
            ctx->pc = 0x202A50u;
            goto label_202a50;
        }
    }
    ctx->pc = 0x202A30u;
    // 0x202a30: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x202A30u;
    SET_GPR_U32(ctx, 31, 0x202A38u);
    ctx->pc = 0x202A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A30u;
    // 0x202a34: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x202A30u, 0x202A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A38u;
label_202a38:
    // 0x202a38: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202a38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202a3c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202A3Cu;
    SET_GPR_U32(ctx, 31, 0x202A44u);
    ctx->pc = 0x202A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A3Cu;
    // 0x202a40: 0x24842780  addiu       $a0, $a0, 0x2780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202A3Cu, 0x202A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A44u;
label_202a44:
    // 0x202a44: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x202A44u;
    {
        const bool branch_taken_0x202a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202a44) {
            ctx->pc = 0x202A70u;
            goto label_202a70;
        }
    }
    ctx->pc = 0x202A4Cu;
label_202a4c:
    // 0x202a4c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x202a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_202a50:
    // 0x202a50: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x202A50u;
    SET_GPR_U32(ctx, 31, 0x202A58u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x202A50u, 0x202A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A58u;
label_202a58:
    // 0x202a58: 0x8382926c  lb          $v0, -0x6D94($gp)
    ctx->pc = 0x202a58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939244)));
    // 0x202a5c: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202a60: 0x24842780  addiu       $a0, $a0, 0x2780
    ctx->pc = 0x202a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    // 0x202a64: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x202a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x202a68: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202A68u;
    SET_GPR_U32(ctx, 31, 0x202A70u);
    ctx->pc = 0x202A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A68u;
    // 0x202a6c: 0xa382926c  sb          $v0, -0x6D94($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939244), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202A68u, 0x202A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A70u;
label_202a70:
    // 0x202a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x202a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_202a74:
    // 0x202a74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202a78: 0x3e00008  jr          $ra
    ctx->pc = 0x202A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A78u;
        // 0x202a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202A80u;
}
