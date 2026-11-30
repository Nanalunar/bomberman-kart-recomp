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

// Function: sub_0019B960
// Address: 0x19b960 - 0x19b9e0
void sub_0019B960_0x19b960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B960_0x19b960");
#endif

    switch (ctx->pc) {
        case 0x19b980u: goto label_19b980;
        case 0x19b988u: goto label_19b988;
        case 0x19b994u: goto label_19b994;
        case 0x19b99cu: goto label_19b99c;
        default: break;
    }

    ctx->pc = 0x19b960u;

    // 0x19b960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19b960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19b964: 0x3c04009c  lui         $a0, 0x9C
    ctx->pc = 0x19b964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    // 0x19b968: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19b968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19b96c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19b96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19b970: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19b974: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19b974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b978: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x19B978u;
    SET_GPR_U32(ctx, 31, 0x19B980u);
    ctx->pc = 0x19B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B978u;
    // 0x19b97c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x19B978u, 0x19B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B980u;
label_19b980:
    // 0x19b980: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x19B980u;
    SET_GPR_U32(ctx, 31, 0x19B988u);
    ctx->pc = 0x19B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B980u;
    // 0x19b984: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x19B980u, 0x19B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B988u;
label_19b988:
    // 0x19b988: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19b988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b98c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19B98Cu;
    {
        const bool branch_taken_0x19b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B98Cu;
        // 0x19b990: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b98c) {
            ctx->pc = 0x19B9ACu;
            goto label_19b9ac;
        }
    }
    ctx->pc = 0x19B994u;
label_19b994:
    // 0x19b994: 0xc0500e0  jal         func_140380
    ctx->pc = 0x19B994u;
    SET_GPR_U32(ctx, 31, 0x19B99Cu);
    ctx->pc = 0x19B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B994u;
    // 0x19b998: 0x8c440090  lw          $a0, 0x90($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x19B994u, 0x19B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B99Cu;
label_19b99c:
    // 0x19b99c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19b9a0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x19b9a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19b9a4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19b9a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19b9a8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19b9a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19b9ac:
    // 0x19b9ac: 0x0  nop
    ctx->pc = 0x19b9acu;
    // NOP
    // 0x19b9b0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x19b9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19b9b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19b9b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19b9b8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x19b9b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x19b9bc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x19B9BCu;
    {
        const bool branch_taken_0x19b9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9BCu;
        // 0x19b9c0: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9bc) {
            ctx->pc = 0x19B994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b994;
        }
    }
    ctx->pc = 0x19B9C4u;
    // 0x19b9c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19b9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b9c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b9cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19b9ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19b9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9D8u;
        // 0x19b9dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B9E0u;
}
