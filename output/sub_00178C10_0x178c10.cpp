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

// Function: sub_00178C10
// Address: 0x178c10 - 0x178ec0
void sub_00178C10_0x178c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178C10_0x178c10");
#endif

    switch (ctx->pc) {
        case 0x178ce0u: goto label_178ce0;
        case 0x178cf8u: goto label_178cf8;
        case 0x178d98u: goto label_178d98;
        case 0x178db8u: goto label_178db8;
        case 0x178e40u: goto label_178e40;
        case 0x178e5cu: goto label_178e5c;
        default: break;
    }

    ctx->pc = 0x178c10u;

    // 0x178c10: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x178c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x178c14: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x178c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x178c18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x178c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x178c1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x178c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x178c20: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x178c20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c24: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x178c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x178c28: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x178c28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x178c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x178c30: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x178c30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x178c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x178c38: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x178c38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x178c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x178c40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x178c40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x178c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178c48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x178c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178c50: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x178c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x178c54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178c58: 0xa8c3c  dsll32      $s1, $t2, 16
    ctx->pc = 0x178c58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 10) << (32 + 16));
    // 0x178c5c: 0x978291e4  lhu         $v0, -0x6E1C($gp)
    ctx->pc = 0x178c5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x178c60: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x178c60u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x178c64: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x178c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x178c68: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x178c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178c6c: 0xa7a200a0  sh          $v0, 0xA0($sp)
    ctx->pc = 0x178c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 2));
    // 0x178c70: 0x8f8291e0  lw          $v0, -0x6E20($gp)
    ctx->pc = 0x178c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x178c74: 0xa78591e4  sh          $a1, -0x6E1C($gp)
    ctx->pc = 0x178c74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 5));
    // 0x178c78: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x178c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x178c7c: 0x8f8291dc  lw          $v0, -0x6E24($gp)
    ctx->pc = 0x178c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x178c80: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x178c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x178c84: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x178c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x178c88: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x178c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x178c8c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x178c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x178c90: 0xaf8491d8  sw          $a0, -0x6E28($gp)
    ctx->pc = 0x178c90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 4));
    // 0x178c94: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x178c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x178c98: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x178c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x178c9c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178C9Cu;
    {
        const bool branch_taken_0x178c9c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C9Cu;
        // 0x178ca0: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178c9c) {
            ctx->pc = 0x178CACu;
            goto label_178cac;
        }
    }
    ctx->pc = 0x178CA4u;
    // 0x178ca4: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x178ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x178ca8: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x178ca8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_178cac:
    // 0x178cac: 0xa7a200f6  sh          $v0, 0xF6($sp)
    ctx->pc = 0x178cacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 246), (uint16_t)GPR_U32(ctx, 2));
    // 0x178cb0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x178cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x178cb4: 0x8c22fcf0  lw          $v0, -0x310($at)
    ctx->pc = 0x178cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BFCF0u));
    // 0x178cb8: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x178cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x178cbc: 0x2610fa48  addiu       $s0, $s0, -0x5B8
    ctx->pc = 0x178cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965832));
    // 0x178cc0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x178cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x178cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x178cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ccc: 0x27a700f8  addiu       $a3, $sp, 0xF8
    ctx->pc = 0x178cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x178cd0: 0x27a800fa  addiu       $t0, $sp, 0xFA
    ctx->pc = 0x178cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 250));
    // 0x178cd4: 0xaf9091e0  sw          $s0, -0x6E20($gp)
    ctx->pc = 0x178cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 16));
    // 0x178cd8: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x178CD8u;
    SET_GPR_U32(ctx, 31, 0x178CE0u);
    ctx->pc = 0x178CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178CD8u;
    // 0x178cdc: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x178CD8u, 0x178CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178CE0u;
label_178ce0:
    // 0x178ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ce4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x178ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x178ce8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x178ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178cec: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x178cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x178cf0: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x178CF0u;
    SET_GPR_U32(ctx, 31, 0x178CF8u);
    ctx->pc = 0x178CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178CF0u;
    // 0x178cf4: 0x27a800fe  addiu       $t0, $sp, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x178CF0u, 0x178CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178CF8u;
