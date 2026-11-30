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

// Function: sub_00228C30
// Address: 0x228c30 - 0x228ed0
void sub_00228C30_0x228c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228C30_0x228c30");
#endif

    switch (ctx->pc) {
        case 0x228c6cu: goto label_228c6c;
        case 0x228c78u: goto label_228c78;
        case 0x228e18u: goto label_228e18;
        case 0x228e20u: goto label_228e20;
        case 0x228e44u: goto label_228e44;
        default: break;
    }

    ctx->pc = 0x228c30u;

    // 0x228c30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x228c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x228c34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x228c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x228c38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x228c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x228c3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x228c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x228c40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x228c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x228c44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x228c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x228c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x228c4c: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x228c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x228c50: 0xa7a50070  sh          $a1, 0x70($sp)
    ctx->pc = 0x228c50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 5));
    // 0x228c54: 0xa7a60080  sh          $a2, 0x80($sp)
    ctx->pc = 0x228c54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 6));
    // 0x228c58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x228c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c5c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x228c5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x228c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c64: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x228C64u;
    {
        const bool branch_taken_0x228c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228c64) {
            ctx->pc = 0x228E6Cu;
            goto label_228e6c;
        }
    }
    ctx->pc = 0x228C6Cu;
label_228c6c:
    // 0x228c6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x228c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c70: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x228C70u;
    SET_GPR_U32(ctx, 31, 0x228C78u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x228C70u, 0x228C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228C78u;
label_228c78:
    // 0x228c78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c7c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x228c7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x228c80: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228c84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228c84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228c88: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x228C88u;
    {
        const bool branch_taken_0x228c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228c88) {
            ctx->pc = 0x228E60u;
            goto label_228e60;
        }
    }
    ctx->pc = 0x228C90u;
    // 0x228c90: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228c94: 0x84420040  lh          $v0, 0x40($v0)
    ctx->pc = 0x228c94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x228c98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228c9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228c9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228ca0: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x228CA0u;
    {
        const bool branch_taken_0x228ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228ca0) {
            ctx->pc = 0x228E60u;
            goto label_228e60;
        }
    }
    ctx->pc = 0x228CA8u;
    // 0x228ca8: 0x92020054  lbu         $v0, 0x54($s0)
    ctx->pc = 0x228ca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x228cac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228cb0: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x228CB0u;
    {
        const bool branch_taken_0x228cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228cb0) {
            ctx->pc = 0x228E60u;
            goto label_228e60;
        }
    }
    ctx->pc = 0x228CB8u;
    // 0x228cb8: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228cbc: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x228cbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x228cc0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x228cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228cc4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x228cc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228cc8: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x228cc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228ccc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228cd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228cd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228cd4: 0x14620062  bne         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x228CD4u;
    {
        const bool branch_taken_0x228cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228cd4) {
            ctx->pc = 0x228E60u;
            goto label_228e60;
        }
    }
    ctx->pc = 0x228CDCu;
    // 0x228cdc: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228ce0: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x228ce0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x228ce4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x228ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228ce8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x228ce8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228cec: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x228cecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x228cf0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228cf4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228cf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228cf8: 0x14620059  bne         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x228CF8u;
    {
        const bool branch_taken_0x228cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228cf8) {
            ctx->pc = 0x228E60u;
            goto label_228e60;
        }
    }
    ctx->pc = 0x228D00u;
    // 0x228d00: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x228d00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x228d04: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d08: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x228d08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x228d0c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d10: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x228d10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x228d14: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228d18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228d18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228d1c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x228d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x228d20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x228d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x228d24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x228d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x228d28: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d2c: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x228d2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x228d30: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228d34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228d34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228d38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x228d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x228d3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x228d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x228d40: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d44: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228d48: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x228d48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x228d4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x228d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x228d50: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d54: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228d58: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x228d58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x228d5c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x228d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x228d60: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d64: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228d68: 0xa4430036  sh          $v1, 0x36($v0)
    ctx->pc = 0x228d68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x228d6c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d70: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228d74: 0xa4400038  sh          $zero, 0x38($v0)
    ctx->pc = 0x228d74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x228d78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228d7c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d80: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228d84: 0xa443003a  sh          $v1, 0x3A($v0)
    ctx->pc = 0x228d84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x228d88: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x228d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x228d8c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228d90: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228d94: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x228d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x228d98: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x228d98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x228d9c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x228d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x228da0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228da4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228da8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x228da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x228dac: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x228dacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x228db0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228db4: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x228db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x228db8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228dbc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x228dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x228dc0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x228DC0u;
    {
        const bool branch_taken_0x228dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228dc0) {
            ctx->pc = 0x228E20u;
            goto label_228e20;
        }
    }
    ctx->pc = 0x228DC8u;
    // 0x228dc8: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228dcc: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228dd0: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x228dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x228dd4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x228DD4u;
    {
        const bool branch_taken_0x228dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228dd4) {
            ctx->pc = 0x228E44u;
            goto label_228e44;
        }
    }
    ctx->pc = 0x228DDCu;
    // 0x228ddc: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228de0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228de4: 0x8c520024  lw          $s2, 0x24($v0)
    ctx->pc = 0x228de4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x228de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228dec: 0xa2420058  sb          $v0, 0x58($s2)
    ctx->pc = 0x228decu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x228df0: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228df4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228df8: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x228df8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x228dfc: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x228dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228e00: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228e04: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x228e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x228e08: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x228e08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x228e0c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x228e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x228e10: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x228E10u;
    SET_GPR_U32(ctx, 31, 0x228E18u);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x228E10u, 0x228E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E18u;
