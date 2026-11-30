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

// Function: sub_00212D10
// Address: 0x212d10 - 0x212da0
void sub_00212D10_0x212d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212D10_0x212d10");
#endif

    switch (ctx->pc) {
        case 0x212d48u: goto label_212d48;
        case 0x212d54u: goto label_212d54;
        default: break;
    }

    ctx->pc = 0x212d10u;

    // 0x212d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x212d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x212d14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x212d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x212d18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212d1c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212d20: 0x84231ca8  lh          $v1, 0x1CA8($at)
    ctx->pc = 0x212d20u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x281CA8u));
    // 0x212d24: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212d28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212d28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x212d2c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x212D2Cu;
    {
        const bool branch_taken_0x212d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212d2c) {
            ctx->pc = 0x212D88u;
            goto label_212d88;
        }
    }
    ctx->pc = 0x212D34u;
    // 0x212d34: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x212d34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x212d38: 0x26101860  addiu       $s0, $s0, 0x1860
    ctx->pc = 0x212d38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6240));
    // 0x212d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x212d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212d40: 0xc085a44  jal         func_216910
    ctx->pc = 0x212D40u;
    SET_GPR_U32(ctx, 31, 0x212D48u);
    ctx->pc = 0x216910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216910u, 0x212D40u, 0x212D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212D48u;
label_212d48:
    // 0x212d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x212d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212d4c: 0xc086108  jal         func_218420
    ctx->pc = 0x212D4Cu;
    SET_GPR_U32(ctx, 31, 0x212D54u);
    ctx->pc = 0x218420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218420u, 0x212D4Cu, 0x212D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212D54u;
label_212d54:
    // 0x212d54: 0xae000418  sw          $zero, 0x418($s0)
    ctx->pc = 0x212d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1048), GPR_U32(ctx, 0));
    // 0x212d58: 0xae00041c  sw          $zero, 0x41C($s0)
    ctx->pc = 0x212d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1052), GPR_U32(ctx, 0));
    // 0x212d5c: 0xae000410  sw          $zero, 0x410($s0)
    ctx->pc = 0x212d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 0));
    // 0x212d60: 0xae000414  sw          $zero, 0x414($s0)
    ctx->pc = 0x212d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1044), GPR_U32(ctx, 0));
    // 0x212d64: 0xa6000450  sh          $zero, 0x450($s0)
    ctx->pc = 0x212d64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1104), (uint16_t)GPR_U32(ctx, 0));
    // 0x212d68: 0xa6000452  sh          $zero, 0x452($s0)
    ctx->pc = 0x212d68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1106), (uint16_t)GPR_U32(ctx, 0));
    // 0x212d6c: 0x878392f8  lh          $v1, -0x6D08($gp)
    ctx->pc = 0x212d6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939384)));
    // 0x212d70: 0xa7839300  sh          $v1, -0x6D00($gp)
    ctx->pc = 0x212d70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939392), (uint16_t)GPR_U32(ctx, 3));
    // 0x212d74: 0x878392f4  lh          $v1, -0x6D0C($gp)
    ctx->pc = 0x212d74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x212d78: 0xa78392fc  sh          $v1, -0x6D04($gp)
    ctx->pc = 0x212d78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939388), (uint16_t)GPR_U32(ctx, 3));
    // 0x212d7c: 0xa7809318  sh          $zero, -0x6CE8($gp)
    ctx->pc = 0x212d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939416), (uint16_t)GPR_U32(ctx, 0));
    // 0x212d80: 0xa7809304  sh          $zero, -0x6CFC($gp)
    ctx->pc = 0x212d80u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939396), (uint16_t)GPR_U32(ctx, 0));
    // 0x212d84: 0xa7809310  sh          $zero, -0x6CF0($gp)
    ctx->pc = 0x212d84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939408), (uint16_t)GPR_U32(ctx, 0));
label_212d88:
    // 0x212d88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x212d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212d8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212d90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x212d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x212d94: 0x3e00008  jr          $ra
    ctx->pc = 0x212D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212D9Cu;
    // 0x212d9c: 0x0  nop
    ctx->pc = 0x212d9cu;
    // NOP
    ctx->pc = 0x212da0u;
}
