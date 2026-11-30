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

// Function: sub_001D3D90
// Address: 0x1d3d90 - 0x1d3e70
void sub_001D3D90_0x1d3d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3D90_0x1d3d90");
#endif

    switch (ctx->pc) {
        case 0x1d3db0u: goto label_1d3db0;
        case 0x1d3ddcu: goto label_1d3ddc;
        case 0x1d3de4u: goto label_1d3de4;
        case 0x1d3df8u: goto label_1d3df8;
        case 0x1d3e00u: goto label_1d3e00;
        case 0x1d3e14u: goto label_1d3e14;
        case 0x1d3e1cu: goto label_1d3e1c;
        case 0x1d3e30u: goto label_1d3e30;
        case 0x1d3e38u: goto label_1d3e38;
        default: break;
    }

    ctx->pc = 0x1d3d90u;

    // 0x1d3d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d3d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d3d94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d3d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d3d98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d3d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d3d9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d3d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d3da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d3da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3da4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3da4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d3da8: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3DA8u;
    SET_GPR_U32(ctx, 31, 0x1D3DB0u);
    ctx->pc = 0x1D3DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DA8u;
    // 0x1d3dac: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3DA8u, 0x1D3DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DB0u;
label_1d3db0:
    // 0x1d3db0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3db4: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D3DB4u;
    {
        const bool branch_taken_0x1d3db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3db4) {
            ctx->pc = 0x1D3E4Cu;
            goto label_1d3e4c;
        }
    }
    ctx->pc = 0x1D3DBCu;
    // 0x1d3dbc: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1d3dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1d3dc0: 0x906300c4  lbu         $v1, 0xC4($v1)
    ctx->pc = 0x1d3dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x1d3dc4: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D3DC4u;
    {
        const bool branch_taken_0x1d3dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3dc4) {
            ctx->pc = 0x1D3E4Cu;
            goto label_1d3e4c;
        }
    }
    ctx->pc = 0x1D3DCCu;
    // 0x1d3dcc: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x1d3dccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d3dd0: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1d3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1d3dd4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3DD4u;
    SET_GPR_U32(ctx, 31, 0x1D3DDCu);
    ctx->pc = 0x1D3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DD4u;
    // 0x1d3dd8: 0xe4540000  swc1        $f20, 0x0($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3DD4u, 0x1D3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DDCu;
label_1d3ddc:
    // 0x1d3ddc: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3DDCu;
    SET_GPR_U32(ctx, 31, 0x1D3DE4u);
    ctx->pc = 0x1D3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DDCu;
    // 0x1d3de0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3DDCu, 0x1D3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DE4u;
label_1d3de4:
    // 0x1d3de4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d3de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d3de8: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D3DE8u;
    {
        const bool branch_taken_0x1d3de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3de8) {
            ctx->pc = 0x1D3E4Cu;
            goto label_1d3e4c;
        }
    }
    ctx->pc = 0x1D3DF0u;
    // 0x1d3df0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3DF0u;
    SET_GPR_U32(ctx, 31, 0x1D3DF8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3DF0u, 0x1D3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DF8u;
label_1d3df8:
    // 0x1d3df8: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3DF8u;
    SET_GPR_U32(ctx, 31, 0x1D3E00u);
    ctx->pc = 0x1D3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3DF8u;
    // 0x1d3dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3DF8u, 0x1D3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E00u;
label_1d3e00:
    // 0x1d3e00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d3e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3e04: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3E04u;
    {
        const bool branch_taken_0x1d3e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3e04) {
            ctx->pc = 0x1D3E4Cu;
            goto label_1d3e4c;
        }
    }
    ctx->pc = 0x1D3E0Cu;
    // 0x1d3e0c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D3E14u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3E0Cu, 0x1D3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E14u;
label_1d3e14:
    // 0x1d3e14: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3E14u;
    SET_GPR_U32(ctx, 31, 0x1D3E1Cu);
    ctx->pc = 0x1D3E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E14u;
    // 0x1d3e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3E14u, 0x1D3E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E1Cu;
label_1d3e1c:
    // 0x1d3e1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d3e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d3e20: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3E20u;
    {
        const bool branch_taken_0x1d3e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d3e20) {
            ctx->pc = 0x1D3E30u;
            goto label_1d3e30;
        }
    }
    ctx->pc = 0x1D3E28u;
    // 0x1d3e28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3E28u;
    {
        const bool branch_taken_0x1d3e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E28u;
        // 0x1d3e2c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e28) {
            ctx->pc = 0x1D3E50u;
            goto label_1d3e50;
        }
    }
    ctx->pc = 0x1D3E30u;
label_1d3e30:
    // 0x1d3e30: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D3E30u;
    SET_GPR_U32(ctx, 31, 0x1D3E38u);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D3E30u, 0x1D3E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E38u;
label_1d3e38:
    // 0x1d3e38: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d3e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3e3c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3E3Cu;
    {
        const bool branch_taken_0x1d3e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3e3c) {
            ctx->pc = 0x1D3E4Cu;
            goto label_1d3e4c;
        }
    }
    ctx->pc = 0x1D3E44u;
    // 0x1d3e44: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1d3e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1d3e48: 0xe4740104  swc1        $f20, 0x104($v1)
    ctx->pc = 0x1d3e48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 260), bits); }
label_1d3e4c:
    // 0x1d3e4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d3e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d3e50:
    // 0x1d3e50: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d3e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d3e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3e58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d3e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E5Cu;
        // 0x1d3e60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3E64u;
    // 0x1d3e64: 0x0  nop
    ctx->pc = 0x1d3e64u;
    // NOP
    // 0x1d3e68: 0x0  nop
    ctx->pc = 0x1d3e68u;
    // NOP
    // 0x1d3e6c: 0x0  nop
    ctx->pc = 0x1d3e6cu;
    // NOP
    ctx->pc = 0x1d3e70u;
}
