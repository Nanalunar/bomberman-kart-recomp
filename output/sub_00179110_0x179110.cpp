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

// Function: sub_00179110
// Address: 0x179110 - 0x179190
void sub_00179110_0x179110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179110_0x179110");
#endif

    switch (ctx->pc) {
        case 0x179140u: goto label_179140;
        case 0x17915cu: goto label_17915c;
        case 0x17916cu: goto label_17916c;
        default: break;
    }

    ctx->pc = 0x179110u;

    // 0x179110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x179110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x179114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x179118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17911c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x17911cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x179120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179124: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x179124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x179128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17912c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17912cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179130: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x179130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x179134: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x179134u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179138: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x179138u;
    SET_GPR_U32(ctx, 31, 0x179140u);
    ctx->pc = 0x17913Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179138u;
    // 0x17913c: 0x24849190  addiu       $a0, $a0, -0x6E70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x179138u, 0x179140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179140u;
label_179140:
    // 0x179140: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x179140u;
    {
        const bool branch_taken_0x179140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179140) {
            ctx->pc = 0x179174u;
            goto label_179174;
        }
    }
    ctx->pc = 0x179148u;
    // 0x179148: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x179148u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x17914c: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x17914cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x179150: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x179150u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x179154: 0xc04df10  jal         func_137C40
    ctx->pc = 0x179154u;
    SET_GPR_U32(ctx, 31, 0x17915Cu);
    ctx->pc = 0x179158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179154u;
    // 0x179158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x179154u, 0x17915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17915Cu;
label_17915c:
    // 0x17915c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17915cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179160: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x179160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x179164: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x179164u;
    SET_GPR_U32(ctx, 31, 0x17916Cu);
    ctx->pc = 0x179168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179164u;
    // 0x179168: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x179164u, 0x17916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17916Cu;
label_17916c:
    // 0x17916c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17916cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179170: 0xa3839200  sb          $v1, -0x6E00($gp)
    ctx->pc = 0x179170u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939136), (uint8_t)GPR_U32(ctx, 3));
label_179174:
    // 0x179174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x179174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x179178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17917c: 0x3e00008  jr          $ra
    ctx->pc = 0x17917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17917Cu;
        // 0x179180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179184u;
    // 0x179184: 0x0  nop
    ctx->pc = 0x179184u;
    // NOP
    // 0x179188: 0x0  nop
    ctx->pc = 0x179188u;
    // NOP
    // 0x17918c: 0x0  nop
    ctx->pc = 0x17918cu;
    // NOP
    ctx->pc = 0x179190u;
}
