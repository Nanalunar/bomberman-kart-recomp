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

// Function: sub_0013A5F0
// Address: 0x13a5f0 - 0x13a620
void sub_0013A5F0_0x13a5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A5F0_0x13a5f0");
#endif

    ctx->pc = 0x13a5f0u;

    // 0x13a5f0: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13a5f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13a5f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13a5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a5f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13a5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a5fc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a600: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13a600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13a604: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x13a604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x13a608: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a60c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x13a60cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x13a610: 0x3e00008  jr          $ra
    ctx->pc = 0x13A610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A610u;
        // 0x13a614: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A618u;
    // 0x13a618: 0x0  nop
    ctx->pc = 0x13a618u;
    // NOP
    // 0x13a61c: 0x0  nop
    ctx->pc = 0x13a61cu;
    // NOP
    ctx->pc = 0x13a620u;
}
