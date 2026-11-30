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

// Function: sub_00209A60
// Address: 0x209a60 - 0x20a1a0
void sub_00209A60_0x209a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209A60_0x209a60");
#endif

    switch (ctx->pc) {
        case 0x209a78u: goto label_209a78;
        case 0x209ab0u: goto label_209ab0;
        case 0x209c88u: goto label_209c88;
        case 0x209cdcu: goto label_209cdc;
        case 0x209d30u: goto label_209d30;
        case 0x20a0d8u: goto label_20a0d8;
        default: break;
    }

    ctx->pc = 0x209a60u;

    // 0x209a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x209a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x209a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x209a68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x209a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x209a6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x209a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209a70: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x209A70u;
    {
        const bool branch_taken_0x209a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209a70) {
            ctx->pc = 0x20A174u;
            goto label_20a174;
        }
    }
    ctx->pc = 0x209A78u;
label_209a78:
    // 0x209a78: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209a7c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209a80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209a84: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209a88: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209a8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209a90: 0x90430048  lbu         $v1, 0x48($v0)
    ctx->pc = 0x209a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x209a94: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x209A94u;
    {
        const bool branch_taken_0x209a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x209a94) {
            ctx->pc = 0x209AB0u;
            goto label_209ab0;
        }
    }
    ctx->pc = 0x209A9Cu;
    // 0x209a9c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x209a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x209aa0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x209aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x209aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x209aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209aa8: 0x100001b2  b           . + 4 + (0x1B2 << 2)
    ctx->pc = 0x209AA8u;
    {
        const bool branch_taken_0x209aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209aa8) {
            ctx->pc = 0x20A174u;
            goto label_20a174;
        }
    }
    ctx->pc = 0x209AB0u;
