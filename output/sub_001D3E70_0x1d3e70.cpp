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

// Function: sub_001D3E70
// Address: 0x1d3e70 - 0x1d3f20
void sub_001D3E70_0x1d3e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3E70_0x1d3e70");
#endif

    switch (ctx->pc) {
        case 0x1d3e88u: goto label_1d3e88;
        case 0x1d3e9cu: goto label_1d3e9c;
        case 0x1d3ea4u: goto label_1d3ea4;
        case 0x1d3eb8u: goto label_1d3eb8;
        case 0x1d3ec0u: goto label_1d3ec0;
        case 0x1d3ed4u: goto label_1d3ed4;
        case 0x1d3edcu: goto label_1d3edc;
        case 0x1d3ef0u: goto label_1d3ef0;
        case 0x1d3ef8u: goto label_1d3ef8;
        default: break;
    }

    ctx->pc = 0x1d3e70u;

    // 0x1d3e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d3e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d3e74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d3e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d3e78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d3e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d3e7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3e7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d3e80: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3E80u;
    SET_GPR_U32(ctx, 31, 0x1D3E88u);
    ctx->pc = 0x1D3E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E80u;
    // 0x1d3e84: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3E80u, 0x1D3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E88u;
label_1d3e88:
    // 0x1d3e88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3e8c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D3E8Cu;
    {
        const bool branch_taken_0x1d3e8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3e8c) {
            ctx->pc = 0x1D3F08u;
            goto label_1d3f08;
        }
    }
    ctx->pc = 0x1D3E94u;
    // 0x1d3e94: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3E94u;
    SET_GPR_U32(ctx, 31, 0x1D3E9Cu);
    ctx->pc = 0x1D3E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E94u;
    // 0x1d3e98: 0xe6140100  swc1        $f20, 0x100($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3E94u, 0x1D3E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E9Cu;
label_1d3e9c:
    // 0x1d3e9c: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3E9Cu;
    SET_GPR_U32(ctx, 31, 0x1D3EA4u);
    ctx->pc = 0x1D3EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E9Cu;
    // 0x1d3ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3E9Cu, 0x1D3EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EA4u;
label_1d3ea4:
    // 0x1d3ea4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d3ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d3ea8: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D3EA8u;
    {
        const bool branch_taken_0x1d3ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3ea8) {
            ctx->pc = 0x1D3F08u;
            goto label_1d3f08;
        }
    }
    ctx->pc = 0x1D3EB0u;
    // 0x1d3eb0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3EB0u;
    SET_GPR_U32(ctx, 31, 0x1D3EB8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3EB0u, 0x1D3EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EB8u;
label_1d3eb8:
    // 0x1d3eb8: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3EB8u;
    SET_GPR_U32(ctx, 31, 0x1D3EC0u);
    ctx->pc = 0x1D3EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3EB8u;
    // 0x1d3ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3EB8u, 0x1D3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EC0u;
label_1d3ec0:
    // 0x1d3ec0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d3ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3ec4: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D3EC4u;
    {
        const bool branch_taken_0x1d3ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3ec4) {
            ctx->pc = 0x1D3F08u;
            goto label_1d3f08;
        }
    }
    ctx->pc = 0x1D3ECCu;
    // 0x1d3ecc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D3ECCu;
    SET_GPR_U32(ctx, 31, 0x1D3ED4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D3ECCu, 0x1D3ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3ED4u;
label_1d3ed4:
    // 0x1d3ed4: 0xc049250  jal         func_124940
    ctx->pc = 0x1D3ED4u;
    SET_GPR_U32(ctx, 31, 0x1D3EDCu);
    ctx->pc = 0x1D3ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3ED4u;
    // 0x1d3ed8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D3ED4u, 0x1D3EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EDCu;
label_1d3edc:
    // 0x1d3edc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d3edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d3ee0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3EE0u;
    {
        const bool branch_taken_0x1d3ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d3ee0) {
            ctx->pc = 0x1D3EF0u;
            goto label_1d3ef0;
        }
    }
    ctx->pc = 0x1D3EE8u;
    // 0x1d3ee8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3EE8u;
    {
        const bool branch_taken_0x1d3ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3EE8u;
        // 0x1d3eec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ee8) {
            ctx->pc = 0x1D3F0Cu;
            goto label_1d3f0c;
        }
    }
    ctx->pc = 0x1D3EF0u;
label_1d3ef0:
    // 0x1d3ef0: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D3EF0u;
    SET_GPR_U32(ctx, 31, 0x1D3EF8u);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D3EF0u, 0x1D3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EF8u;
label_1d3ef8:
    // 0x1d3ef8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d3ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3efc: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3EFCu;
    {
        const bool branch_taken_0x1d3efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3efc) {
            ctx->pc = 0x1D3F08u;
            goto label_1d3f08;
        }
    }
    ctx->pc = 0x1D3F04u;
    // 0x1d3f04: 0xe61401f4  swc1        $f20, 0x1F4($s0)
    ctx->pc = 0x1d3f04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 500), bits); }
label_1d3f08:
    // 0x1d3f08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d3f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d3f0c:
    // 0x1d3f0c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d3f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d3f10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d3f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3f14: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F14u;
        // 0x1d3f18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3F1Cu;
    // 0x1d3f1c: 0x0  nop
    ctx->pc = 0x1d3f1cu;
    // NOP
    ctx->pc = 0x1d3f20u;
}