label_178cf8:
    // 0x178cf8: 0x87a200fc  lh          $v0, 0xFC($sp)
    ctx->pc = 0x178cf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x178cfc: 0x87a400f8  lh          $a0, 0xF8($sp)
    ctx->pc = 0x178cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x178d00: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x178d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x178d04: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x178d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x178d08: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178D08u;
    {
        const bool branch_taken_0x178d08 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D08u;
        // 0x178d0c: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178d08) {
            ctx->pc = 0x178D18u;
            goto label_178d18;
        }
    }
    ctx->pc = 0x178D10u;
    // 0x178d10: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x178d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x178d14: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x178d14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_178d18:
    // 0x178d18: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x178d18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178d1c: 0x32d000ff  andi        $s0, $s6, 0xFF
    ctx->pc = 0x178d1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x178d20: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x178d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x178d24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x178D24u;
    {
        const bool branch_taken_0x178d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D24u;
        // 0x178d28: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178d24) {
            ctx->pc = 0x178DBCu;
            goto label_178dbc;
        }
    }
    ctx->pc = 0x178D2Cu;
    // 0x178d2c: 0x2641823  subu        $v1, $s3, $a0
    ctx->pc = 0x178d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x178d30: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x178d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x178d34: 0xa7a300f8  sh          $v1, 0xF8($sp)
    ctx->pc = 0x178d34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 248), (uint16_t)GPR_U32(ctx, 3));
    // 0x178d38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x178d38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x178d3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x178d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178d40: 0x87a600fa  lh          $a2, 0xFA($sp)
    ctx->pc = 0x178d40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 250)));
    // 0x178d44: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x178d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x178d48: 0x87a500f8  lh          $a1, 0xF8($sp)
    ctx->pc = 0x178d48u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x178d4c: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x178d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x178d50: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x178d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x178d54: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x178d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x178d58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x178d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178d5c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x178d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x178d60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x178d60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178d64: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x178d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x178d68: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x178d68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178d6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x178d6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178d70: 0x2a61023  subu        $v0, $s5, $a2
    ctx->pc = 0x178d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x178d74: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x178d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x178d78: 0xa7a200fa  sh          $v0, 0xFA($sp)
    ctx->pc = 0x178d78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 250), (uint16_t)GPR_U32(ctx, 2));
    // 0x178d7c: 0x1010  mfhi        $v0
    ctx->pc = 0x178d7cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x178d80: 0x87a600fa  lh          $a2, 0xFA($sp)
    ctx->pc = 0x178d80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 250)));
    // 0x178d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178d88: 0x21023  negu        $v0, $v0
    ctx->pc = 0x178d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x178d8c: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x178d8cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178d90: 0xc05b840  jal         func_16E100
    ctx->pc = 0x178D90u;
    SET_GPR_U32(ctx, 31, 0x178D98u);
    ctx->pc = 0x178D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178D90u;
    // 0x178d94: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E100u, 0x178D90u, 0x178D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178D98u;
label_178d98:
    // 0x178d98: 0x87a500f8  lh          $a1, 0xF8($sp)
    ctx->pc = 0x178d98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x178d9c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178d9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178da0: 0x87a600fa  lh          $a2, 0xFA($sp)
    ctx->pc = 0x178da0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 250)));
    // 0x178da4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x178da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178da8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x178da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178dac: 0x24080016  addiu       $t0, $zero, 0x16
    ctx->pc = 0x178dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x178db0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x178DB0u;
    SET_GPR_U32(ctx, 31, 0x178DB8u);
    ctx->pc = 0x178DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178DB0u;
    // 0x178db4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x178DB0u, 0x178DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178DB8u;
