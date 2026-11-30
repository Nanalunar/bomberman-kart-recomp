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

// Function: sub_0024DBE0
// Address: 0x24dbe0 - 0x24def0
void sub_0024DBE0_0x24dbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DBE0_0x24dbe0");
#endif

    switch (ctx->pc) {
        case 0x24dc00u: goto label_24dc00;
        case 0x24dc44u: goto label_24dc44;
        case 0x24dc54u: goto label_24dc54;
        case 0x24ddb0u: goto label_24ddb0;
        case 0x24de7cu: goto label_24de7c;
        case 0x24deacu: goto label_24deac;
        default: break;
    }

    ctx->pc = 0x24dbe0u;

    // 0x24dbe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24dbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24dbe4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24dbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24dbe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24dbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24dbec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24dbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24dbf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24dbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24dbf4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24dbf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbf8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x24DBF8u;
    {
        const bool branch_taken_0x24dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dbf8) {
            ctx->pc = 0x24DEBCu;
            goto label_24debc;
        }
    }
    ctx->pc = 0x24DC00u;
label_24dc00:
    // 0x24dc00: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x24dc00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24dc04: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24dc04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24dc08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24dc0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24dc10: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x24dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24dc14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24dc18: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x24dc18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24dc1c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x24dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24dc20: 0x24635680  addiu       $v1, $v1, 0x5680
    ctx->pc = 0x24dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22144));
    // 0x24dc24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24dc28: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x24dc28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24dc2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24dc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24dc30: 0x1060009e  beqz        $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x24DC30u;
    {
        const bool branch_taken_0x24dc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dc30) {
            ctx->pc = 0x24DEACu;
            goto label_24deac;
        }
    }
    ctx->pc = 0x24DC38u;
    // 0x24dc38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24dc38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc3c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x24DC3Cu;
    {
        const bool branch_taken_0x24dc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dc3c) {
            ctx->pc = 0x24DE30u;
            goto label_24de30;
        }
    }
    ctx->pc = 0x24DC44u;
label_24dc44:
    // 0x24dc44: 0x0  nop
    ctx->pc = 0x24dc44u;
    // NOP
    // 0x24dc48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24dc48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc4c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x24DC4Cu;
    {
        const bool branch_taken_0x24dc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dc4c) {
            ctx->pc = 0x24DE0Cu;
            goto label_24de0c;
        }
    }
    ctx->pc = 0x24DC54u;
