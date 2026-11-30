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

// Function: sub_00219DF0
// Address: 0x219df0 - 0x219ec0
void sub_00219DF0_0x219df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219DF0_0x219df0");
#endif

    switch (ctx->pc) {
        case 0x219e14u: goto label_219e14;
        default: break;
    }

    ctx->pc = 0x219df0u;

    // 0x219df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219df4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219df8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x219df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219dfc: 0xaf83868c  sw          $v1, -0x7974($gp)
    ctx->pc = 0x219dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936204), GPR_U32(ctx, 3));
    // 0x219e00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x219e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219e04: 0xaf838690  sw          $v1, -0x7970($gp)
    ctx->pc = 0x219e04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936208), GPR_U32(ctx, 3));
    // 0x219e08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219e0c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x219E0Cu;
    {
        const bool branch_taken_0x219e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219e0c) {
            ctx->pc = 0x219E94u;
            goto label_219e94;
        }
    }
    ctx->pc = 0x219E14u;
label_219e14:
    // 0x219e14: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x219e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219e18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219e18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x219e1c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x219e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x219e20: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219e24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x219e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x219e28: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x219e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x219e2c: 0x2463cb10  addiu       $v1, $v1, -0x34F0
    ctx->pc = 0x219e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953744));
    // 0x219e30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219e34: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x219e34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x219e38: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x219e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219e3c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x219e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219e40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219e40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x219e44: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x219e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x219e48: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219e4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x219e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x219e50: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x219e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x219e54: 0x2463cb10  addiu       $v1, $v1, -0x34F0
    ctx->pc = 0x219e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953744));
    // 0x219e58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219e5c: 0xac650074  sw          $a1, 0x74($v1)
    ctx->pc = 0x219e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 5));
    // 0x219e60: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x219e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219e64: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x219e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219e68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219e68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x219e6c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x219e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x219e70: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219e74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x219e74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x219e78: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x219e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x219e7c: 0x2463cb10  addiu       $v1, $v1, -0x34F0
    ctx->pc = 0x219e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953744));
    // 0x219e80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219e84: 0xac650078  sw          $a1, 0x78($v1)
    ctx->pc = 0x219e84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 5));
    // 0x219e88: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x219e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x219e8c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x219e8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219e90: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219e90u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_219e94:
    // 0x219e94: 0x0  nop
    ctx->pc = 0x219e94u;
    // NOP
    // 0x219e98: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x219e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219e9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219e9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219ea0: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x219ea0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x219ea4: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x219EA4u;
    {
        const bool branch_taken_0x219ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x219ea4) {
            ctx->pc = 0x219E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219e14;
        }
    }
    ctx->pc = 0x219EACu;
    // 0x219eac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219eb0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x219eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x219EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219EBCu;
    // 0x219ebc: 0x0  nop
    ctx->pc = 0x219ebcu;
    // NOP
    ctx->pc = 0x219ec0u;
}
