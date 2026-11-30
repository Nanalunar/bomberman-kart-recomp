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

// Function: sub_00197260
// Address: 0x197260 - 0x1972b0
void sub_00197260_0x197260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197260_0x197260");
#endif

    switch (ctx->pc) {
        case 0x197274u: goto label_197274;
        case 0x197284u: goto label_197284;
        case 0x19728cu: goto label_19728c;
        default: break;
    }

    ctx->pc = 0x197260u;

    // 0x197260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197264: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x197264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x197268: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19726c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19726Cu;
    SET_GPR_U32(ctx, 31, 0x197274u);
    ctx->pc = 0x197270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19726Cu;
    // 0x197270: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19726Cu, 0x197274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197274u;
label_197274:
    // 0x197274: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197274u;
    {
        const bool branch_taken_0x197274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197274u;
        // 0x197278: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197274) {
            ctx->pc = 0x197284u;
            goto label_197284;
        }
    }
    ctx->pc = 0x19727Cu;
    // 0x19727c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19727Cu;
    {
        const bool branch_taken_0x19727c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19727Cu;
        // 0x197280: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19727c) {
            ctx->pc = 0x19728Cu;
            goto label_19728c;
        }
    }
    ctx->pc = 0x197284u;
label_197284:
    // 0x197284: 0xc065cb0  jal         func_1972C0
    ctx->pc = 0x197284u;
    SET_GPR_U32(ctx, 31, 0x19728Cu);
    ctx->pc = 0x1972C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972C0u, 0x197284u, 0x19728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19728Cu;
label_19728c:
    // 0x19728c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x19728cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x197290: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197294: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x197294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197298: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x197298u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19729c: 0x3e00008  jr          $ra
    ctx->pc = 0x19729Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1972A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19729Cu;
        // 0x1972a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19729Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1972A4u;
    // 0x1972a4: 0x0  nop
    ctx->pc = 0x1972a4u;
    // NOP
    // 0x1972a8: 0x0  nop
    ctx->pc = 0x1972a8u;
    // NOP
    // 0x1972ac: 0x0  nop
    ctx->pc = 0x1972acu;
    // NOP
    ctx->pc = 0x1972b0u;
}
