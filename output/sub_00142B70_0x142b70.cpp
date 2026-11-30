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

// Function: sub_00142B70
// Address: 0x142b70 - 0x142bd0
void sub_00142B70_0x142b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142B70_0x142b70");
#endif

    ctx->pc = 0x142b70u;

    // 0x142b70: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x142b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x142b74: 0x24030146  addiu       $v1, $zero, 0x146
    ctx->pc = 0x142b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 326));
    // 0x142b78: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x142b78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x142b7c: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x142b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x142b80: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x142b80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x142b84: 0x24025d10  addiu       $v0, $zero, 0x5D10
    ctx->pc = 0x142b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23824));
    // 0x142b88: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x142b88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x142b8c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x142b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x142b90: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x142b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x142b94: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x142b94u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x142b98: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x142b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x142b9c: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x142b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142ba0: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x142ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142ba4: 0xe4810018  swc1        $f1, 0x18($a0)
    ctx->pc = 0x142ba4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x142ba8: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x142ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x142bac: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x142bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142bb0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x142bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142bb4: 0xe4810020  swc1        $f1, 0x20($a0)
    ctx->pc = 0x142bb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x142bb8: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x142bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x142bbc: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x142bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142bc0: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x142bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142bc4: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x142bc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x142bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x142BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BC8u;
        // 0x142bcc: 0xe480002c  swc1        $f0, 0x2C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142BD0u;
}
