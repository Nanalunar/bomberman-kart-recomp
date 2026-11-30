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

// Function: sub_001798F0
// Address: 0x1798f0 - 0x179960
void sub_001798F0_0x1798f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001798F0_0x1798f0");
#endif

    switch (ctx->pc) {
        case 0x179908u: goto label_179908;
        case 0x17992cu: goto label_17992c;
        case 0x179934u: goto label_179934;
        case 0x17993cu: goto label_17993c;
        default: break;
    }

    ctx->pc = 0x1798f0u;

    // 0x1798f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1798f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1798f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1798f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1798f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1798f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1798fc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1798fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x179900: 0xc04df88  jal         func_137E20
    ctx->pc = 0x179900u;
    SET_GPR_U32(ctx, 31, 0x179908u);
    ctx->pc = 0x179904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179900u;
    // 0x179904: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x179900u, 0x179908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179908u;
label_179908:
    // 0x179908: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x179908u;
    {
        const bool branch_taken_0x179908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x179908) {
            ctx->pc = 0x179914u;
            goto label_179914;
        }
    }
    ctx->pc = 0x179910u;
    // 0x179910: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x179910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_179914:
    // 0x179914: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x179914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x179918: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x179918u;
    {
        const bool branch_taken_0x179918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x179918) {
            ctx->pc = 0x17993Cu;
            goto label_17993c;
        }
    }
    ctx->pc = 0x179920u;
    // 0x179920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x179920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179924: 0xc04dfe4  jal         func_137F90
    ctx->pc = 0x179924u;
    SET_GPR_U32(ctx, 31, 0x17992Cu);
    ctx->pc = 0x179928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179924u;
    // 0x179928: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F90u, 0x179924u, 0x17992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17992Cu;
label_17992c:
    // 0x17992c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17992Cu;
    SET_GPR_U32(ctx, 31, 0x179934u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17992Cu, 0x179934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179934u;
label_179934:
    // 0x179934: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x179934u;
    {
        const bool branch_taken_0x179934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179934u;
        // 0x179938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179934) {
            ctx->pc = 0x17994Cu;
            goto label_17994c;
        }
    }
    ctx->pc = 0x17993Cu;
label_17993c:
    // 0x17993c: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17993Cu;
    {
        const bool branch_taken_0x17993c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x17993c) {
            ctx->pc = 0x17994Cu;
            goto label_17994c;
        }
    }
    ctx->pc = 0x179944u;
    // 0x179944: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x179944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179948: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x179948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_17994c:
    // 0x17994c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17994cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179950: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179954: 0x3e00008  jr          $ra
    ctx->pc = 0x179954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179954u;
        // 0x179958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17995Cu;
    // 0x17995c: 0x0  nop
    ctx->pc = 0x17995cu;
    // NOP
    ctx->pc = 0x179960u;
}
