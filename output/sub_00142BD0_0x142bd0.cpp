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

// Function: sub_00142BD0
// Address: 0x142bd0 - 0x142e10
void sub_00142BD0_0x142bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142BD0_0x142bd0");
#endif

    switch (ctx->pc) {
        case 0x142c08u: goto label_142c08;
        case 0x142c50u: goto label_142c50;
        default: break;
    }

    ctx->pc = 0x142bd0u;

    // 0x142bd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x142bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x142bd4: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x142bd4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x142bd8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x142bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x142bdc: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x142bdcu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142be0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x142be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x142be4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x142be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x142be8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x142be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x142bec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x142becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x142bf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x142bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x142bf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x142bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x142bf8: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142BF8u;
    {
        const bool branch_taken_0x142bf8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x142BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BF8u;
        // 0x142bfc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142bf8) {
            ctx->pc = 0x142C08u;
            goto label_142c08;
        }
    }
    ctx->pc = 0x142C00u;
    // 0x142c00: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x142C00u;
    {
        const bool branch_taken_0x142c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C00u;
        // 0x142c04: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142c00) {
            ctx->pc = 0x142DE4u;
            goto label_142de4;
        }
    }
    ctx->pc = 0x142C08u;
label_142c08:
    // 0x142c08: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x142c08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x142c0c: 0x10200073  beqz        $at, . + 4 + (0x73 << 2)
    ctx->pc = 0x142C0Cu;
    {
        const bool branch_taken_0x142c0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x142C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C0Cu;
        // 0x142c10: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142c0c) {
            ctx->pc = 0x142DDCu;
            goto label_142ddc;
        }
    }
    ctx->pc = 0x142C14u;
    // 0x142c14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x142c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142c18: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x142c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x142c1c: 0x18183c  dsll32      $v1, $t8, 0
    ctx->pc = 0x142c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) << (32 + 0));
    // 0x142c20: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x142c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x142c24: 0x340c8001  ori         $t4, $zero, 0x8001
    ctx->pc = 0x142c24u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x142c28: 0x3442ffe1  ori         $v0, $v0, 0xFFE1
    ctx->pc = 0x142c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65505);
    // 0x142c2c: 0x3c0b6400  lui         $t3, 0x6400
    ctx->pc = 0x142c2cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)25600 << 16));
    // 0x142c30: 0x436825  or          $t5, $v0, $v1
    ctx->pc = 0x142c30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x142c34: 0x24090156  addiu       $t1, $zero, 0x156
    ctx->pc = 0x142c34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x142c38: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x142c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x142c3c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x142c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x142c40: 0x344ad310  ori         $t2, $v0, 0xD310
    ctx->pc = 0x142c40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54032);
    // 0x142c44: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x142c44u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x142c48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x142c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x142c4c: 0x3414fffa  ori         $s4, $zero, 0xFFFA
    ctx->pc = 0x142c4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
label_142c50:
    // 0x142c50: 0xd08821  addu        $s1, $a2, $s0
    ctx->pc = 0x142c50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x142c54: 0x96320000  lhu         $s2, 0x0($s1)
    ctx->pc = 0x142c54u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x142c58: 0x17120004  bne         $t8, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x142C58u;
    {
        const bool branch_taken_0x142c58 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 18));
        if (branch_taken_0x142c58) {
            ctx->pc = 0x142C6Cu;
            goto label_142c6c;
        }
    }
    ctx->pc = 0x142C60u;
    // 0x142c60: 0x922e0014  lbu         $t6, 0x14($s1)
    ctx->pc = 0x142c60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x142c64: 0x132e0030  beq         $t9, $t6, . + 4 + (0x30 << 2)
    ctx->pc = 0x142C64u;
    {
        const bool branch_taken_0x142c64 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 14));
        if (branch_taken_0x142c64) {
            ctx->pc = 0x142D28u;
            goto label_142d28;
        }
    }
    ctx->pc = 0x142C6Cu;
