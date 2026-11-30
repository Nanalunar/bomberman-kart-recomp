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

// Function: sub_00232A60
// Address: 0x232a60 - 0x232e40
void sub_00232A60_0x232a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232A60_0x232a60");
#endif

    switch (ctx->pc) {
        case 0x232ab4u: goto label_232ab4;
        case 0x232ae8u: goto label_232ae8;
        case 0x232b04u: goto label_232b04;
        case 0x232b10u: goto label_232b10;
        case 0x232c04u: goto label_232c04;
        case 0x232c78u: goto label_232c78;
        case 0x232cccu: goto label_232ccc;
        case 0x232cd8u: goto label_232cd8;
        case 0x232d1cu: goto label_232d1c;
        case 0x232d28u: goto label_232d28;
        case 0x232d5cu: goto label_232d5c;
        case 0x232d78u: goto label_232d78;
        case 0x232dc4u: goto label_232dc4;
        case 0x232e10u: goto label_232e10;
        case 0x232e1cu: goto label_232e1c;
        default: break;
    }

    ctx->pc = 0x232a60u;

    // 0x232a60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x232a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x232a64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x232a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x232a68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232a6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232a70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232a74: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232a78: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x232a78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x232a7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x232a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232a80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x232a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232a84: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x232A84u;
    {
        const bool branch_taken_0x232a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x232a84) {
            ctx->pc = 0x232AA8u;
            goto label_232aa8;
        }
    }
    ctx->pc = 0x232A8Cu;
    // 0x232a8c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232a90: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x232a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x232a94: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x232a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x232a98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x232a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232a9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x232a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232aa0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232AA0u;
    {
        const bool branch_taken_0x232aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232aa0) {
            ctx->pc = 0x232AB4u;
            goto label_232ab4;
        }
    }
    ctx->pc = 0x232AA8u;
label_232aa8:
    // 0x232aa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x232aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232aac: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x232AACu;
    {
        const bool branch_taken_0x232aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232aac) {
            ctx->pc = 0x232E20u;
            goto label_232e20;
        }
    }
    ctx->pc = 0x232AB4u;
label_232ab4:
    // 0x232ab4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232ab8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x232ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x232abc: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x232abcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x232ac0: 0xa7a20048  sh          $v0, 0x48($sp)
    ctx->pc = 0x232ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x232ac4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232ac8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x232ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x232acc: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x232accu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x232ad0: 0xa7a2004a  sh          $v0, 0x4A($sp)
    ctx->pc = 0x232ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x232ad4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x232ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x232ad8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x232ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x232adc: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x232adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x232ae0: 0xc08b5ec  jal         func_22D7B0
    ctx->pc = 0x232AE0u;
    SET_GPR_U32(ctx, 31, 0x232AE8u);
    ctx->pc = 0x22D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D7B0u, 0x232AE0u, 0x232AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AE8u;
label_232ae8:
    // 0x232ae8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232aec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232aecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232af0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232AF0u;
    {
        const bool branch_taken_0x232af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232af0) {
            ctx->pc = 0x232B04u;
            goto label_232b04;
        }
    }
    ctx->pc = 0x232AF8u;
    // 0x232af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x232af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232afc: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x232AFCu;
    {
        const bool branch_taken_0x232afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232afc) {
            ctx->pc = 0x232E20u;
            goto label_232e20;
        }
    }
    ctx->pc = 0x232B04u;
label_232b04:
    // 0x232b04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232b08: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x232B08u;
    {
        const bool branch_taken_0x232b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232b08) {
            ctx->pc = 0x232B8Cu;
            goto label_232b8c;
        }
    }
    ctx->pc = 0x232B10u;
label_232b10:
    // 0x232b10: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232b14: 0x84420196  lh          $v0, 0x196($v0)
    ctx->pc = 0x232b14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 406)));
    // 0x232b18: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x232b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232b1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232b1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x232b20: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232b24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232b24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232b28: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232b2c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232b30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232b34: 0x84420182  lh          $v0, 0x182($v0)
    ctx->pc = 0x232b34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x232b38: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232b3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232b3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232b40: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x232B40u;
    {
        const bool branch_taken_0x232b40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x232b40) {
            ctx->pc = 0x232B80u;
            goto label_232b80;
        }
    }
    ctx->pc = 0x232B48u;
    // 0x232b48: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232b4c: 0x84420198  lh          $v0, 0x198($v0)
    ctx->pc = 0x232b4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 408)));
    // 0x232b50: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x232b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232b54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232b54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x232b58: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232b5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232b5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232b60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232b64: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232b68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232b6c: 0x84420184  lh          $v0, 0x184($v0)
    ctx->pc = 0x232b6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x232b70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232b74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232b74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232b78: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x232B78u;
    {
        const bool branch_taken_0x232b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232b78) {
            ctx->pc = 0x232BA4u;
            goto label_232ba4;
        }
    }
    ctx->pc = 0x232B80u;
