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

// Function: sub_002419F0
// Address: 0x2419f0 - 0x241b20
void sub_002419F0_0x2419f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002419F0_0x2419f0");
#endif

    switch (ctx->pc) {
        case 0x241a14u: goto label_241a14;
        case 0x241abcu: goto label_241abc;
        default: break;
    }

    ctx->pc = 0x2419f0u;

    // 0x2419f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2419f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2419f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2419f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2419f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2419f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2419fc: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2419fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x241a00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x241a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x241a04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x241A04u;
    {
        const bool branch_taken_0x241a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x241a04) {
            ctx->pc = 0x241A14u;
            goto label_241a14;
        }
    }
    ctx->pc = 0x241A0Cu;
    // 0x241a0c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x241A0Cu;
    {
        const bool branch_taken_0x241a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241a0c) {
            ctx->pc = 0x241B0Cu;
            goto label_241b0c;
        }
    }
    ctx->pc = 0x241A14u;
label_241a14:
    // 0x241a14: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241a18: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x241a18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x241a1c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x241a1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241a20: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x241a20u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x241a24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241a28: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x241a28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x241a2c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x241a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241a30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241a30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241a34: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x241a34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241a38: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x241a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x241a3c: 0x24630c50  addiu       $v1, $v1, 0xC50
    ctx->pc = 0x241a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3152));
    // 0x241a40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x241a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241a44: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x241a44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x241a48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x241a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241a4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241a4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241a50: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x241a50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x241a54: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x241A54u;
    {
        const bool branch_taken_0x241a54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x241a54) {
            ctx->pc = 0x241ABCu;
            goto label_241abc;
        }
    }
    ctx->pc = 0x241A5Cu;
    // 0x241a5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241a60: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x241a60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x241a64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x241a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241a68: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x241a68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x241a6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241a70: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x241a70u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x241a74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241a78: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x241a78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x241a7c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x241a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241a80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241a80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241a84: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x241a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241a88: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x241a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x241a8c: 0x24630c50  addiu       $v1, $v1, 0xC50
    ctx->pc = 0x241a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3152));
    // 0x241a90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x241a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241a94: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x241a94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x241a98: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x241a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241a9c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x241a9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x241aa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x241aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x241aa4: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x241AA4u;
    {
        const bool branch_taken_0x241aa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x241aa4) {
            ctx->pc = 0x241ACCu;
            goto label_241acc;
        }
    }
    ctx->pc = 0x241AACu;
    // 0x241aac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241ab0: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x241ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x241ab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x241AB4u;
    {
        const bool branch_taken_0x241ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241ab4) {
            ctx->pc = 0x241ACCu;
            goto label_241acc;
        }
    }
    ctx->pc = 0x241ABCu;
label_241abc:
    // 0x241abc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x241abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241ac0: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x241ac0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x241ac4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241ac8: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x241ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
label_241acc:
    // 0x241acc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241ad0: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x241ad0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x241ad4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x241ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241ad8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241ad8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241adc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x241adcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241ae0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x241ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x241ae4: 0x24630c50  addiu       $v1, $v1, 0xC50
    ctx->pc = 0x241ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3152));
    // 0x241ae8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x241ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241aec: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x241aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x241af0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241af4: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x241af4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x241af8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x241af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241afc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x241afcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x241b00: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241b04: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x241b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x241b08: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x241b08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_241b0c:
    // 0x241b0c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x241b0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x241b10: 0x3e00008  jr          $ra
    ctx->pc = 0x241B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241B18u;
    // 0x241b18: 0x0  nop
    ctx->pc = 0x241b18u;
    // NOP
    // 0x241b1c: 0x0  nop
    ctx->pc = 0x241b1cu;
    // NOP
    ctx->pc = 0x241b20u;
}
