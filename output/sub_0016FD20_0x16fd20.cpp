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

// Function: sub_0016FD20
// Address: 0x16fd20 - 0x16fd80
void sub_0016FD20_0x16fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FD20_0x16fd20");
#endif

    switch (ctx->pc) {
        case 0x16fd64u: goto label_16fd64;
        default: break;
    }

    ctx->pc = 0x16fd20u;

    // 0x16fd20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16fd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16fd24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16fd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16fd28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x16fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x16fd2c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x16fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16fd30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16fd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fd34: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x16fd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x16fd38: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x16fd38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x16fd3c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x16fd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16fd40: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x16fd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x16fd44: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x16fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x16fd48: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x16fd48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16fd4c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x16fd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x16fd50: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x16fd50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x16fd54: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x16fd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x16fd58: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16fd58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16fd5c: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x16FD5Cu;
    SET_GPR_U32(ctx, 31, 0x16FD64u);
    ctx->pc = 0x16FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FD5Cu;
    // 0x16fd60: 0xffa20030  sd          $v0, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x16FD5Cu, 0x16FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FD64u;
label_16fd64:
    // 0x16fd64: 0x96030028  lhu         $v1, 0x28($s0)
    ctx->pc = 0x16fd64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16fd68: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x16fd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x16fd6c: 0xa6030028  sh          $v1, 0x28($s0)
    ctx->pc = 0x16fd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x16fd70: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16fd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16fd74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x16fd74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16fd78: 0x3e00008  jr          $ra
    ctx->pc = 0x16FD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD78u;
        // 0x16fd7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FD80u;
}