label_232b80:
    // 0x232b80: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x232b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x232b84: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x232b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232b88: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x232b88u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_232b8c:
    // 0x232b8c: 0x0  nop
    ctx->pc = 0x232b8cu;
    // NOP
    // 0x232b90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232b94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232b94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232b98: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x232b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x232b9c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x232B9Cu;
    {
        const bool branch_taken_0x232b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232b9c) {
            ctx->pc = 0x232B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232b10;
        }
    }
    ctx->pc = 0x232BA4u;
label_232ba4:
    // 0x232ba4: 0x0  nop
    ctx->pc = 0x232ba4u;
    // NOP
    // 0x232ba8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232bac: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x232bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x232bb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x232bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232bb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x232bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232bb8: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x232BB8u;
    {
        const bool branch_taken_0x232bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232bb8) {
            ctx->pc = 0x232CD8u;
            goto label_232cd8;
        }
    }
    ctx->pc = 0x232BC0u;
    // 0x232bc0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232bc4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x232bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x232bc8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x232bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x232bcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x232bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232bd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232bd4: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x232BD4u;
    {
        const bool branch_taken_0x232bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232bd4) {
            ctx->pc = 0x232CD8u;
            goto label_232cd8;
        }
    }
    ctx->pc = 0x232BDCu;
    // 0x232bdc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232be0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232be0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232be4: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x232BE4u;
    {
        const bool branch_taken_0x232be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232be4) {
            ctx->pc = 0x232C78u;
            goto label_232c78;
        }
    }
    ctx->pc = 0x232BECu;
    // 0x232bec: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232bf0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x232bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x232bf4: 0x98450196  lwr         $a1, 0x196($v0)
    ctx->pc = 0x232bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 406); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x232bf8: 0x88450199  lwl         $a1, 0x199($v0)
    ctx->pc = 0x232bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 409); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x232bfc: 0xc08b80c  jal         func_22E030
    ctx->pc = 0x232BFCu;
    SET_GPR_U32(ctx, 31, 0x232C04u);
    ctx->pc = 0x22E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E030u, 0x232BFCu, 0x232C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C04u;
label_232c04:
    // 0x232c04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232c08: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x232c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232c0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232c0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232c10: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c14: 0xa4430162  sh          $v1, 0x162($v0)
    ctx->pc = 0x232c14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 354), (uint16_t)GPR_U32(ctx, 3));
    // 0x232c18: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c1c: 0x84420162  lh          $v0, 0x162($v0)
    ctx->pc = 0x232c1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x232c20: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232c24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232c24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232c28: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x232c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x232c2c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x232c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x232c30: 0x24426cc0  addiu       $v0, $v0, 0x6CC0
    ctx->pc = 0x232c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27840));
    // 0x232c34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232c38: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x232c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c3c: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x232c3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x232c40: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x232c40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x232c44: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x232c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x232c48: 0xa4820160  sh          $v0, 0x160($a0)
    ctx->pc = 0x232c48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x232c4c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c50: 0x94620160  lhu         $v0, 0x160($v1)
    ctx->pc = 0x232c50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x232c54: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x232c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x232c58: 0xa4620160  sh          $v0, 0x160($v1)
    ctx->pc = 0x232c58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x232c5c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x232c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x232c60: 0x246304a0  addiu       $v1, $v1, 0x4A0
    ctx->pc = 0x232c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1184));
    // 0x232c64: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c68: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x232c68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
    // 0x232c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232c70: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x232C70u;
    {
        const bool branch_taken_0x232c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232c70) {
            ctx->pc = 0x232E20u;
            goto label_232e20;
        }
    }
    ctx->pc = 0x232C78u;
label_232c78:
    // 0x232c78: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232c7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232c7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232c80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x232c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x232c84: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232c88: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232c90: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232c94: 0x24420182  addiu       $v0, $v0, 0x182
    ctx->pc = 0x232c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x232c98: 0x24640196  addiu       $a0, $v1, 0x196
    ctx->pc = 0x232c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x232c9c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x232c9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x232ca0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232ca0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232ca4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x232ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x232ca8: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x232ca8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x232cac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x232cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232cb0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232cb4: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x232cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x232cb8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x232cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x232cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232cc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232cc4: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x232CC4u;
    SET_GPR_U32(ctx, 31, 0x232CCCu);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x232CC4u, 0x232CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CCCu;
label_232ccc:
    // 0x232ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232cd0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x232CD0u;
    {
        const bool branch_taken_0x232cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232cd0) {
            ctx->pc = 0x232E20u;
            goto label_232e20;
        }
    }
    ctx->pc = 0x232CD8u;
