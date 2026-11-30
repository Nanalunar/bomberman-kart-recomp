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

// Function: sub_00178960
// Address: 0x178960 - 0x1789d0
void sub_00178960_0x178960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178960_0x178960");
#endif

    switch (ctx->pc) {
        case 0x1789b8u: goto label_1789b8;
        default: break;
    }

    ctx->pc = 0x178960u;

    // 0x178960: 0x8f8391f8  lw          $v1, -0x6E08($gp)
    ctx->pc = 0x178960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x178964: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x178964u;
    {
        const bool branch_taken_0x178964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x178964) {
            ctx->pc = 0x1789C0u;
            goto label_1789c0;
        }
    }
    ctx->pc = 0x17896Cu;
    // 0x17896c: 0x8c6b01f0  lw          $t3, 0x1F0($v1)
    ctx->pc = 0x17896cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 496)));
    // 0x178970: 0x11600013  beqz        $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x178970u;
    {
        const bool branch_taken_0x178970 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x178970) {
            ctx->pc = 0x1789C0u;
            goto label_1789c0;
        }
    }
    ctx->pc = 0x178978u;
    // 0x178978: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x178978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17897c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x17897cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x178980: 0x1632021  addu        $a0, $t3, $v1
    ctx->pc = 0x178980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x178984: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x178984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x178988: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x178988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x17898c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17898cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x178990: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x178990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x178994: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x178994u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x178998: 0xa086000a  sb          $a2, 0xA($a0)
    ctx->pc = 0x178998u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x17899c: 0xa087000b  sb          $a3, 0xB($a0)
    ctx->pc = 0x17899cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x1789a0: 0xa088000c  sb          $t0, 0xC($a0)
    ctx->pc = 0x1789a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x1789a4: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1789A4u;
    {
        const bool branch_taken_0x1789a4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1789A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789A4u;
        // 0x1789a8: 0xa089000d  sb          $t1, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1789a4) {
            ctx->pc = 0x1789B8u;
            goto label_1789b8;
        }
    }
    ctx->pc = 0x1789ACu;
    // 0x1789ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1789acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1789b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1789B0u;
    {
        const bool branch_taken_0x1789b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1789B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789B0u;
        // 0x1789b4: 0xa083000e  sb          $v1, 0xE($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1789b0) {
            ctx->pc = 0x1789C0u;
            goto label_1789c0;
        }
    }
    ctx->pc = 0x1789B8u;
label_1789b8:
    // 0x1789b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1789b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1789bc: 0xa083000e  sb          $v1, 0xE($a0)
    ctx->pc = 0x1789bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
label_1789c0:
    // 0x1789c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1789C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1789C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1789C8u;
    // 0x1789c8: 0x0  nop
    ctx->pc = 0x1789c8u;
    // NOP
    // 0x1789cc: 0x0  nop
    ctx->pc = 0x1789ccu;
    // NOP
    ctx->pc = 0x1789d0u;
}
