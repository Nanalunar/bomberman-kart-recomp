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

// Function: sub_001D3F70
// Address: 0x1d3f70 - 0x1d4040
void sub_001D3F70_0x1d3f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3F70_0x1d3f70");
#endif

    switch (ctx->pc) {
        case 0x1d3f90u: goto label_1d3f90;
        case 0x1d3facu: goto label_1d3fac;
        case 0x1d3fb4u: goto label_1d3fb4;
        case 0x1d3fc8u: goto label_1d3fc8;
        case 0x1d3fd0u: goto label_1d3fd0;
        case 0x1d3fe4u: goto label_1d3fe4;
        case 0x1d3fecu: goto label_1d3fec;
        case 0x1d4000u: goto label_1d4000;
        case 0x1d4008u: goto label_1d4008;
        default: break;
    }

    ctx->pc = 0x1d3f70u;

    // 0x1d3f70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d3f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d3f74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d3f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d3f78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d3f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d3f7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d3f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d3f80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d3f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3f84: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3f84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d3f88: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3F88u;
    SET_GPR_U32(ctx, 31, 0x1D3F90u);
    ctx->pc = 0x1D3F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F88u;
    // 0x1d3f8c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3F88u, 0x1D3F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F90u;
label_1d3f90:
    // 0x1d3f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3f94: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D3F94u;
    {
        const bool branch_taken_0x1d3f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f94) {
            ctx->pc = 0x1D401Cu;
            goto label_1d401c;
        }
    }
    ctx->pc = 0x1D3F9Cu;
    // 0x1d3f9c: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x1d3f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d3fa0: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1d3fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1d3fa4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3FA4u;
    SET_GPR_U32(ctx, 31, 0x1D3FACu);
    ctx->pc = 0x1D3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FA4u;
    // 0x1d3fa8: 0xe45400d0  swc1        $f20, 0xD0($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3FA4u, 0x1D3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FACu;
label_1d3fac:
    // 0x1d3fac: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3FACu;
    SET_GPR_U32(ctx, 31, 0x1D3FB4u);
    ctx->pc = 0x1D3FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FACu;
    // 0x1d3fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3FACu, 0x1D3FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FB4u;
label_1d3fb4:
    // 0x1d3fb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d3fb8: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D3FB8u;
    {
        const bool branch_taken_0x1d3fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3fb8) {
            ctx->pc = 0x1D401Cu;
            goto label_1d401c;
        }
    }
    ctx->pc = 0x1D3FC0u;
    // 0x1d3fc0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3FC0u;
    SET_GPR_U32(ctx, 31, 0x1D3FC8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3FC0u, 0x1D3FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FC8u;
label_1d3fc8:
    // 0x1d3fc8: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3FC8u;
    SET_GPR_U32(ctx, 31, 0x1D3FD0u);
    ctx->pc = 0x1D3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FC8u;
    // 0x1d3fcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3FC8u, 0x1D3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FD0u;
label_1d3fd0:
    // 0x1d3fd0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d3fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3fd4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3FD4u;
    {
        const bool branch_taken_0x1d3fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3fd4) {
            ctx->pc = 0x1D401Cu;
            goto label_1d401c;
        }
    }
    ctx->pc = 0x1D3FDCu;
    // 0x1d3fdc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3FDCu;
    SET_GPR_U32(ctx, 31, 0x1D3FE4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3FDCu, 0x1D3FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FE4u;
label_1d3fe4:
    // 0x1d3fe4: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3FE4u;
    SET_GPR_U32(ctx, 31, 0x1D3FECu);
    ctx->pc = 0x1D3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FE4u;
    // 0x1d3fe8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3FE4u, 0x1D3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FECu;
label_1d3fec:
    // 0x1d3fec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d3fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d3ff0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3FF0u;
    {
        const bool branch_taken_0x1d3ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d3ff0) {
            ctx->pc = 0x1D4000u;
            goto label_1d4000;
        }
    }
    ctx->pc = 0x1D3FF8u;
    // 0x1d3ff8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3FF8u;
    {
        const bool branch_taken_0x1d3ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3FF8u;
        // 0x1d3ffc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ff8) {
            ctx->pc = 0x1D4020u;
            goto label_1d4020;
        }
    }
    ctx->pc = 0x1D4000u;
label_1d4000:
    // 0x1d4000: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D4000u;
    SET_GPR_U32(ctx, 31, 0x1D4008u);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D4000u, 0x1D4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4008u;
label_1d4008:
    // 0x1d4008: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d4008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d400c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D400Cu;
    {
        const bool branch_taken_0x1d400c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d400c) {
            ctx->pc = 0x1D401Cu;
            goto label_1d401c;
        }
    }
    ctx->pc = 0x1D4014u;
    // 0x1d4014: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1d4014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1d4018: 0xe47401c4  swc1        $f20, 0x1C4($v1)
    ctx->pc = 0x1d4018u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 452), bits); }
label_1d401c:
    // 0x1d401c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d401cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d4020:
    // 0x1d4020: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d4020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d4024: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d4024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d4028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d402c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D402Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D402Cu;
        // 0x1d4030: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D402Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4034u;
    // 0x1d4034: 0x0  nop
    ctx->pc = 0x1d4034u;
    // NOP
    // 0x1d4038: 0x0  nop
    ctx->pc = 0x1d4038u;
    // NOP
    // 0x1d403c: 0x0  nop
    ctx->pc = 0x1d403cu;
    // NOP
    ctx->pc = 0x1d4040u;
}
