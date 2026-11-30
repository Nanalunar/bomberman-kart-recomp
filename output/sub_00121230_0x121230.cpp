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

// Function: sub_00121230
// Address: 0x121230 - 0x1212b0
void sub_00121230_0x121230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121230_0x121230");
#endif

    switch (ctx->pc) {
        case 0x121250u: goto label_121250;
        case 0x121258u: goto label_121258;
        default: break;
    }

    ctx->pc = 0x121230u;

    // 0x121230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x121230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x121234: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x121234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x121238: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x121238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12123c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12123cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x121240: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x121240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121244: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121248: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x121248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12124c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12124cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121250:
    // 0x121250: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x121250u;
    SET_GPR_U32(ctx, 31, 0x121258u);
    ctx->pc = 0x121254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121250u;
    // 0x121254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x121250u, 0x121258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121258u;
label_121258:
    // 0x121258: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x121258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x12125c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12125Cu;
    {
        const bool branch_taken_0x12125c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x121260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12125Cu;
        // 0x121260: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12125c) {
            ctx->pc = 0x121284u;
            goto label_121284;
        }
    }
    ctx->pc = 0x121264u;
    // 0x121264: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x121264u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x121268: 0x8023fa9d  lb          $v1, -0x563($at)
    ctx->pc = 0x121268u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    // 0x12126c: 0x16230004  bne         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12126Cu;
    {
        const bool branch_taken_0x12126c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x12126c) {
            ctx->pc = 0x121280u;
            goto label_121280;
        }
    }
    ctx->pc = 0x121274u;
    // 0x121274: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121278: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x121278u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x12127c: 0xa030fa9f  sb          $s0, -0x561($at)
    ctx->pc = 0x12127cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965919), (uint8_t)GPR_U32(ctx, 16));
label_121280:
    // 0x121280: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x121280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_121284:
    // 0x121284: 0x0  nop
    ctx->pc = 0x121284u;
    // NOP
    // 0x121288: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x121288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12128c: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x12128cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x121290: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x121290u;
    {
        const bool branch_taken_0x121290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x121290) {
            ctx->pc = 0x121250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121250;
        }
    }
    ctx->pc = 0x121298u;
    // 0x121298: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x121298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12129c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12129cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1212a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1212a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1212a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1212a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1212a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1212A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1212ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1212A8u;
        // 0x1212ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1212A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1212B0u;
}
