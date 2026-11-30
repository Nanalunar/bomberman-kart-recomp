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

// Function: sub_00235A50
// Address: 0x235a50 - 0x235bb0
void sub_00235A50_0x235a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235A50_0x235a50");
#endif

    switch (ctx->pc) {
        case 0x235a78u: goto label_235a78;
        case 0x235a84u: goto label_235a84;
        case 0x235accu: goto label_235acc;
        case 0x235b28u: goto label_235b28;
        default: break;
    }

    ctx->pc = 0x235a50u;

    // 0x235a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x235a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x235a54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x235a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x235a58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x235a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x235a5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x235a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x235a60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x235a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x235a64: 0xa7809544  sh          $zero, -0x6ABC($gp)
    ctx->pc = 0x235a64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939972), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a68: 0xa7809548  sh          $zero, -0x6AB8($gp)
    ctx->pc = 0x235a68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939976), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a6c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x235a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a70: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x235A70u;
    {
        const bool branch_taken_0x235a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235a70) {
            ctx->pc = 0x235B80u;
            goto label_235b80;
        }
    }
    ctx->pc = 0x235A78u;
label_235a78:
    // 0x235a78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x235a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a7c: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x235A7Cu;
    SET_GPR_U32(ctx, 31, 0x235A84u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x235A7Cu, 0x235A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A84u;
label_235a84:
    // 0x235a84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x235a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a88: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x235a88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a8c: 0xa620015c  sh          $zero, 0x15C($s1)
    ctx->pc = 0x235a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 348), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a90: 0xa620015e  sh          $zero, 0x15E($s1)
    ctx->pc = 0x235a90u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 350), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a94: 0xa6200160  sh          $zero, 0x160($s1)
    ctx->pc = 0x235a94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 352), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a98: 0xa6200162  sh          $zero, 0x162($s1)
    ctx->pc = 0x235a98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 354), (uint16_t)GPR_U32(ctx, 0));
    // 0x235a9c: 0xae2001a0  sw          $zero, 0x1A0($s1)
    ctx->pc = 0x235a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 416), GPR_U32(ctx, 0));
    // 0x235aa0: 0xa6200164  sh          $zero, 0x164($s1)
    ctx->pc = 0x235aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 356), (uint16_t)GPR_U32(ctx, 0));
    // 0x235aa4: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x235aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x235aa8: 0x2463ccd0  addiu       $v1, $v1, -0x3330
    ctx->pc = 0x235aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954192));
    // 0x235aac: 0xae2301a4  sw          $v1, 0x1A4($s1)
    ctx->pc = 0x235aacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 420), GPR_U32(ctx, 3));
    // 0x235ab0: 0xa6200196  sh          $zero, 0x196($s1)
    ctx->pc = 0x235ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 406), (uint16_t)GPR_U32(ctx, 0));
    // 0x235ab4: 0xa6200198  sh          $zero, 0x198($s1)
    ctx->pc = 0x235ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 408), (uint16_t)GPR_U32(ctx, 0));
    // 0x235ab8: 0xa6200170  sh          $zero, 0x170($s1)
    ctx->pc = 0x235ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 368), (uint16_t)GPR_U32(ctx, 0));
    // 0x235abc: 0xa6200180  sh          $zero, 0x180($s1)
    ctx->pc = 0x235abcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 384), (uint16_t)GPR_U32(ctx, 0));
    // 0x235ac0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x235ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235ac4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x235AC4u;
    {
        const bool branch_taken_0x235ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ac4) {
            ctx->pc = 0x235B04u;
            goto label_235b04;
        }
    }
    ctx->pc = 0x235ACCu;
label_235acc:
    // 0x235acc: 0x0  nop
    ctx->pc = 0x235accu;
    // NOP
    // 0x235ad0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235ad4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235ad4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235ad8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x235ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x235adc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x235adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x235ae0: 0xa4600172  sh          $zero, 0x172($v1)
    ctx->pc = 0x235ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 370), (uint16_t)GPR_U32(ctx, 0));
    // 0x235ae4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235ae8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235ae8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235aec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x235aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x235af0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x235af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x235af4: 0xa4600166  sh          $zero, 0x166($v1)
    ctx->pc = 0x235af4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 358), (uint16_t)GPR_U32(ctx, 0));
    // 0x235af8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x235af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x235afc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x235afcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235b00: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235b00u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_235b04:
    // 0x235b04: 0x0  nop
    ctx->pc = 0x235b04u;
    // NOP
    // 0x235b08: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235b0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235b0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235b10: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x235b10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x235b14: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x235B14u;
    {
        const bool branch_taken_0x235b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235b14) {
            ctx->pc = 0x235ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235acc;
        }
    }
    ctx->pc = 0x235B1Cu;
    // 0x235b1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x235b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x235B20u;
    {
        const bool branch_taken_0x235b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235b20) {
            ctx->pc = 0x235B5Cu;
            goto label_235b5c;
        }
    }
    ctx->pc = 0x235B28u;
label_235b28:
    // 0x235b28: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235b2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235b2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235b30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x235b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235b34: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x235b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x235b38: 0xa4600182  sh          $zero, 0x182($v1)
    ctx->pc = 0x235b38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 386), (uint16_t)GPR_U32(ctx, 0));
    // 0x235b3c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235b40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235b40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235b44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x235b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235b48: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x235b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x235b4c: 0xa4600184  sh          $zero, 0x184($v1)
    ctx->pc = 0x235b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 388), (uint16_t)GPR_U32(ctx, 0));
    // 0x235b50: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x235b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x235b54: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x235b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235b58: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235b58u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_235b5c:
    // 0x235b5c: 0x0  nop
    ctx->pc = 0x235b5cu;
    // NOP
    // 0x235b60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235b64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235b64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235b68: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x235b68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x235b6c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x235B6Cu;
    {
        const bool branch_taken_0x235b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235b6c) {
            ctx->pc = 0x235B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235b28;
        }
    }
    ctx->pc = 0x235B74u;
    // 0x235b74: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x235b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x235b78: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x235b78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235b7c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x235b7cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_235b80:
    // 0x235b80: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x235b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x235b84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235b84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235b88: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x235b88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x235b8c: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x235B8Cu;
    {
        const bool branch_taken_0x235b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235b8c) {
            ctx->pc = 0x235A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235a78;
        }
    }
    ctx->pc = 0x235B94u;
    // 0x235b94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x235b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235b98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x235b98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235b9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x235b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235ba0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235ba4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x235ba4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x235ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x235BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235BB0u;
}