label_142c6c:
    // 0x142c6c: 0x0  nop
    ctx->pc = 0x142c6cu;
    // NOP
    // 0x142c70: 0x324effff  andi        $t6, $s2, 0xFFFF
    ctx->pc = 0x142c70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x142c74: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x142c74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x142c78: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x142c78u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142c7c: 0xae7021  addu        $t6, $a1, $t6
    ctx->pc = 0x142c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x142c80: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x142c80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x142c84: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x142c84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x142c88: 0xddd80000  ld          $t8, 0x0($t6)
    ctx->pc = 0x142c88u;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x142c8c: 0xddd70008  ld          $s7, 0x8($t6)
    ctx->pc = 0x142c8cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x142c90: 0xddd60010  ld          $s6, 0x10($t6)
    ctx->pc = 0x142c90u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x142c94: 0xddd50018  ld          $s5, 0x18($t6)
    ctx->pc = 0x142c94u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x142c98: 0xfc980000  sd          $t8, 0x0($a0)
    ctx->pc = 0x142c98u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 24));
    // 0x142c9c: 0xfc970008  sd          $s7, 0x8($a0)
    ctx->pc = 0x142c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 23));
    // 0x142ca0: 0xfc960010  sd          $s6, 0x10($a0)
    ctx->pc = 0x142ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 22));
    // 0x142ca4: 0xfc950018  sd          $s5, 0x18($a0)
    ctx->pc = 0x142ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 21));
    // 0x142ca8: 0xddd70020  ld          $s7, 0x20($t6)
    ctx->pc = 0x142ca8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x142cac: 0xddd80028  ld          $t8, 0x28($t6)
    ctx->pc = 0x142cacu;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x142cb0: 0xddd60030  ld          $s6, 0x30($t6)
    ctx->pc = 0x142cb0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x142cb4: 0xddd50038  ld          $s5, 0x38($t6)
    ctx->pc = 0x142cb4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 14), 56)));
    // 0x142cb8: 0xfc970020  sd          $s7, 0x20($a0)
    ctx->pc = 0x142cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 23));
    // 0x142cbc: 0xfc980028  sd          $t8, 0x28($a0)
    ctx->pc = 0x142cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 24));
    // 0x142cc0: 0xfc960030  sd          $s6, 0x30($a0)
    ctx->pc = 0x142cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 22));
    // 0x142cc4: 0xfc950038  sd          $s5, 0x38($a0)
    ctx->pc = 0x142cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 21));
    // 0x142cc8: 0xddd50040  ld          $s5, 0x40($t6)
    ctx->pc = 0x142cc8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x142ccc: 0xddce0048  ld          $t6, 0x48($t6)
    ctx->pc = 0x142cccu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x142cd0: 0xfc950040  sd          $s5, 0x40($a0)
    ctx->pc = 0x142cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 21));
    // 0x142cd4: 0xfc8e0048  sd          $t6, 0x48($a0)
    ctx->pc = 0x142cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 14));
    // 0x142cd8: 0x922e0014  lbu         $t6, 0x14($s1)
    ctx->pc = 0x142cd8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x142cdc: 0x96380000  lhu         $t8, 0x0($s1)
    ctx->pc = 0x142cdcu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x142ce0: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x142CE0u;
    {
        const bool branch_taken_0x142ce0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CE0u;
        // 0x142ce4: 0x27240050  addiu       $a0, $t9, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142ce0) {
            ctx->pc = 0x142D1Cu;
            goto label_142d1c;
        }
    }
    ctx->pc = 0x142CE8u;
    // 0x142ce8: 0xdf2e0030  ld          $t6, 0x30($t9)
    ctx->pc = 0x142ce8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x142cec: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x142cecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x142cf0: 0xff2e0030  sd          $t6, 0x30($t9)
    ctx->pc = 0x142cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 25), 48), GPR_U64(ctx, 14));
    // 0x142cf4: 0x92550000  lbu         $s5, 0x0($s2)
    ctx->pc = 0x142cf4u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142cf8: 0xdf2e0030  ld          $t6, 0x30($t9)
    ctx->pc = 0x142cf8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x142cfc: 0x15a940  sll         $s5, $s5, 5
    ctx->pc = 0x142cfcu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
    // 0x142d00: 0x1d57025  or          $t6, $t6, $s5
    ctx->pc = 0x142d00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 21));
    // 0x142d04: 0xff2e0030  sd          $t6, 0x30($t9)
    ctx->pc = 0x142d04u;
    WRITE64(ADD32(GPR_U32(ctx, 25), 48), GPR_U64(ctx, 14));
    // 0x142d08: 0x92550000  lbu         $s5, 0x0($s2)
    ctx->pc = 0x142d08u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142d0c: 0xdf2e0030  ld          $t6, 0x30($t9)
    ctx->pc = 0x142d0cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x142d10: 0x15a980  sll         $s5, $s5, 6
    ctx->pc = 0x142d10u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x142d14: 0x1d57025  or          $t6, $t6, $s5
    ctx->pc = 0x142d14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 21));
    // 0x142d18: 0xff2e0030  sd          $t6, 0x30($t9)
    ctx->pc = 0x142d18u;
    WRITE64(ADD32(GPR_U32(ctx, 25), 48), GPR_U64(ctx, 14));
label_142d1c:
    // 0x142d1c: 0x0  nop
    ctx->pc = 0x142d1cu;
    // NOP
    // 0x142d20: 0x92590000  lbu         $t9, 0x0($s2)
    ctx->pc = 0x142d20u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142d24: 0x0  nop
    ctx->pc = 0x142d24u;
    // NOP
