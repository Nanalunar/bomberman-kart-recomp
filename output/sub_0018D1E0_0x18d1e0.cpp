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

// Function: sub_0018D1E0
// Address: 0x18d1e0 - 0x18d280
void sub_0018D1E0_0x18d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D1E0_0x18d1e0");
#endif

    switch (ctx->pc) {
        case 0x18d214u: goto label_18d214;
        case 0x18d21cu: goto label_18d21c;
        case 0x18d234u: goto label_18d234;
        default: break;
    }

    ctx->pc = 0x18d1e0u;

    // 0x18d1e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18d1e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18d1e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18d1ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d1f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18d1f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d1f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18d1f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18d1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d1fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18d1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d200: 0xac910000  sw          $s1, 0x0($a0)
    ctx->pc = 0x18d200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 17));
    // 0x18d204: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x18d204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d208: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x18d208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d20c: 0xc061f10  jal         func_187C40
    ctx->pc = 0x18D20Cu;
    SET_GPR_U32(ctx, 31, 0x18D214u);
    ctx->pc = 0x18D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D20Cu;
    // 0x18d210: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187C40u, 0x18D20Cu, 0x18D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D214u;
label_18d214:
    // 0x18d214: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18D214u;
    SET_GPR_U32(ctx, 31, 0x18D21Cu);
    ctx->pc = 0x18D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D214u;
    // 0x18d218: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18D214u, 0x18D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D21Cu;
label_18d21c:
    // 0x18d21c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x18d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x18d220: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x18d220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18d224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18d224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d228: 0xa6500008  sh          $s0, 0x8($s2)
    ctx->pc = 0x18d228u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x18d22c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D22Cu;
    {
        const bool branch_taken_0x18d22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D22Cu;
        // 0x18d230: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d22c) {
            ctx->pc = 0x18D244u;
            goto label_18d244;
        }
    }
    ctx->pc = 0x18D234u;
label_18d234:
    // 0x18d234: 0xa6200042  sh          $zero, 0x42($s1)
    ctx->pc = 0x18d234u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x18d238: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x18d238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18d23c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x18d23cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x18d240: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x18d240u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_18d244:
    // 0x18d244: 0x0  nop
    ctx->pc = 0x18d244u;
    // NOP
    // 0x18d248: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x18d248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x18d24c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18d24cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18d250: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x18d250u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x18d254: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18D254u;
    {
        const bool branch_taken_0x18d254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D254u;
        // 0x18d258: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d254) {
            ctx->pc = 0x18D234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d234;
        }
    }
    ctx->pc = 0x18D25Cu;
    // 0x18d25c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18d25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d260: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18d260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d264: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d268: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d26c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D26Cu;
        // 0x18d270: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D274u;
    // 0x18d274: 0x0  nop
    ctx->pc = 0x18d274u;
    // NOP
    // 0x18d278: 0x0  nop
    ctx->pc = 0x18d278u;
    // NOP
    // 0x18d27c: 0x0  nop
    ctx->pc = 0x18d27cu;
    // NOP
    ctx->pc = 0x18d280u;
}
