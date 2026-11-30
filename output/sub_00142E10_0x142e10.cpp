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

// Function: sub_00142E10
// Address: 0x142e10 - 0x143000
void sub_00142E10_0x142e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142E10_0x142e10");
#endif

    switch (ctx->pc) {
        case 0x142e2cu: goto label_142e2c;
        case 0x142e3cu: goto label_142e3c;
        default: break;
    }

    ctx->pc = 0x142e10u;

    // 0x142e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x142e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x142e14: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x142e14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x142e18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x142e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x142e1c: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142E1Cu;
    {
        const bool branch_taken_0x142e1c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x142E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E1Cu;
        // 0x142e20: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142e1c) {
            ctx->pc = 0x142E2Cu;
            goto label_142e2c;
        }
    }
    ctx->pc = 0x142E24u;
    // 0x142e24: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x142E24u;
    {
        const bool branch_taken_0x142e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E24u;
        // 0x142e28: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142e24) {
            ctx->pc = 0x143194u;
            return;
        }
    }
    ctx->pc = 0x142E2Cu;
label_142e2c:
    // 0x142e2c: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x142e2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x142e30: 0x102000d7  beqz        $at, . + 4 + (0xD7 << 2)
    ctx->pc = 0x142E30u;
    {
        const bool branch_taken_0x142e30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x142E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E30u;
        // 0x142e34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142e30) {
            ctx->pc = 0x143190u;
            return;
        }
    }
    ctx->pc = 0x142E38u;
    // 0x142e38: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x142e38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142e3c:
    // 0x142e3c: 0xcb6021  addu        $t4, $a2, $t3
    ctx->pc = 0x142e3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x142e40: 0x958e0000  lhu         $t6, 0x0($t4)
    ctx->pc = 0x142e40u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x142e44: 0xe6880  sll         $t5, $t6, 2
    ctx->pc = 0x142e44u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x142e48: 0xad6821  addu        $t5, $a1, $t5
    ctx->pc = 0x142e48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x142e4c: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x142e4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x142e50: 0x11a000ca  beqz        $t5, . + 4 + (0xCA << 2)
    ctx->pc = 0x142E50u;
    {
        const bool branch_taken_0x142e50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x142e50) {
            ctx->pc = 0x14317Cu;
            return;
        }
    }
    ctx->pc = 0x142E58u;
    // 0x142e58: 0x31c3ffff  andi        $v1, $t6, 0xFFFF
    ctx->pc = 0x142e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x142e5c: 0x15230004  bne         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x142E5Cu;
    {
        const bool branch_taken_0x142e5c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        if (branch_taken_0x142e5c) {
            ctx->pc = 0x142E70u;
            goto label_142e70;
        }
    }
    ctx->pc = 0x142E64u;
    // 0x142e64: 0x91830014  lbu         $v1, 0x14($t4)
    ctx->pc = 0x142e64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x142e68: 0x11430031  beq         $t2, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x142E68u;
    {
        const bool branch_taken_0x142e68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        if (branch_taken_0x142e68) {
            ctx->pc = 0x142F30u;
            goto label_142f30;
        }
    }
    ctx->pc = 0x142E70u;