label_142d28:
    // 0x142d28: 0xac8c0000  sw          $t4, 0x0($a0)
    ctx->pc = 0x142d28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 12));
    // 0x142d2c: 0xac8b0004  sw          $t3, 0x4($a0)
    ctx->pc = 0x142d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 11));
    // 0x142d30: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x142d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x142d34: 0xac8a0008  sw          $t2, 0x8($a0)
    ctx->pc = 0x142d34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 10));
    // 0x142d38: 0x248e0010  addiu       $t6, $a0, 0x10
    ctx->pc = 0x142d38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x142d3c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x142d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x142d40: 0x1e8902a  slt         $s2, $t7, $t0
    ctx->pc = 0x142d40u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x142d44: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x142d44u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x142d48: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x142d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x142d4c: 0xa0830018  sb          $v1, 0x18($a0)
    ctx->pc = 0x142d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x142d50: 0xa0830019  sb          $v1, 0x19($a0)
    ctx->pc = 0x142d50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x142d54: 0xa083001a  sb          $v1, 0x1A($a0)
    ctx->pc = 0x142d54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x142d58: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x142d58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x142d5c: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x142d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x142d60: 0x9635000a  lhu         $s5, 0xA($s1)
    ctx->pc = 0x142d60u;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x142d64: 0xa4950020  sh          $s5, 0x20($a0)
    ctx->pc = 0x142d64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 21));
    // 0x142d68: 0x9635000c  lhu         $s5, 0xC($s1)
    ctx->pc = 0x142d68u;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x142d6c: 0xa4950022  sh          $s5, 0x22($a0)
    ctx->pc = 0x142d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 21));
    // 0x142d70: 0x84960020  lh          $s6, 0x20($a0)
    ctx->pc = 0x142d70u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x142d74: 0x8635000e  lh          $s5, 0xE($s1)
    ctx->pc = 0x142d74u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x142d78: 0x2d5a821  addu        $s5, $s6, $s5
    ctx->pc = 0x142d78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x142d7c: 0xa4950030  sh          $s5, 0x30($a0)
    ctx->pc = 0x142d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 21));
    // 0x142d80: 0x84960022  lh          $s6, 0x22($a0)
    ctx->pc = 0x142d80u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x142d84: 0x86350010  lh          $s5, 0x10($s1)
    ctx->pc = 0x142d84u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x142d88: 0x2d5a821  addu        $s5, $s6, $s5
    ctx->pc = 0x142d88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x142d8c: 0xa4950032  sh          $s5, 0x32($a0)
    ctx->pc = 0x142d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 21));
    // 0x142d90: 0x86350002  lh          $s5, 0x2($s1)
    ctx->pc = 0x142d90u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x142d94: 0x2b3a821  addu        $s5, $s5, $s3
    ctx->pc = 0x142d94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x142d98: 0xa4950028  sh          $s5, 0x28($a0)
    ctx->pc = 0x142d98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 21));
    // 0x142d9c: 0x86350004  lh          $s5, 0x4($s1)
    ctx->pc = 0x142d9cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x142da0: 0x26b57fff  addiu       $s5, $s5, 0x7FFF
    ctx->pc = 0x142da0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32767));
    // 0x142da4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x142da4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x142da8: 0xa495002a  sh          $s5, 0x2A($a0)
    ctx->pc = 0x142da8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 21));
    // 0x142dac: 0xac94002c  sw          $s4, 0x2C($a0)
    ctx->pc = 0x142dacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 20));
    // 0x142db0: 0x84960028  lh          $s6, 0x28($a0)
    ctx->pc = 0x142db0u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x142db4: 0x8635000e  lh          $s5, 0xE($s1)
    ctx->pc = 0x142db4u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x142db8: 0x2d5a821  addu        $s5, $s6, $s5
    ctx->pc = 0x142db8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x142dbc: 0xa4950038  sh          $s5, 0x38($a0)
    ctx->pc = 0x142dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 21));
    // 0x142dc0: 0x86310010  lh          $s1, 0x10($s1)
    ctx->pc = 0x142dc0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x142dc4: 0x8495002a  lh          $s5, 0x2A($a0)
    ctx->pc = 0x142dc4u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x142dc8: 0x2b18821  addu        $s1, $s5, $s1
    ctx->pc = 0x142dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x142dcc: 0xa491003a  sh          $s1, 0x3A($a0)
    ctx->pc = 0x142dccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 17));
    // 0x142dd0: 0xac94003c  sw          $s4, 0x3C($a0)
    ctx->pc = 0x142dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 20));
    // 0x142dd4: 0x1640ff9e  bnez        $s2, . + 4 + (-0x62 << 2)
    ctx->pc = 0x142DD4u;
    {
        const bool branch_taken_0x142dd4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x142DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DD4u;
        // 0x142dd8: 0x25c40030  addiu       $a0, $t6, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142dd4) {
            ctx->pc = 0x142C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142c50;
        }
    }
    ctx->pc = 0x142DDCu;
label_142ddc:
    // 0x142ddc: 0x0  nop
    ctx->pc = 0x142ddcu;
    // NOP
    // 0x142de0: 0x25c20030  addiu       $v0, $t6, 0x30
    ctx->pc = 0x142de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
label_142de4:
    // 0x142de4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x142de4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x142de8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x142de8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x142dec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x142decu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x142df0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x142df0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x142df4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x142df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142df8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x142df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142dfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x142dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142e00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142e04: 0x3e00008  jr          $ra
    ctx->pc = 0x142E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E04u;
        // 0x142e08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142E0Cu;
    // 0x142e0c: 0x0  nop
    ctx->pc = 0x142e0cu;
    // NOP
    ctx->pc = 0x142e10u;
}