label_209ab0:
    // 0x209ab0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x209ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209ab4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209ab8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209abc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209ac0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ac4: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ac8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209acc: 0xa0440048  sb          $a0, 0x48($v0)
    ctx->pc = 0x209accu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x209ad0: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x209ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x209ad4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209ad8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209adc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209ae0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ae4: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ae8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209aec: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x209aecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x209af0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209af4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209af8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209afc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209b00: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209b04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209b08: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x209b08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x209b0c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209b10: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209b14: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209b18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209b1c: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209b20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209b24: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x209b24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x209b28: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209b2c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209b30: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209b34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209b38: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209b3c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209b40: 0xa4400008  sh          $zero, 0x8($v0)
    ctx->pc = 0x209b40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x209b44: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209b48: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x209b48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209b4c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x209b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x209b50: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209b54: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209b58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209b5c: 0xa440000a  sh          $zero, 0xA($v0)
    ctx->pc = 0x209b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x209b60: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209b64: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209b68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209b6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209b70: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209b78: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x209b78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x209b7c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209b80: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209b84: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209b88: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209b8c: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209b90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209b94: 0xa440000e  sh          $zero, 0xE($v0)
    ctx->pc = 0x209b94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x209b98: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x209b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x209b9c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209ba0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209ba4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209ba8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209bac: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209bb0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209bb4: 0xa4440010  sh          $a0, 0x10($v0)
    ctx->pc = 0x209bb4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x209bb8: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x209bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x209bbc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209bc0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209bc4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209bc8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209bcc: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209bd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209bd4: 0xa4440012  sh          $a0, 0x12($v0)
    ctx->pc = 0x209bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x209bd8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209bdc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209be0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209be4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209be8: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209bec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209bf0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x209bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x209bf4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x209bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x209bf8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209bfc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209c00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209c04: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209c08: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209c0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209c10: 0xa0440038  sb          $a0, 0x38($v0)
    ctx->pc = 0x209c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x209c14: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x209c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x209c18: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209c1c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209c20: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209c24: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209c28: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209c2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209c30: 0xa0440039  sb          $a0, 0x39($v0)
    ctx->pc = 0x209c30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 57), (uint8_t)GPR_U32(ctx, 4));
    // 0x209c34: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x209c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x209c38: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209c3c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209c40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209c44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209c48: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209c4c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209c50: 0xa044003a  sb          $a0, 0x3A($v0)
    ctx->pc = 0x209c50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 4));
    // 0x209c54: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x209c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x209c58: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x209c58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x209c5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x209c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209c60: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209c64: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209c68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209c6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209c70: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209c74: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209c78: 0x90620038  lbu         $v0, 0x38($v1)
    ctx->pc = 0x209c78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x209c7c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x209c7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209c80: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x209C80u;
    SET_GPR_U32(ctx, 31, 0x209C88u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x209C80u, 0x209C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209C88u;
label_209c88:
    // 0x209c88: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x209c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209c8c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209c90: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209c94: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209c98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209c9c: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ca0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209ca4: 0xa044003b  sb          $a0, 0x3B($v0)
    ctx->pc = 0x209ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x209ca8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x209ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x209cac: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x209cacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x209cb0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x209cb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209cb4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209cb8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209cbc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209cc0: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x209cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209cc4: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209cc8: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x209cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x209ccc: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x209cccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x209cd0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x209cd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209cd4: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x209CD4u;
    SET_GPR_U32(ctx, 31, 0x209CDCu);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x209CD4u, 0x209CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209CDCu;
label_209cdc:
    // 0x209cdc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x209cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209ce0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209ce4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209ce8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209cec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209cf0: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209cf8: 0xa044003c  sb          $a0, 0x3C($v0)
    ctx->pc = 0x209cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x209cfc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x209cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x209d00: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x209d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x209d04: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x209d04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209d08: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209d0c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209d10: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209d14: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209d18: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209d1c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209d20: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x209d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x209d24: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x209d24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209d28: 0xc0820b0  jal         func_2082C0
    ctx->pc = 0x209D28u;
    SET_GPR_U32(ctx, 31, 0x209D30u);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x209D28u, 0x209D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209D30u;
label_209d30:
    // 0x209d30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x209d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x209d34: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x209d34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209d38: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x209d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x209d3c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x209d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209d40: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x209d40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x209d44: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209d48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209d4c: 0xa062003d  sb          $v0, 0x3D($v1)
    ctx->pc = 0x209d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x209d50: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x209d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209d54: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209d58: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209d5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209d60: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209d64: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209d68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209d6c: 0xa444003e  sh          $a0, 0x3E($v0)
    ctx->pc = 0x209d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 4));
    // 0x209d70: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x209d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209d74: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209d78: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209d7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209d80: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209d84: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209d88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209d8c: 0xa4440040  sh          $a0, 0x40($v0)
    ctx->pc = 0x209d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x209d90: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x209d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209d94: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209d98: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209d9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209da0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209da4: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209da8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209dac: 0xa4440042  sh          $a0, 0x42($v0)
    ctx->pc = 0x209dacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 66), (uint16_t)GPR_U32(ctx, 4));
    // 0x209db0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209db4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209db8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209dbc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209dc0: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209dc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209dc8: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x209dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x209dcc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209dd0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209dd4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209dd8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ddc: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209de0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209de4: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x209de4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x209de8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209dec: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209decu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209df0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209df4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209df8: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209dfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e00: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x209e00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x209e04: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209e08: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209e0c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e10: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209e14: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209e18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e1c: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x209e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x209e20: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209e24: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209e28: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e2c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209e30: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e38: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x209e38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x209e3c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209e40: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209e44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e48: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209e4c: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e54: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x209e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x209e58: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209e5c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209e60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e64: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209e68: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209e6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e70: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x209e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x209e74: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209e78: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209e7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e80: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209e84: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209e88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e8c: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x209e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x209e90: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209e94: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209e98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209e9c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ea0: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209ea8: 0xa440004a  sh          $zero, 0x4A($v0)
    ctx->pc = 0x209ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 74), (uint16_t)GPR_U32(ctx, 0));
    // 0x209eac: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209eb0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209eb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209eb8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ebc: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209ec4: 0xa440004c  sh          $zero, 0x4C($v0)
    ctx->pc = 0x209ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x209ec8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209ecc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209ed0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209ed4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x209ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ed8: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209edc: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x209edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209ee0: 0xa440004e  sh          $zero, 0x4E($v0)
    ctx->pc = 0x209ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 78), (uint16_t)GPR_U32(ctx, 0));
    // 0x209ee4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209ee8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209eec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209ef0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ef4: 0x8f84944c  lw          $a0, -0x6BB4($gp)
    ctx->pc = 0x209ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ef8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x209ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x209efc: 0xa4400050  sh          $zero, 0x50($v0)
    ctx->pc = 0x209efcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 80), (uint16_t)GPR_U32(ctx, 0));
    // 0x209f00: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209f04: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209f08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209f10: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209f14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f18: 0xa4400044  sh          $zero, 0x44($v0)
    ctx->pc = 0x209f18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x209f1c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209f20: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209f24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f28: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209f2c: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209f30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f34: 0xa4400046  sh          $zero, 0x46($v0)
    ctx->pc = 0x209f34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x209f38: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209f3c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209f40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f44: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209f48: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f50: 0xac400054  sw          $zero, 0x54($v0)
    ctx->pc = 0x209f50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
    // 0x209f54: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209f58: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209f5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f60: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209f64: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209f68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f6c: 0xa4400058  sh          $zero, 0x58($v0)
    ctx->pc = 0x209f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x209f70: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x209f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x209f74: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209f78: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209f7c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209f80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209f84: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209f88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209f8c: 0xa044005a  sb          $a0, 0x5A($v0)
    ctx->pc = 0x209f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 4));
    // 0x209f90: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209f94: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209f98: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209f9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209fa0: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x209fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209fa4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x209fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209fa8: 0xa440005c  sh          $zero, 0x5C($v0)
    ctx->pc = 0x209fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x209fac: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x209facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209fb0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x209fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x209fb4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x209fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209fb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x209fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209fbc: 0x8f84944c  lw          $a0, -0x6BB4($gp)
    ctx->pc = 0x209fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209fc0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x209fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x209fc4: 0xa440005e  sh          $zero, 0x5E($v0)
    ctx->pc = 0x209fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 0));
    // 0x209fc8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209fcc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209fd0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209fd4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209fd8: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209fdc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x209fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209fe0: 0xa4800060  sh          $zero, 0x60($a0)
    ctx->pc = 0x209fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x209fe4: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x209fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x209fe8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x209fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x209fec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x209fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209ff0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x209ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x209ff4: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x209ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x209ff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209ffc: 0xa4400062  sh          $zero, 0x62($v0)
    ctx->pc = 0x209ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a000: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a004: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a008: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20a008u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a00c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20a00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a010: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a018: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x20a018u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x20a01c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x20a01cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a020: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x20a020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x20a024: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x20a024u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a028: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x20a028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a02c: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x20a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a030: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20a030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20a034: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x20a034u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x20a038: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x20a038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a03c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x20a03cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20a040: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x20a040u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20a044: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20a044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a048: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a050: 0xac400068  sw          $zero, 0x68($v0)
    ctx->pc = 0x20a050u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 0));
    // 0x20a054: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a058: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a05c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x20a05cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a060: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20a060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20a064: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a06c: 0xac400074  sw          $zero, 0x74($v0)
    ctx->pc = 0x20a06cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 0));
    // 0x20a070: 0x8f829448  lw          $v0, -0x6BB8($gp)
    ctx->pc = 0x20a070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939720)));
    // 0x20a074: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20A074u;
    {
        const bool branch_taken_0x20a074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a074) {
            ctx->pc = 0x20A0D8u;
            goto label_20a0d8;
        }
    }
    ctx->pc = 0x20A07Cu;
    // 0x20a07c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a080: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a084: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20a084u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a088: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x20a088u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a08c: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x20a08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a090: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x20a090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a094: 0xaf829448  sw          $v0, -0x6BB8($gp)
    ctx->pc = 0x20a094u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939720), GPR_U32(ctx, 2));
    // 0x20a098: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x20a098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a09c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x20a09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20a0a0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x20a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20a0a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20a0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a0a8: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a0ac: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x20a0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a0b0: 0xaca0006c  sw          $zero, 0x6C($a1)
    ctx->pc = 0x20a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 0));
    // 0x20a0b4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x20a0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a0b8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x20a0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20a0bc: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x20a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20a0c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a0c4: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a0cc: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x20a0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
    // 0x20a0d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20A0D0u;
    {
        const bool branch_taken_0x20a0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a0d0) {
            ctx->pc = 0x20A134u;
            goto label_20a134;
        }
    }
    ctx->pc = 0x20A0D8u;
