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

// Function: sub_00206890
// Address: 0x206890 - 0x206920
void sub_00206890_0x206890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206890_0x206890");
#endif

    switch (ctx->pc) {
        case 0x2068acu: goto label_2068ac;
        case 0x2068e0u: goto label_2068e0;
        case 0x2068fcu: goto label_2068fc;
        default: break;
    }

    ctx->pc = 0x206890u;

    // 0x206890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x206890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x206894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20689c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20689cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2068a0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2068a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x2068a4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x2068A4u;
    SET_GPR_U32(ctx, 31, 0x2068ACu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x2068A4u, 0x2068ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068ACu;
label_2068ac:
    // 0x2068ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2068acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2068b0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2068b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2068b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2068b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2068b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2068b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2068bc: 0x8c423038  lw          $v0, 0x3038($v0)
    ctx->pc = 0x2068bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12344)));
    // 0x2068c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2068C0u;
    {
        const bool branch_taken_0x2068c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2068c0) {
            ctx->pc = 0x2068F0u;
            goto label_2068f0;
        }
    }
    ctx->pc = 0x2068C8u;
    // 0x2068c8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2068c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2068cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2068ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2068d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2068d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2068d4: 0x8c443038  lw          $a0, 0x3038($v0)
    ctx->pc = 0x2068d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12344)));
    // 0x2068d8: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x2068D8u;
    SET_GPR_U32(ctx, 31, 0x2068E0u);
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x2068D8u, 0x2068E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068E0u;
label_2068e0:
    // 0x2068e0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2068e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2068e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2068e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2068e8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2068e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2068ec: 0xac623038  sw          $v0, 0x3038($v1)
    ctx->pc = 0x2068ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12344), GPR_U32(ctx, 2));
label_2068f0:
    // 0x2068f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2068f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2068f4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x2068F4u;
    SET_GPR_U32(ctx, 31, 0x2068FCu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x2068F4u, 0x2068FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068FCu;
label_2068fc:
    // 0x2068fc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2068fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x206900: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x206900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206904: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x206904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x206908: 0xac623038  sw          $v0, 0x3038($v1)
    ctx->pc = 0x206908u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12344), GPR_U32(ctx, 2));
    // 0x20690c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206910: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206914: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x206914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x206918: 0x3e00008  jr          $ra
    ctx->pc = 0x206918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206920u;
}
