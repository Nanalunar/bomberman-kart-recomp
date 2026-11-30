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

// Function: sub_00228050
// Address: 0x228050 - 0x2280b0
void sub_00228050_0x228050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228050_0x228050");
#endif

    switch (ctx->pc) {
        case 0x228070u: goto label_228070;
        default: break;
    }

    ctx->pc = 0x228050u;

    // 0x228050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x228050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x228054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x228054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x228058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x228058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22805c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x22805cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x228060: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x228060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x228064: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x228064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228068: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x228068u;
    SET_GPR_U32(ctx, 31, 0x228070u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x228068u, 0x228070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228070u;
label_228070:
    // 0x228070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228074: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x228074u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228078: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x228078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22807c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22807Cu;
    {
        const bool branch_taken_0x22807c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22807c) {
            ctx->pc = 0x228094u;
            goto label_228094;
        }
    }
    ctx->pc = 0x228084u;
    // 0x228084: 0x96040044  lhu         $a0, 0x44($s0)
    ctx->pc = 0x228084u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x228088: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x228088u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22808c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x22808cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x228090: 0xa6030044  sh          $v1, 0x44($s0)
    ctx->pc = 0x228090u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 3));
label_228094:
    // 0x228094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x228094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x228098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22809c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x22809cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2280a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2280A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2280A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2280A8u;
    // 0x2280a8: 0x0  nop
    ctx->pc = 0x2280a8u;
    // NOP
    // 0x2280ac: 0x0  nop
    ctx->pc = 0x2280acu;
    // NOP
    ctx->pc = 0x2280b0u;
}
