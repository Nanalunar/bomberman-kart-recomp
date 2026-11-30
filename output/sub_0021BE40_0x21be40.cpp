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

// Function: sub_0021BE40
// Address: 0x21be40 - 0x21bf50
void sub_0021BE40_0x21be40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BE40_0x21be40");
#endif

    switch (ctx->pc) {
        case 0x21bee8u: goto label_21bee8;
        case 0x21befcu: goto label_21befc;
        case 0x21bf18u: goto label_21bf18;
        case 0x21bf2cu: goto label_21bf2c;
        default: break;
    }

    ctx->pc = 0x21be40u;

    // 0x21be40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21be40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21be44: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x21be44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x21be48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21be48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be4c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x21be4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x21be50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21be50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be54: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21be54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21be58: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x21be58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x21be5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21be5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be60: 0x8464003a  lh          $a0, 0x3A($v1)
    ctx->pc = 0x21be60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x21be64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21be64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be68: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21be68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21be6c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x21be6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x21be70: 0x878394e0  lh          $v1, -0x6B20($gp)
    ctx->pc = 0x21be70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939872)));
    // 0x21be74: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21be74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21be78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21be78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21be7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21be80: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x21be80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x21be84: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BE84u;
    {
        const bool branch_taken_0x21be84 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21be84) {
            ctx->pc = 0x21BE98u;
            goto label_21be98;
        }
    }
    ctx->pc = 0x21BE8Cu;
    // 0x21be8c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21BE8Cu;
    {
        const bool branch_taken_0x21be8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21be8c) {
            ctx->pc = 0x21BE98u;
            goto label_21be98;
        }
    }
    ctx->pc = 0x21BE94u;
    // 0x21be94: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x21be94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_21be98:
    // 0x21be98: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21BE98u;
    {
        const bool branch_taken_0x21be98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21be98) {
            ctx->pc = 0x21BEB4u;
            goto label_21beb4;
        }
    }
    ctx->pc = 0x21BEA0u;
    // 0x21bea0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21bea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bea4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x21bea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bea8: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x21bea8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x21beac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21beacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21beb0: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x21beb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
label_21beb4:
    // 0x21beb4: 0x878394e0  lh          $v1, -0x6B20($gp)
    ctx->pc = 0x21beb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939872)));
    // 0x21beb8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21beb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21bebc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bebcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bec0: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x21bec0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x21bec4: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x21BEC4u;
    {
        const bool branch_taken_0x21bec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bec4) {
            ctx->pc = 0x21BF3Cu;
            goto label_21bf3c;
        }
    }
    ctx->pc = 0x21BECCu;
    // 0x21becc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x21beccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x21bed0: 0x24846270  addiu       $a0, $a0, 0x6270
    ctx->pc = 0x21bed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25200));
    // 0x21bed4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21bed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21bed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21bedc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bee0: 0x600008  jr          $v1
    ctx->pc = 0x21BEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21BEE8u: goto label_21bee8;
            case 0x21BEFCu: goto label_21befc;
            case 0x21BF18u: goto label_21bf18;
            case 0x21BF2Cu: goto label_21bf2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BEE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21BEE8u;
label_21bee8:
    // 0x21bee8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21bee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21beec: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21beecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bef0: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x21bef0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x21bef4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21BEF4u;
    {
        const bool branch_taken_0x21bef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bef4) {
            ctx->pc = 0x21BF3Cu;
            goto label_21bf3c;
        }
    }
    ctx->pc = 0x21BEFCu;
label_21befc:
    // 0x21befc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21befcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21bf00: 0x34646000  ori         $a0, $v1, 0x6000
    ctx->pc = 0x21bf00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x21bf04: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bf08: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bf0c: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x21bf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x21bf10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21BF10u;
    {
        const bool branch_taken_0x21bf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bf10) {
            ctx->pc = 0x21BF3Cu;
            goto label_21bf3c;
        }
    }
    ctx->pc = 0x21BF18u;
label_21bf18:
    // 0x21bf18: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21bf18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bf1c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bf20: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x21bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x21bf24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21BF24u;
    {
        const bool branch_taken_0x21bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bf24) {
            ctx->pc = 0x21BF3Cu;
            goto label_21bf3c;
        }
    }
    ctx->pc = 0x21BF2Cu;
label_21bf2c:
    // 0x21bf2c: 0x3404a000  ori         $a0, $zero, 0xA000
    ctx->pc = 0x21bf2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x21bf30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21bf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bf34: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bf38: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x21bf38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
label_21bf3c:
    // 0x21bf3c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21bf3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21bf40: 0x3e00008  jr          $ra
    ctx->pc = 0x21BF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BF48u;
    // 0x21bf48: 0x0  nop
    ctx->pc = 0x21bf48u;
    // NOP
    // 0x21bf4c: 0x0  nop
    ctx->pc = 0x21bf4cu;
    // NOP
    ctx->pc = 0x21bf50u;
}
