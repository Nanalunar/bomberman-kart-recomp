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

// Function: sub_0020CE10
// Address: 0x20ce10 - 0x20cea0
void sub_0020CE10_0x20ce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CE10_0x20ce10");
#endif

    switch (ctx->pc) {
        case 0x20ce10u: goto label_20ce10;
        case 0x20ce14u: goto label_20ce14;
        case 0x20ce18u: goto label_20ce18;
        case 0x20ce1cu: goto label_20ce1c;
        case 0x20ce20u: goto label_20ce20;
        case 0x20ce24u: goto label_20ce24;
        case 0x20ce28u: goto label_20ce28;
        case 0x20ce2cu: goto label_20ce2c;
        case 0x20ce30u: goto label_20ce30;
        case 0x20ce34u: goto label_20ce34;
        case 0x20ce38u: goto label_20ce38;
        case 0x20ce3cu: goto label_20ce3c;
        case 0x20ce40u: goto label_20ce40;
        case 0x20ce44u: goto label_20ce44;
        case 0x20ce48u: goto label_20ce48;
        case 0x20ce4cu: goto label_20ce4c;
        case 0x20ce50u: goto label_20ce50;
        case 0x20ce54u: goto label_20ce54;
        case 0x20ce58u: goto label_20ce58;
        case 0x20ce5cu: goto label_20ce5c;
        case 0x20ce60u: goto label_20ce60;
        case 0x20ce64u: goto label_20ce64;
        case 0x20ce68u: goto label_20ce68;
        case 0x20ce6cu: goto label_20ce6c;
        case 0x20ce70u: goto label_20ce70;
        case 0x20ce74u: goto label_20ce74;
        case 0x20ce78u: goto label_20ce78;
        case 0x20ce7cu: goto label_20ce7c;
        case 0x20ce80u: goto label_20ce80;
        case 0x20ce84u: goto label_20ce84;
        case 0x20ce88u: goto label_20ce88;
        case 0x20ce8cu: goto label_20ce8c;
        case 0x20ce90u: goto label_20ce90;
        case 0x20ce94u: goto label_20ce94;
        case 0x20ce98u: goto label_20ce98;
        case 0x20ce9cu: goto label_20ce9c;
        default: break;
    }

    ctx->pc = 0x20ce10u;

label_20ce10:
    // 0x20ce10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20ce10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_20ce14:
    // 0x20ce14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20ce14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_20ce18:
    // 0x20ce18: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20ce18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_20ce1c:
    // 0x20ce1c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x20ce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
label_20ce20:
    // 0x20ce20: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_20ce24:
    // 0x20ce24: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_20ce28:
    // 0x20ce28: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x20ce28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_20ce2c:
    // 0x20ce2c: 0x84450022  lh          $a1, 0x22($v0)
    ctx->pc = 0x20ce2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
label_20ce30:
    // 0x20ce30: 0xc083afc  jal         func_20EBF0
label_20ce34:
    if (ctx->pc == 0x20CE34u) {
        ctx->pc = 0x20CE38u;
        goto label_20ce38;
    }
    ctx->pc = 0x20CE30u;
    SET_GPR_U32(ctx, 31, 0x20CE38u);
    ctx->pc = 0x20EBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EBF0u, 0x20CE30u, 0x20CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CE38u;
label_20ce38:
    // 0x20ce38: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_20ce3c:
    // 0x20ce3c: 0x90420027  lbu         $v0, 0x27($v0)
    ctx->pc = 0x20ce3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 39)));
label_20ce40:
    // 0x20ce40: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x20ce40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20ce44:
    // 0x20ce44: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20ce48:
    // 0x20ce48: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x20ce48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_20ce4c:
    // 0x20ce4c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_20ce50:
    // 0x20ce50: 0x90420027  lbu         $v0, 0x27($v0)
    ctx->pc = 0x20ce50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 39)));
label_20ce54:
    // 0x20ce54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20ce54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20ce58:
    // 0x20ce58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20ce58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_20ce5c:
    // 0x20ce5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20ce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_20ce60:
    // 0x20ce60: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x20ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_20ce64:
    // 0x20ce64: 0x2442e900  addiu       $v0, $v0, -0x1700
    ctx->pc = 0x20ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961408));
label_20ce68:
    // 0x20ce68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_20ce6c:
    // 0x20ce6c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x20ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_20ce70:
    // 0x20ce70: 0x40f809  jalr        $v0
label_20ce74:
    if (ctx->pc == 0x20CE74u) {
        ctx->pc = 0x20CE78u;
        goto label_20ce78;
    }
    ctx->pc = 0x20CE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20CE78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CE70u, 0x20CE78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CE78u;
label_20ce78:
    // 0x20ce78: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20ce78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20ce7c:
    // 0x20ce7c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20ce7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_20ce80:
    // 0x20ce80: 0xa0640026  sb          $a0, 0x26($v1)
    ctx->pc = 0x20ce80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 4));
label_20ce84:
    // 0x20ce84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ce84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20ce88:
    // 0x20ce88: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20ce88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_20ce8c:
    // 0x20ce8c: 0x3e00008  jr          $ra
label_20ce90:
    if (ctx->pc == 0x20CE90u) {
        ctx->pc = 0x20CE94u;
        goto label_20ce94;
    }
    ctx->pc = 0x20CE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CE94u;
label_20ce94:
    // 0x20ce94: 0x0  nop
    ctx->pc = 0x20ce94u;
    // NOP
label_20ce98:
    // 0x20ce98: 0x0  nop
    ctx->pc = 0x20ce98u;
    // NOP
label_20ce9c:
    // 0x20ce9c: 0x0  nop
    ctx->pc = 0x20ce9cu;
    // NOP
    ctx->pc = 0x20cea0u;
}
