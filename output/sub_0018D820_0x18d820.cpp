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

// Function: sub_0018D820
// Address: 0x18d820 - 0x18d8a0
void sub_0018D820_0x18d820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D820_0x18d820");
#endif

    switch (ctx->pc) {
        case 0x18d840u: goto label_18d840;
        case 0x18d854u: goto label_18d854;
        case 0x18d880u: goto label_18d880;
        default: break;
    }

    ctx->pc = 0x18d820u;

    // 0x18d820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18d820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18d824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18d824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18d828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18d828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18d82c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18d82cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18d830: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d834: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18d834u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18d838: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x18D838u;
    SET_GPR_U32(ctx, 31, 0x18D840u);
    ctx->pc = 0x18D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D838u;
    // 0x18d83c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x18D838u, 0x18D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D840u;
label_18d840:
    // 0x18d840: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x18d840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d844: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18d844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18d848: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x18d848u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x18d84c: 0xc0460e2  jal         func_118388
    ctx->pc = 0x18D84Cu;
    SET_GPR_U32(ctx, 31, 0x18D854u);
    ctx->pc = 0x18D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D84Cu;
    // 0x18d850: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x18D84Cu, 0x18D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D854u;
label_18d854:
    // 0x18d854: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18d854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d858: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18d858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18d85c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x18d85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d860: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18d860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d864: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x18d864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18d868: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18d868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d86c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x18d86cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x18d870: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18d870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d874: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x18d874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18d878: 0xc0635c4  jal         func_18D710
    ctx->pc = 0x18D878u;
    SET_GPR_U32(ctx, 31, 0x18D880u);
    ctx->pc = 0x18D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D878u;
    // 0x18d87c: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D710u, 0x18D878u, 0x18D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D880u;
label_18d880:
    // 0x18d880: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18d880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d884: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18d884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d888: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18d888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d88c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D88Cu;
        // 0x18d890: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D894u;
    // 0x18d894: 0x0  nop
    ctx->pc = 0x18d894u;
    // NOP
    // 0x18d898: 0x0  nop
    ctx->pc = 0x18d898u;
    // NOP
    // 0x18d89c: 0x0  nop
    ctx->pc = 0x18d89cu;
    // NOP
    ctx->pc = 0x18d8a0u;
}
