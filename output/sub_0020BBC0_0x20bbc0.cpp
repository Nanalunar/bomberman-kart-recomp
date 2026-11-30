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

// Function: sub_0020BBC0
// Address: 0x20bbc0 - 0x20bc50
void sub_0020BBC0_0x20bbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BBC0_0x20bbc0");
#endif

    switch (ctx->pc) {
        case 0x20bbc0u: goto label_20bbc0;
        case 0x20bbc4u: goto label_20bbc4;
        case 0x20bbc8u: goto label_20bbc8;
        case 0x20bbccu: goto label_20bbcc;
        case 0x20bbd0u: goto label_20bbd0;
        case 0x20bbd4u: goto label_20bbd4;
        case 0x20bbd8u: goto label_20bbd8;
        case 0x20bbdcu: goto label_20bbdc;
        case 0x20bbe0u: goto label_20bbe0;
        case 0x20bbe4u: goto label_20bbe4;
        case 0x20bbe8u: goto label_20bbe8;
        case 0x20bbecu: goto label_20bbec;
        case 0x20bbf0u: goto label_20bbf0;
        case 0x20bbf4u: goto label_20bbf4;
        case 0x20bbf8u: goto label_20bbf8;
        case 0x20bbfcu: goto label_20bbfc;
        case 0x20bc00u: goto label_20bc00;
        case 0x20bc04u: goto label_20bc04;
        case 0x20bc08u: goto label_20bc08;
        case 0x20bc0cu: goto label_20bc0c;
        case 0x20bc10u: goto label_20bc10;
        case 0x20bc14u: goto label_20bc14;
        case 0x20bc18u: goto label_20bc18;
        case 0x20bc1cu: goto label_20bc1c;
        case 0x20bc20u: goto label_20bc20;
        case 0x20bc24u: goto label_20bc24;
        case 0x20bc28u: goto label_20bc28;
        case 0x20bc2cu: goto label_20bc2c;
        case 0x20bc30u: goto label_20bc30;
        case 0x20bc34u: goto label_20bc34;
        case 0x20bc38u: goto label_20bc38;
        case 0x20bc3cu: goto label_20bc3c;
        case 0x20bc40u: goto label_20bc40;
        case 0x20bc44u: goto label_20bc44;
        case 0x20bc48u: goto label_20bc48;
        case 0x20bc4cu: goto label_20bc4c;
        default: break;
    }

    ctx->pc = 0x20bbc0u;

label_20bbc0:
    // 0x20bbc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20bbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_20bbc4:
    // 0x20bbc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20bbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_20bbc8:
    // 0x20bbc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_20bbcc:
    // 0x20bbcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20bbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_20bbd0:
    // 0x20bbd0: 0x8f9092a8  lw          $s0, -0x6D58($gp)
    ctx->pc = 0x20bbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939304)));
label_20bbd4:
    // 0x20bbd4: 0x10000013  b           . + 4 + (0x13 << 2)
label_20bbd8:
    if (ctx->pc == 0x20BBD8u) {
        ctx->pc = 0x20BBDCu;
        goto label_20bbdc;
    }
    ctx->pc = 0x20BBD4u;
    {
        const bool branch_taken_0x20bbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bbd4) {
            ctx->pc = 0x20BC24u;
            goto label_20bc24;
        }
    }
    ctx->pc = 0x20BBDCu;
label_20bbdc:
    // 0x20bbdc: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x20bbdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_20bbe0:
    // 0x20bbe0: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x20bbe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_20bbe4:
    // 0x20bbe4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20bbe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20bbe8:
    // 0x20bbe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20bbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20bbec:
    // 0x20bbec: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
label_20bbf0:
    if (ctx->pc == 0x20BBF0u) {
        ctx->pc = 0x20BBF4u;
        goto label_20bbf4;
    }
    ctx->pc = 0x20BBECu;
    {
        const bool branch_taken_0x20bbec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20bbec) {
            ctx->pc = 0x20BC1Cu;
            goto label_20bc1c;
        }
    }
    ctx->pc = 0x20BBF4u;
label_20bbf4:
    // 0x20bbf4: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x20bbf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
label_20bbf8:
    // 0x20bbf8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20bbf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20bbfc:
    // 0x20bbfc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_20bc00:
    if (ctx->pc == 0x20BC00u) {
        ctx->pc = 0x20BC04u;
        goto label_20bc04;
    }
    ctx->pc = 0x20BBFCu;
    {
        const bool branch_taken_0x20bbfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bbfc) {
            ctx->pc = 0x20BC1Cu;
            goto label_20bc1c;
        }
    }
    ctx->pc = 0x20BC04u;
label_20bc04:
    // 0x20bc04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x20bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_20bc08:
    // 0x20bc08: 0xaf8292a0  sw          $v0, -0x6D60($gp)
    ctx->pc = 0x20bc08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939296), GPR_U32(ctx, 2));
label_20bc0c:
    // 0x20bc0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20bc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20bc10:
    // 0x20bc10: 0x8f8292a0  lw          $v0, -0x6D60($gp)
    ctx->pc = 0x20bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939296)));
label_20bc14:
    // 0x20bc14: 0x40f809  jalr        $v0
label_20bc18:
    if (ctx->pc == 0x20BC18u) {
        ctx->pc = 0x20BC1Cu;
        goto label_20bc1c;
    }
    ctx->pc = 0x20BC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20BC1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BC14u, 0x20BC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20BC1Cu;
label_20bc1c:
    // 0x20bc1c: 0x0  nop
    ctx->pc = 0x20bc1cu;
    // NOP
label_20bc20:
    // 0x20bc20: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x20bc20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bc24:
    // 0x20bc24: 0x0  nop
    ctx->pc = 0x20bc24u;
    // NOP
label_20bc28:
    // 0x20bc28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20bc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20bc2c:
    // 0x20bc2c: 0x1603ffeb  bne         $s0, $v1, . + 4 + (-0x15 << 2)
label_20bc30:
    if (ctx->pc == 0x20BC30u) {
        ctx->pc = 0x20BC34u;
        goto label_20bc34;
    }
    ctx->pc = 0x20BC2Cu;
    {
        const bool branch_taken_0x20bc2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x20bc2c) {
            ctx->pc = 0x20BBDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bbdc;
        }
    }
    ctx->pc = 0x20BC34u;
label_20bc34:
    // 0x20bc34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20bc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_20bc38:
    // 0x20bc38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20bc38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20bc3c:
    // 0x20bc3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20bc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_20bc40:
    // 0x20bc40: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20bc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_20bc44:
    // 0x20bc44: 0x3e00008  jr          $ra
label_20bc48:
    if (ctx->pc == 0x20BC48u) {
        ctx->pc = 0x20BC4Cu;
        goto label_20bc4c;
    }
    ctx->pc = 0x20BC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BC4Cu;
label_20bc4c:
    // 0x20bc4c: 0x0  nop
    ctx->pc = 0x20bc4cu;
    // NOP
    ctx->pc = 0x20bc50u;
}