label_24dc54:
    // 0x24dc54: 0x0  nop
    ctx->pc = 0x24dc54u;
    // NOP
    // 0x24dc58: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24dc58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24dc5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24dc5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24dc60: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24dc64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dc68: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24dc6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dc70: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dc74: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24dc78: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24dc7c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dc80: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24dc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24dc84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dc84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dc88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dc8c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x24dc8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24dc90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24dc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24dc94: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24dc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24dc98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dc98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dc9c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x24dc9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24dca0: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x24DCA0u;
    {
        const bool branch_taken_0x24dca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dca0) {
            ctx->pc = 0x24DE00u;
            goto label_24de00;
        }
    }
    ctx->pc = 0x24DCA8u;
    // 0x24dca8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24dca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24dcac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24dcacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24dcb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24dcb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dcb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24dcbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dcc0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dcc4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24dcc8: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24dccc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dcd0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24dcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24dcd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dcd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dcd8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dcdc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dce0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24dce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24dce4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dce4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24dcec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dcf0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x24dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24dcf4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24dcf8: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x24DCF8u;
    {
        const bool branch_taken_0x24dcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24dcf8) {
            ctx->pc = 0x24DE00u;
            goto label_24de00;
        }
    }
    ctx->pc = 0x24DD00u;
    // 0x24dd00: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24dd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24dd04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24dd04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24dd08: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24dd0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24dd14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd18: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24dd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dd1c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24dd20: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24dd24: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd28: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24dd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24dd2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dd2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dd30: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dd34: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd38: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24dd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24dd3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dd3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dd40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24dd44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd48: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x24dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24dd4c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x24dd4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24dd50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24dd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24dd54: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x24DD54u;
    {
        const bool branch_taken_0x24dd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dd54) {
            ctx->pc = 0x24DE00u;
            goto label_24de00;
        }
    }
    ctx->pc = 0x24DD5Cu;
    // 0x24dd5c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24dd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24dd60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24dd60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24dd64: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24dd68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd6c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24dd70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd74: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dd78: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24dd7c: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24dd80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd84: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24dd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24dd88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dd88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dd8c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dd90: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dd94: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24dd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24dd98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dd98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dd9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24dda0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dda4: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x24dda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24dda8: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24DDA8u;
    SET_GPR_U32(ctx, 31, 0x24DDB0u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24DDA8u, 0x24DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDB0u;
label_24ddb0:
    // 0x24ddb0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24ddb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ddb4: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24ddb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24ddb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ddb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ddbc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24ddc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24ddc4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24ddc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24ddcc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24ddccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24ddd0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24ddd4: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24ddd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24ddd8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dddc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24dddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24dde0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24dde0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24dde4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24dde8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24dde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24ddec: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24ddecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ddf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ddf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ddf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24ddf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24ddfc: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x24ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
label_24de00:
    // 0x24de00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x24de00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24de04: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24de04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24de08: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24de08u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24de0c:
    // 0x24de0c: 0x0  nop
    ctx->pc = 0x24de0cu;
    // NOP
    // 0x24de10: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24de10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24de14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24de14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24de18: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x24de18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24de1c: 0x1440ff8d  bnez        $v0, . + 4 + (-0x73 << 2)
    ctx->pc = 0x24DE1Cu;
    {
        const bool branch_taken_0x24de1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24de1c) {
            ctx->pc = 0x24DC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc54;
        }
    }
    ctx->pc = 0x24DE24u;
    // 0x24de24: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x24de24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24de28: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24de28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24de2c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24de2cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_24de30:
    // 0x24de30: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24de30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24de34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24de34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24de38: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x24de38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x24de3c: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x24DE3Cu;
    {
        const bool branch_taken_0x24de3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24de3c) {
            ctx->pc = 0x24DC44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc44;
        }
    }
    ctx->pc = 0x24DE44u;
    // 0x24de44: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24de44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24de48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24de48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24de4c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24de4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24de50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24de54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24de54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24de58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24de58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24de5c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24de60: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24de60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24de64: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24de68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24de68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24de6c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24de70: 0x8c44006c  lw          $a0, 0x6C($v0)
    ctx->pc = 0x24de70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24de74: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24DE74u;
    SET_GPR_U32(ctx, 31, 0x24DE7Cu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24DE74u, 0x24DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE7Cu;
label_24de7c:
    // 0x24de7c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24de7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24de80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24de80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24de84: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24de84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24de88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24de8c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24de90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24de90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24de94: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24de94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24de98: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24de98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24de9c: 0x24425680  addiu       $v0, $v0, 0x5680
    ctx->pc = 0x24de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x24dea0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x24dea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dea4: 0xc0936d8  jal         func_24DB60
    ctx->pc = 0x24DEA4u;
    SET_GPR_U32(ctx, 31, 0x24DEACu);
    ctx->pc = 0x24DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB60u, 0x24DEA4u, 0x24DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEACu;
label_24deac:
    // 0x24deac: 0x0  nop
    ctx->pc = 0x24deacu;
    // NOP
    // 0x24deb0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x24deb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24deb4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x24deb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24deb8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24deb8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_24debc:
    // 0x24debc: 0x0  nop
    ctx->pc = 0x24debcu;
    // NOP
    // 0x24dec0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24dec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24dec4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24dec4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24dec8: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x24dec8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x24decc: 0x1460ff4c  bnez        $v1, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x24DECCu;
    {
        const bool branch_taken_0x24decc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24decc) {
            ctx->pc = 0x24DC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc00;
        }
    }
    ctx->pc = 0x24DED4u;
    // 0x24ded4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24ded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24ded8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24ded8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dedc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24dedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24dee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dee4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x24dee4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x24DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DEF0u;
}
