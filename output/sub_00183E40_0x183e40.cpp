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

// Function: sub_00183E40
// Address: 0x183e40 - 0x183f40
void sub_00183E40_0x183e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183E40_0x183e40");
#endif

    switch (ctx->pc) {
        case 0x183e50u: goto label_183e50;
        case 0x183f0cu: goto label_183f0c;
        default: break;
    }

    ctx->pc = 0x183e40u;

    // 0x183e40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x183e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183e44: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x183e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x183e48: 0x24630df8  addiu       $v1, $v1, 0xDF8
    ctx->pc = 0x183e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3576));
    // 0x183e4c: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x183e4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
label_183e50:
    // 0x183e50: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x183e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x183e54: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x183e54u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x183e58: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x183e58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183e5c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x183e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x183e60: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x183e60u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x183e64: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x183e64u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183e68: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x183e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x183e6c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x183e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183e70: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x183e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x183e74: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x183e74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183e78: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x183e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x183e7c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x183e7cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x183e80: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x183e80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183e84: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x183e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x183e88: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x183e88u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x183e8c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x183e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183e90: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x183e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x183e94: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x183e94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183e98: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x183e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x183e9c: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x183e9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183ea0: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x183ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x183ea4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x183ea4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x183ea8: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x183ea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183eac: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x183eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x183eb0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x183eb0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x183eb4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x183eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183eb8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x183eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x183ebc: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x183ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183ec0: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x183ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x183ec4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x183ec4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183ec8: 0x24850007  addiu       $a1, $a0, 0x7
    ctx->pc = 0x183ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x183ecc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x183eccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x183ed0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x183ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x183ed4: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x183ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x183ed8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x183ed8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x183edc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x183edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x183ee0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x183ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x183ee4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x183ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183ee8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x183ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x183eec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x183eecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x183ef0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x183ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183ef4: 0x28850004  slti        $a1, $a0, 0x4
    ctx->pc = 0x183ef4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x183ef8: 0x14a0ffd5  bnez        $a1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x183EF8u;
    {
        const bool branch_taken_0x183ef8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x183EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183EF8u;
        // 0x183efc: 0x4343c  dsll32      $a2, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183ef8) {
            ctx->pc = 0x183E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183e50;
        }
    }
    ctx->pc = 0x183F00u;
    // 0x183f00: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x183f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x183f04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x183F04u;
    {
        const bool branch_taken_0x183f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F04u;
        // 0x183f08: 0x24c60df8  addiu       $a2, $a2, 0xDF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f04) {
            ctx->pc = 0x183F1Cu;
            goto label_183f1c;
        }
    }
    ctx->pc = 0x183F0Cu;
label_183f0c:
    // 0x183f0c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x183f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x183f10: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x183f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183f14: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x183f14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x183f18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x183f18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_183f1c:
    // 0x183f1c: 0x0  nop
    ctx->pc = 0x183f1cu;
    // NOP
    // 0x183f20: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x183f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x183f24: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x183f24u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x183f28: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x183f28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x183f2c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x183F2Cu;
    {
        const bool branch_taken_0x183f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x183F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F2Cu;
        // 0x183f30: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f2c) {
            ctx->pc = 0x183F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183f0c;
        }
    }
    ctx->pc = 0x183F34u;
    // 0x183f34: 0x3e00008  jr          $ra
    ctx->pc = 0x183F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F3Cu;
    // 0x183f3c: 0x0  nop
    ctx->pc = 0x183f3cu;
    // NOP
    ctx->pc = 0x183f40u;
}
