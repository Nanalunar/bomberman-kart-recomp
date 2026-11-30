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

// Function: sub_00235C00
// Address: 0x235c00 - 0x235d90
void sub_00235C00_0x235c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235C00_0x235c00");
#endif

    switch (ctx->pc) {
        case 0x235c20u: goto label_235c20;
        default: break;
    }

    ctx->pc = 0x235c00u;

    // 0x235c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x235c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x235c04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x235c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x235c08: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x235c08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x235c0c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x235c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x235c10: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x235c10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x235c14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x235c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235c18: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x235C18u;
    {
        const bool branch_taken_0x235c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235c18) {
            ctx->pc = 0x235D64u;
            goto label_235d64;
        }
    }
    ctx->pc = 0x235C20u;
label_235c20:
    // 0x235c20: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x235c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235c24: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235c24u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235c28: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x235c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x235c2c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x235c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235c30: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235c30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235c34: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x235c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x235c38: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x235c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x235c3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235c40: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x235c40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235c44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x235c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235c48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235c48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235c4c: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x235C4Cu;
    {
        const bool branch_taken_0x235c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x235c4c) {
            ctx->pc = 0x235D58u;
            goto label_235d58;
        }
    }
    ctx->pc = 0x235C54u;
    // 0x235c54: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x235c54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235c58: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x235c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235c5c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x235c5cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x235c60: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x235c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235c64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235c64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235c68: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x235c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x235c6c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x235c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235c70: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235c74: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x235c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x235c78: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x235c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x235c7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235c80: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x235c80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x235c84: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x235c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235c88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235c88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235c8c: 0x14a30032  bne         $a1, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x235C8Cu;
    {
        const bool branch_taken_0x235c8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x235c8c) {
            ctx->pc = 0x235D58u;
            goto label_235d58;
        }
    }
    ctx->pc = 0x235C94u;
    // 0x235c94: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x235c94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235c98: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x235c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235c9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x235c9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x235ca0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x235ca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235ca4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235ca4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235ca8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x235ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x235cac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x235cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235cb0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235cb4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x235cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x235cb8: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x235cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x235cbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235cc0: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x235cc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x235cc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x235cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235cc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235cc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235ccc: 0x14a30022  bne         $a1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x235CCCu;
    {
        const bool branch_taken_0x235ccc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x235ccc) {
            ctx->pc = 0x235D58u;
            goto label_235d58;
        }
    }
    ctx->pc = 0x235CD4u;
    // 0x235cd4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x235cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235cd8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235cd8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235cdc: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x235cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x235ce0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x235ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235ce4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235ce8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x235ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x235cec: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x235cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x235cf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235cf4: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x235cf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x235cf8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x235cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x235cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235d00: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x235D00u;
    {
        const bool branch_taken_0x235d00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x235d00) {
            ctx->pc = 0x235D58u;
            goto label_235d58;
        }
    }
    ctx->pc = 0x235D08u;
    // 0x235d08: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x235d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235d0c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x235d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235d10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235d10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235d14: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x235d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x235d18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x235d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235d1c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235d20: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x235d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x235d24: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x235d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x235d28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235d2c: 0xa465001c  sh          $a1, 0x1C($v1)
    ctx->pc = 0x235d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x235d30: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x235d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235d34: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x235d34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235d38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x235d38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x235d3c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x235d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x235d40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x235d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235d44: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x235d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235d48: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x235d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x235d4c: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x235d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x235d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x235d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x235d54: 0xa0650058  sb          $a1, 0x58($v1)
    ctx->pc = 0x235d54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 5));
label_235d58:
    // 0x235d58: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x235d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x235d5c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x235d5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x235d60: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x235d60u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_235d64:
    // 0x235d64: 0x0  nop
    ctx->pc = 0x235d64u;
    // NOP
    // 0x235d68: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x235d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x235d6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x235d6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x235d70: 0x28630032  slti        $v1, $v1, 0x32
    ctx->pc = 0x235d70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x235d74: 0x1460ffaa  bnez        $v1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x235D74u;
    {
        const bool branch_taken_0x235d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x235d74) {
            ctx->pc = 0x235C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235c20;
        }
    }
    ctx->pc = 0x235D7Cu;
    // 0x235d7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x235d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235d80: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x235d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x235d84: 0x3e00008  jr          $ra
    ctx->pc = 0x235D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235D8Cu;
    // 0x235d8c: 0x0  nop
    ctx->pc = 0x235d8cu;
    // NOP
    ctx->pc = 0x235d90u;
}