label_232cd8:
    // 0x232cd8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232cdc: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x232cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x232ce0: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x232ce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x232ce4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x232ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232ce8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x232ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232cec: 0x1462004b  bne         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x232CECu;
    {
        const bool branch_taken_0x232cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232cec) {
            ctx->pc = 0x232E1Cu;
            goto label_232e1c;
        }
    }
    ctx->pc = 0x232CF4u;
    // 0x232cf4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232cf8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232cf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232cfc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x232CFCu;
    {
        const bool branch_taken_0x232cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232cfc) {
            ctx->pc = 0x232D28u;
            goto label_232d28;
        }
    }
    ctx->pc = 0x232D04u;
    // 0x232d04: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232d08: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x232d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x232d0c: 0x98450196  lwr         $a1, 0x196($v0)
    ctx->pc = 0x232d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 406); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x232d10: 0x88450199  lwl         $a1, 0x199($v0)
    ctx->pc = 0x232d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 409); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x232d14: 0xc08b80c  jal         func_22E030
    ctx->pc = 0x232D14u;
    SET_GPR_U32(ctx, 31, 0x232D1Cu);
    ctx->pc = 0x22E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E030u, 0x232D14u, 0x232D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D1Cu;
label_232d1c:
    // 0x232d1c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x232d1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232d20: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x232D20u;
    {
        const bool branch_taken_0x232d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232d20) {
            ctx->pc = 0x232D60u;
            goto label_232d60;
        }
    }
    ctx->pc = 0x232D28u;
label_232d28:
    // 0x232d28: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232d2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232d2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232d30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x232d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x232d34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232d38: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232d3c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x232d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232d40: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232d44: 0x98640182  lwr         $a0, 0x182($v1)
    ctx->pc = 0x232d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 386); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x232d48: 0x88640185  lwl         $a0, 0x185($v1)
    ctx->pc = 0x232d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 389); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x232d4c: 0x98450196  lwr         $a1, 0x196($v0)
    ctx->pc = 0x232d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 406); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x232d50: 0x88450199  lwl         $a1, 0x199($v0)
    ctx->pc = 0x232d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 409); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x232d54: 0xc08b80c  jal         func_22E030
    ctx->pc = 0x232D54u;
    SET_GPR_U32(ctx, 31, 0x232D5Cu);
    ctx->pc = 0x22E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E030u, 0x232D54u, 0x232D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D5Cu;
label_232d5c:
    // 0x232d5c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x232d5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_232d60:
    // 0x232d60: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232d64: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232d68: 0x84640196  lh          $a0, 0x196($v1)
    ctx->pc = 0x232d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 406)));
    // 0x232d6c: 0x84450198  lh          $a1, 0x198($v0)
    ctx->pc = 0x232d6cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 408)));
    // 0x232d70: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x232D70u;
    SET_GPR_U32(ctx, 31, 0x232D78u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x232D70u, 0x232D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D78u;
label_232d78:
    // 0x232d78: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x232d78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232d7c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x232d7cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x232d80: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x232d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x232d84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232d84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232d88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x232D88u;
    {
        const bool branch_taken_0x232d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232d88) {
            ctx->pc = 0x232DA0u;
            goto label_232da0;
        }
    }
    ctx->pc = 0x232D90u;
    // 0x232d90: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x232d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x232d94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232d94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232d98: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x232d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x232d9c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_232da0:
    // 0x232da0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232da4: 0x98440196  lwr         $a0, 0x196($v0)
    ctx->pc = 0x232da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 406); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x232da8: 0x88440199  lwl         $a0, 0x199($v0)
    ctx->pc = 0x232da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 409); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x232dac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x232dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232db0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x232db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232db4: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x232db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x232db8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x232db8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232dbc: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x232DBCu;
    SET_GPR_U32(ctx, 31, 0x232DC4u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x232DBCu, 0x232DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232DC4u;
label_232dc4:
    // 0x232dc4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x232dc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232dc8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x232dc8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x232dcc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x232dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x232dd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232dd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232dd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232DD4u;
    {
        const bool branch_taken_0x232dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232dd4) {
            ctx->pc = 0x232DF0u;
            goto label_232df0;
        }
    }
    ctx->pc = 0x232DDCu;
    // 0x232ddc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x232ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x232de0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232de0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232de4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x232de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x232de8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x232DE8u;
    {
        const bool branch_taken_0x232de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232de8) {
            ctx->pc = 0x232E1Cu;
            goto label_232e1c;
        }
    }
    ctx->pc = 0x232DF0u;
label_232df0:
    // 0x232df0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x232df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232df4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232df8: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x232df8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x232dfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x232dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x232e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232e08: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x232E08u;
    SET_GPR_U32(ctx, 31, 0x232E10u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x232E08u, 0x232E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E10u;
label_232e10:
    // 0x232e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232e14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x232E14u;
    {
        const bool branch_taken_0x232e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232e14) {
            ctx->pc = 0x232E20u;
            goto label_232e20;
        }
    }
    ctx->pc = 0x232E1Cu;
label_232e1c:
    // 0x232e1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x232e1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232e20:
    // 0x232e20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x232e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232e24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232e28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232e2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232e30: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x232e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x232e34: 0x3e00008  jr          $ra
    ctx->pc = 0x232E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232E3Cu;
    // 0x232e3c: 0x0  nop
    ctx->pc = 0x232e3cu;
    // NOP
    ctx->pc = 0x232e40u;
}