label_142e70:
    // 0x142e70: 0xddb00000  ld          $s0, 0x0($t5)
    ctx->pc = 0x142e70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x142e74: 0xddaf0008  ld          $t7, 0x8($t5)
    ctx->pc = 0x142e74u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x142e78: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x142e78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142e7c: 0xddae0010  ld          $t6, 0x10($t5)
    ctx->pc = 0x142e7cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x142e80: 0x258a0014  addiu       $t2, $t4, 0x14
    ctx->pc = 0x142e80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
    // 0x142e84: 0xdda90018  ld          $t1, 0x18($t5)
    ctx->pc = 0x142e84u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x142e88: 0xfc900000  sd          $s0, 0x0($a0)
    ctx->pc = 0x142e88u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 16));
    // 0x142e8c: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x142e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x142e90: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x142e90u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x142e94: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x142e94u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x142e98: 0xddb00020  ld          $s0, 0x20($t5)
    ctx->pc = 0x142e98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x142e9c: 0xddaf0028  ld          $t7, 0x28($t5)
    ctx->pc = 0x142e9cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x142ea0: 0xddae0030  ld          $t6, 0x30($t5)
    ctx->pc = 0x142ea0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x142ea4: 0xdda90038  ld          $t1, 0x38($t5)
    ctx->pc = 0x142ea4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x142ea8: 0xfc900020  sd          $s0, 0x20($a0)
    ctx->pc = 0x142ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 16));
    // 0x142eac: 0xfc8f0028  sd          $t7, 0x28($a0)
    ctx->pc = 0x142eacu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
    // 0x142eb0: 0xfc8e0030  sd          $t6, 0x30($a0)
    ctx->pc = 0x142eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 14));
    // 0x142eb4: 0xfc890038  sd          $t1, 0x38($a0)
    ctx->pc = 0x142eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 9));
    // 0x142eb8: 0xddae0040  ld          $t6, 0x40($t5)
    ctx->pc = 0x142eb8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x142ebc: 0xdda90048  ld          $t1, 0x48($t5)
    ctx->pc = 0x142ebcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x142ec0: 0xfc8e0040  sd          $t6, 0x40($a0)
    ctx->pc = 0x142ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 14));
    // 0x142ec4: 0xfc890048  sd          $t1, 0x48($a0)
    ctx->pc = 0x142ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 9));
    // 0x142ec8: 0x918d0014  lbu         $t5, 0x14($t4)
    ctx->pc = 0x142ec8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x142ecc: 0x95890000  lhu         $t1, 0x0($t4)
    ctx->pc = 0x142eccu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x142ed0: 0x11a00014  beqz        $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x142ED0u;
    {
        const bool branch_taken_0x142ed0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x142ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142ED0u;
        // 0x142ed4: 0x24640050  addiu       $a0, $v1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142ed0) {
            ctx->pc = 0x142F24u;
            goto label_142f24;
        }
    }
    ctx->pc = 0x142ED8u;
    // 0x142ed8: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x142ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x142edc: 0xdc6f0030  ld          $t7, 0x30($v1)
    ctx->pc = 0x142edcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x142ee0: 0xd703c  dsll32      $t6, $t5, 0
    ctx->pc = 0x142ee0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) << (32 + 0));
    // 0x142ee4: 0x340dffff  ori         $t5, $zero, 0xFFFF
    ctx->pc = 0x142ee4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x142ee8: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x142ee8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x142eec: 0x35adffe1  ori         $t5, $t5, 0xFFE1
    ctx->pc = 0x142eecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65505);
    // 0x142ef0: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x142ef0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x142ef4: 0x1ed6824  and         $t5, $t7, $t5
    ctx->pc = 0x142ef4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x142ef8: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x142ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
    // 0x142efc: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x142efcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x142f00: 0xdc6d0030  ld          $t5, 0x30($v1)
    ctx->pc = 0x142f00u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x142f04: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x142f04u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x142f08: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x142f08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x142f0c: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x142f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
    // 0x142f10: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x142f10u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x142f14: 0xdc6d0030  ld          $t5, 0x30($v1)
    ctx->pc = 0x142f14u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x142f18: 0xe7180  sll         $t6, $t6, 6
    ctx->pc = 0x142f18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x142f1c: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x142f1cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x142f20: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x142f20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
label_142f24:
    // 0x142f24: 0x0  nop
    ctx->pc = 0x142f24u;
    // NOP
    // 0x142f28: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x142f28u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x142f2c: 0x0  nop
    ctx->pc = 0x142f2cu;
    // NOP