label_20a0d8:
    // 0x20a0d8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a0dc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a0e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a0e4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x20a0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a0e8: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a0ec: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x20a0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20a0f0: 0x8f829444  lw          $v0, -0x6BBC($gp)
    ctx->pc = 0x20a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939716)));
    // 0x20a0f4: 0xac430070  sw          $v1, 0x70($v0)
    ctx->pc = 0x20a0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 3));
    // 0x20a0f8: 0x8f869444  lw          $a2, -0x6BBC($gp)
    ctx->pc = 0x20a0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939716)));
    // 0x20a0fc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a100: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a104: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20a104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a108: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x20a108u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a10c: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a110: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x20a110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20a114: 0xac86006c  sw          $a2, 0x6C($a0)
    ctx->pc = 0x20a114u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 6));
    // 0x20a118: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a11c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a120: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20a120u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a124: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20a124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a128: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a12c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a130: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x20a130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
label_20a134:
    // 0x20a134: 0x0  nop
    ctx->pc = 0x20a134u;
    // NOP
    // 0x20a138: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x20a138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a13c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x20a13cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20a140: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x20a140u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20a144: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20a144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a148: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a14c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a150: 0xaf829444  sw          $v0, -0x6BBC($gp)
    ctx->pc = 0x20a150u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939716), GPR_U32(ctx, 2));
    // 0x20a154: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20a154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a158: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20a158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20a15c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20a160: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x20a160u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20a164: 0x8f82944c  lw          $v0, -0x6BB4($gp)
    ctx->pc = 0x20a164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x20a168: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20a168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20a16c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20A16Cu;
    {
        const bool branch_taken_0x20a16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a16c) {
            ctx->pc = 0x20A18Cu;
            goto label_20a18c;
        }
    }
    ctx->pc = 0x20A174u;
label_20a174:
    // 0x20a174: 0x0  nop
    ctx->pc = 0x20a174u;
    // NOP
    // 0x20a178: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x20a178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20a17c: 0x288302bc  slti        $v1, $a0, 0x2BC
    ctx->pc = 0x20a17cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)700) ? 1 : 0);
    // 0x20a180: 0x1460fe3d  bnez        $v1, . + 4 + (-0x1C3 << 2)
    ctx->pc = 0x20A180u;
    {
        const bool branch_taken_0x20a180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a180) {
            ctx->pc = 0x209A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209a78;
        }
    }
    ctx->pc = 0x20A188u;
    // 0x20a188: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20a188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20a18c:
    // 0x20a18c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20a18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a190: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20a190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a194: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20a194u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20a198: 0x3e00008  jr          $ra
    ctx->pc = 0x20A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A1A0u;
}
