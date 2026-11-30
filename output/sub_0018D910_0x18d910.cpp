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

// Function: sub_0018D910
// Address: 0x18d910 - 0x18d9a0
void sub_0018D910_0x18d910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D910_0x18d910");
#endif

    switch (ctx->pc) {
        case 0x18d930u: goto label_18d930;
        case 0x18d944u: goto label_18d944;
        case 0x18d984u: goto label_18d984;
        default: break;
    }

    ctx->pc = 0x18d910u;

    // 0x18d910: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18d910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18d914: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18d914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18d918: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18d918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18d91c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18d91cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18d920: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d924: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18d924u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18d928: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x18D928u;
    SET_GPR_U32(ctx, 31, 0x18D930u);
    ctx->pc = 0x18D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D928u;
    // 0x18d92c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x18D928u, 0x18D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D930u;
label_18d930:
    // 0x18d930: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x18d930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d934: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18d934u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18d938: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x18d938u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x18d93c: 0xc0460e2  jal         func_118388
    ctx->pc = 0x18D93Cu;
    SET_GPR_U32(ctx, 31, 0x18D944u);
    ctx->pc = 0x18D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D93Cu;
    // 0x18d940: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x18D93Cu, 0x18D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D944u;
label_18d944:
    // 0x18d944: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18d944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d948: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x18d948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x18d94c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x18d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x18d950: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x18d950u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x18d954: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x18d954u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d958: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x18d958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d95c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18d95cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18d960: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18d960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18d964: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x18d964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18d968: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x18d968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18d96c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18d96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d970: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x18d970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x18d974: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18d974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d978: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x18d978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18d97c: 0xc063668  jal         func_18D9A0
    ctx->pc = 0x18D97Cu;
    SET_GPR_U32(ctx, 31, 0x18D984u);
    ctx->pc = 0x18D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D97Cu;
    // 0x18d980: 0xafa7006c  sw          $a3, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D9A0u, 0x18D97Cu, 0x18D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D984u;
label_18d984:
    // 0x18d984: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18d984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d988: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18d988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18d98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d990: 0x3e00008  jr          $ra
    ctx->pc = 0x18D990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D990u;
        // 0x18d994: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D998u;
    // 0x18d998: 0x0  nop
    ctx->pc = 0x18d998u;
    // NOP
    // 0x18d99c: 0x0  nop
    ctx->pc = 0x18d99cu;
    // NOP
    ctx->pc = 0x18d9a0u;
}