label_178db8:
    // 0x178db8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178db8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178dbc:
    // 0x178dbc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x178dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x178dc0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x178DC0u;
    {
        const bool branch_taken_0x178dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178DC0u;
        // 0x178dc4: 0x17143c  dsll32      $v0, $s7, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178dc0) {
            ctx->pc = 0x178E60u;
            goto label_178e60;
        }
    }
    ctx->pc = 0x178DC8u;
    // 0x178dc8: 0x87a500fe  lh          $a1, 0xFE($sp)
    ctx->pc = 0x178dc8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x178dcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x178dccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x178dd0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x178dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x178dd4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x178dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x178dd8: 0x87aa00fc  lh          $t2, 0xFC($sp)
    ctx->pc = 0x178dd8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x178ddc: 0x23300  sll         $a2, $v0, 12
    ctx->pc = 0x178ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x178de0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x178de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178de4: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x178de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x178de8: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x178de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x178dec: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x178decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x178df0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x178df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178df4: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x178df4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x178df8: 0x2a52823  subu        $a1, $s5, $a1
    ctx->pc = 0x178df8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x178dfc: 0xa7a500fe  sh          $a1, 0xFE($sp)
    ctx->pc = 0x178dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 254), (uint16_t)GPR_U32(ctx, 5));
    // 0x178e00: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x178e00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x178e04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x178e04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178e08: 0x26a1023  subu        $v0, $s3, $t2
    ctx->pc = 0x178e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 10)));
    // 0x178e0c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x178e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x178e10: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x178e10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178e14: 0xa7a200fc  sh          $v0, 0xFC($sp)
    ctx->pc = 0x178e14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 252), (uint16_t)GPR_U32(ctx, 2));
    // 0x178e18: 0x1010  mfhi        $v0
    ctx->pc = 0x178e18u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x178e1c: 0x87a500fc  lh          $a1, 0xFC($sp)
    ctx->pc = 0x178e1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x178e20: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x178e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x178e24: 0x87a600fe  lh          $a2, 0xFE($sp)
    ctx->pc = 0x178e24u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x178e28: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x178e28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x178e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x178e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178e30: 0x21023  negu        $v0, $v0
    ctx->pc = 0x178e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x178e34: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x178e34u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178e38: 0xc05b840  jal         func_16E100
    ctx->pc = 0x178E38u;
    SET_GPR_U32(ctx, 31, 0x178E40u);
    ctx->pc = 0x178E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178E38u;
    // 0x178e3c: 0xb5c3f  dsra32      $t3, $t3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E100u, 0x178E38u, 0x178E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178E40u;
label_178e40:
    // 0x178e40: 0x87a500fc  lh          $a1, 0xFC($sp)
    ctx->pc = 0x178e40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x178e44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x178e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178e48: 0x87a600fe  lh          $a2, 0xFE($sp)
    ctx->pc = 0x178e48u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x178e4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178e50: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x178e50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x178e54: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x178E54u;
    SET_GPR_U32(ctx, 31, 0x178E5Cu);
    ctx->pc = 0x178E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178E54u;
    // 0x178e58: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x178E54u, 0x178E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178E5Cu;
label_178e5c:
    // 0x178e5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x178e5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178e60:
    // 0x178e60: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x178e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x178e64: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x178e64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x178e68: 0xaf8391d8  sw          $v1, -0x6E28($gp)
    ctx->pc = 0x178e68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 3));
    // 0x178e6c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x178e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x178e70: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x178e70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x178e74: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x178e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178e78: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x178e78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
    // 0x178e7c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x178e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x178e80: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x178e80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x178e84: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x178e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x178e88: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x178e88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x178e8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x178e8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x178e90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x178e90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x178e94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x178e94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x178e98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x178e98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178e9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x178e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178ea0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178ea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178ea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178eac: 0x3e00008  jr          $ra
    ctx->pc = 0x178EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178EACu;
        // 0x178eb0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178EB4u;
    // 0x178eb4: 0x0  nop
    ctx->pc = 0x178eb4u;
    // NOP
    // 0x178eb8: 0x0  nop
    ctx->pc = 0x178eb8u;
    // NOP
    // 0x178ebc: 0x0  nop
    ctx->pc = 0x178ebcu;
    // NOP
    ctx->pc = 0x178ec0u;
}