label_228e18:
    // 0x228e18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x228E18u;
    {
        const bool branch_taken_0x228e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228e18) {
            ctx->pc = 0x228E44u;
            goto label_228e44;
        }
    }
    ctx->pc = 0x228E20u;
label_228e20:
    // 0x228e20: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228e24: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x228e24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x228e28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228e2c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x228e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x228e30: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x228E30u;
    {
        const bool branch_taken_0x228e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228e30) {
            ctx->pc = 0x228E44u;
            goto label_228e44;
        }
    }
    ctx->pc = 0x228E38u;
    // 0x228e38: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x228e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x228e3c: 0xc08256c  jal         func_2095B0
    ctx->pc = 0x228E3Cu;
    SET_GPR_U32(ctx, 31, 0x228E44u);
    ctx->pc = 0x2095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095B0u, 0x228E3Cu, 0x228E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E44u;
label_228e44:
    // 0x228e44: 0x0  nop
    ctx->pc = 0x228e44u;
    // NOP
    // 0x228e48: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x228e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x228e4c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228e50: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x228e50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x228e54: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x228e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x228e58: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x228e58u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228e5c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x228e5cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_228e60:
    // 0x228e60: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x228e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x228e64: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x228e64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228e68: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x228e68u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_228e6c:
    // 0x228e6c: 0x0  nop
    ctx->pc = 0x228e6cu;
    // NOP
    // 0x228e70: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x228e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x228e74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228e74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228e78: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x228e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x228e7c: 0x1440ff7b  bnez        $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x228E7Cu;
    {
        const bool branch_taken_0x228e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228e7c) {
            ctx->pc = 0x228C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228c6c;
        }
    }
    ctx->pc = 0x228E84u;
    // 0x228e84: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x228e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x228e88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228e88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228e8c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x228E8Cu;
    {
        const bool branch_taken_0x228e8c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x228e8c) {
            ctx->pc = 0x228EA0u;
            goto label_228ea0;
        }
    }
    ctx->pc = 0x228E94u;
    // 0x228e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228e98: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x228e98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228e9c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x228e9cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_228ea0:
    // 0x228ea0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x228ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228ea4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x228ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x228ea8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x228ea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228eac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x228eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228eb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x228eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228eb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x228eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228eb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x228eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228ebc: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x228ebcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x228ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x228EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228EC8u;
    // 0x228ec8: 0x0  nop
    ctx->pc = 0x228ec8u;
    // NOP
    // 0x228ecc: 0x0  nop
    ctx->pc = 0x228eccu;
    // NOP
    ctx->pc = 0x228ed0u;
}