label_142f30:
    // 0x142f30: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x142f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x142f34: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x142f34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x142f38: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x142f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x142f3c: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x142f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x142f40: 0x3c103f80  lui         $s0, 0x3F80
    ctx->pc = 0x142f40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16256 << 16));
    // 0x142f44: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x142f44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x142f48: 0x258e0010  addiu       $t6, $t4, 0x10
    ctx->pc = 0x142f48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x142f4c: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x142f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x142f50: 0x346dd310  ori         $t5, $v1, 0xD310
    ctx->pc = 0x142f50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x142f54: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x142f54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x142f58: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x142f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x142f5c: 0x240d0156  addiu       $t5, $zero, 0x156
    ctx->pc = 0x142f5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x142f60: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x142f60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x142f64: 0xfc8d0010  sd          $t5, 0x10($a0)
    ctx->pc = 0x142f64u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 13));
    // 0x142f68: 0xa08f0018  sb          $t7, 0x18($a0)
    ctx->pc = 0x142f68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 15));
    // 0x142f6c: 0xa08f0019  sb          $t7, 0x19($a0)
    ctx->pc = 0x142f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 15));
    // 0x142f70: 0xa08f001a  sb          $t7, 0x1A($a0)
    ctx->pc = 0x142f70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 15));
    // 0x142f74: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x142f74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x142f78: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x142f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x142f7c: 0xac90001c  sw          $s0, 0x1C($a0)
    ctx->pc = 0x142f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 16));
    // 0x142f80: 0x91900014  lbu         $s0, 0x14($t4)
    ctx->pc = 0x142f80u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x142f84: 0x8598000a  lh          $t8, 0xA($t4)
    ctx->pc = 0x142f84u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 10)));
    // 0x142f88: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x142f88u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x142f8c: 0x3108021  addu        $s0, $t8, $s0
    ctx->pc = 0x142f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 16)));
    // 0x142f90: 0xa4900020  sh          $s0, 0x20($a0)
    ctx->pc = 0x142f90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 16));
    // 0x142f94: 0x91900014  lbu         $s0, 0x14($t4)
    ctx->pc = 0x142f94u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x142f98: 0x8598000c  lh          $t8, 0xC($t4)
    ctx->pc = 0x142f98u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x142f9c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x142f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x142fa0: 0x3108021  addu        $s0, $t8, $s0
    ctx->pc = 0x142fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 16)));
    // 0x142fa4: 0xa4900022  sh          $s0, 0x22($a0)
    ctx->pc = 0x142fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 16));
    // 0x142fa8: 0x91900014  lbu         $s0, 0x14($t4)
    ctx->pc = 0x142fa8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x142fac: 0x8599000e  lh          $t9, 0xE($t4)
    ctx->pc = 0x142facu;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 14)));
    // 0x142fb0: 0x8598000a  lh          $t8, 0xA($t4)
    ctx->pc = 0x142fb0u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 10)));
    // 0x142fb4: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x142fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x142fb8: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x142fb8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x142fbc: 0x2188021  addu        $s0, $s0, $t8
    ctx->pc = 0x142fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
    // 0x142fc0: 0xa4900030  sh          $s0, 0x30($a0)
    ctx->pc = 0x142fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 16));
    // 0x142fc4: 0x91980014  lbu         $t8, 0x14($t4)
    ctx->pc = 0x142fc4u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x142fc8: 0x85900010  lh          $s0, 0x10($t4)
    ctx->pc = 0x142fc8u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x142fcc: 0x8599000c  lh          $t9, 0xC($t4)
    ctx->pc = 0x142fccu;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x142fd0: 0x18c0c0  sll         $t8, $t8, 3
    ctx->pc = 0x142fd0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
    // 0x142fd4: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x142fd4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x142fd8: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x142fd8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x142fdc: 0xa4980032  sh          $t8, 0x32($a0)
    ctx->pc = 0x142fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 24));
    // 0x142fe0: 0x81980015  lb          $t8, 0x15($t4)
    ctx->pc = 0x142fe0u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 21)));
    // 0x142fe4: 0x130f0046  beq         $t8, $t7, . + 4 + (0x46 << 2)
    ctx->pc = 0x142FE4u;
    {
        const bool branch_taken_0x142fe4 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 15));
        ctx->pc = 0x142FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142FE4u;
        // 0x142fe8: 0x258d000e  addiu       $t5, $t4, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142fe4) {
            ctx->pc = 0x143100u;
            return;
        }
    }
    ctx->pc = 0x142FECu;
    // 0x142fec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x142fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142ff0: 0x1304001f  beq         $t8, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x142FF0u;
    {
        const bool branch_taken_0x142ff0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 4));
        if (branch_taken_0x142ff0) {
            ctx->pc = 0x143070u;
            return;
        }
    }
    ctx->pc = 0x142FF8u;
    // 0x142ff8: 0x13000003  beqz        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x142FF8u;
    {
        const bool branch_taken_0x142ff8 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x142ff8) {
            ctx->pc = 0x143008u;
            return;
        }
    }
    ctx->pc = 0x143000u;
}
