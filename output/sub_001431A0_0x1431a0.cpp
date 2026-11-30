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

// Function: sub_001431A0
// Address: 0x1431a0 - 0x143540
void sub_001431A0_0x1431a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001431A0_0x1431a0");
#endif

    switch (ctx->pc) {
        case 0x1431bcu: goto label_1431bc;
        case 0x1431ccu: goto label_1431cc;
        case 0x143398u: goto label_143398;
        case 0x1434a0u: goto label_1434a0;
        default: break;
    }

    ctx->pc = 0x1431a0u;

    // 0x1431a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1431a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1431a4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1431a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1431a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1431a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1431ac: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1431ACu;
    {
        const bool branch_taken_0x1431ac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1431B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1431ACu;
        // 0x1431b0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1431ac) {
            ctx->pc = 0x1431BCu;
            goto label_1431bc;
        }
    }
    ctx->pc = 0x1431B4u;
    // 0x1431b4: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x1431B4u;
    {
        const bool branch_taken_0x1431b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1431B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1431B4u;
        // 0x1431b8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1431b4) {
            ctx->pc = 0x143534u;
            goto label_143534;
        }
    }
    ctx->pc = 0x1431BCu;
label_1431bc:
    // 0x1431bc: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x1431bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1431c0: 0x102000db  beqz        $at, . + 4 + (0xDB << 2)
    ctx->pc = 0x1431C0u;
    {
        const bool branch_taken_0x1431c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1431C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1431C0u;
        // 0x1431c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1431c0) {
            ctx->pc = 0x143530u;
            goto label_143530;
        }
    }
    ctx->pc = 0x1431C8u;
    // 0x1431c8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1431c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1431cc:
    // 0x1431cc: 0xcb6021  addu        $t4, $a2, $t3
    ctx->pc = 0x1431ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x1431d0: 0x958e0000  lhu         $t6, 0x0($t4)
    ctx->pc = 0x1431d0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1431d4: 0xe6880  sll         $t5, $t6, 2
    ctx->pc = 0x1431d4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1431d8: 0xad6821  addu        $t5, $a1, $t5
    ctx->pc = 0x1431d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x1431dc: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x1431dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1431e0: 0x11a000ce  beqz        $t5, . + 4 + (0xCE << 2)
    ctx->pc = 0x1431E0u;
    {
        const bool branch_taken_0x1431e0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1431e0) {
            ctx->pc = 0x14351Cu;
            goto label_14351c;
        }
    }
    ctx->pc = 0x1431E8u;
    // 0x1431e8: 0x31c3ffff  andi        $v1, $t6, 0xFFFF
    ctx->pc = 0x1431e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x1431ec: 0x15230004  bne         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1431ECu;
    {
        const bool branch_taken_0x1431ec = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        if (branch_taken_0x1431ec) {
            ctx->pc = 0x143200u;
            goto label_143200;
        }
    }
    ctx->pc = 0x1431F4u;
    // 0x1431f4: 0x91830014  lbu         $v1, 0x14($t4)
    ctx->pc = 0x1431f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x1431f8: 0x11430031  beq         $t2, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1431F8u;
    {
        const bool branch_taken_0x1431f8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        if (branch_taken_0x1431f8) {
            ctx->pc = 0x1432C0u;
            goto label_1432c0;
        }
    }
    ctx->pc = 0x143200u;
label_143200:
    // 0x143200: 0xddb00000  ld          $s0, 0x0($t5)
    ctx->pc = 0x143200u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143204: 0xddaf0008  ld          $t7, 0x8($t5)
    ctx->pc = 0x143204u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x143208: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x143208u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14320c: 0xddae0010  ld          $t6, 0x10($t5)
    ctx->pc = 0x14320cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x143210: 0x258a0014  addiu       $t2, $t4, 0x14
    ctx->pc = 0x143210u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
    // 0x143214: 0xdda90018  ld          $t1, 0x18($t5)
    ctx->pc = 0x143214u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x143218: 0xfc900000  sd          $s0, 0x0($a0)
    ctx->pc = 0x143218u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 16));
    // 0x14321c: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x14321cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x143220: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x143220u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x143224: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x143224u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x143228: 0xddb00020  ld          $s0, 0x20($t5)
    ctx->pc = 0x143228u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x14322c: 0xddaf0028  ld          $t7, 0x28($t5)
    ctx->pc = 0x14322cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x143230: 0xddae0030  ld          $t6, 0x30($t5)
    ctx->pc = 0x143230u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x143234: 0xdda90038  ld          $t1, 0x38($t5)
    ctx->pc = 0x143234u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x143238: 0xfc900020  sd          $s0, 0x20($a0)
    ctx->pc = 0x143238u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 16));
    // 0x14323c: 0xfc8f0028  sd          $t7, 0x28($a0)
    ctx->pc = 0x14323cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
    // 0x143240: 0xfc8e0030  sd          $t6, 0x30($a0)
    ctx->pc = 0x143240u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 14));
    // 0x143244: 0xfc890038  sd          $t1, 0x38($a0)
    ctx->pc = 0x143244u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 9));
    // 0x143248: 0xddae0040  ld          $t6, 0x40($t5)
    ctx->pc = 0x143248u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x14324c: 0xdda90048  ld          $t1, 0x48($t5)
    ctx->pc = 0x14324cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x143250: 0xfc8e0040  sd          $t6, 0x40($a0)
    ctx->pc = 0x143250u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 14));
    // 0x143254: 0xfc890048  sd          $t1, 0x48($a0)
    ctx->pc = 0x143254u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 9));
    // 0x143258: 0x918d0014  lbu         $t5, 0x14($t4)
    ctx->pc = 0x143258u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x14325c: 0x95890000  lhu         $t1, 0x0($t4)
    ctx->pc = 0x14325cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x143260: 0x11a00014  beqz        $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x143260u;
    {
        const bool branch_taken_0x143260 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x143264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143260u;
        // 0x143264: 0x24640050  addiu       $a0, $v1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143260) {
            ctx->pc = 0x1432B4u;
            goto label_1432b4;
        }
    }
    ctx->pc = 0x143268u;
    // 0x143268: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x143268u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14326c: 0xdc6f0030  ld          $t7, 0x30($v1)
    ctx->pc = 0x14326cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x143270: 0xd703c  dsll32      $t6, $t5, 0
    ctx->pc = 0x143270u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) << (32 + 0));
    // 0x143274: 0x340dffff  ori         $t5, $zero, 0xFFFF
    ctx->pc = 0x143274u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x143278: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x143278u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x14327c: 0x35adffe1  ori         $t5, $t5, 0xFFE1
    ctx->pc = 0x14327cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65505);
    // 0x143280: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x143280u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x143284: 0x1ed6824  and         $t5, $t7, $t5
    ctx->pc = 0x143284u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x143288: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x143288u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
    // 0x14328c: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x14328cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x143290: 0xdc6d0030  ld          $t5, 0x30($v1)
    ctx->pc = 0x143290u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x143294: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x143294u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x143298: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x143298u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x14329c: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x14329cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
    // 0x1432a0: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x1432a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1432a4: 0xdc6d0030  ld          $t5, 0x30($v1)
    ctx->pc = 0x1432a4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1432a8: 0xe7180  sll         $t6, $t6, 6
    ctx->pc = 0x1432a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1432ac: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1432acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1432b0: 0xfc6d0030  sd          $t5, 0x30($v1)
    ctx->pc = 0x1432b0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 13));
label_1432b4:
    // 0x1432b4: 0x0  nop
    ctx->pc = 0x1432b4u;
    // NOP
    // 0x1432b8: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x1432b8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1432bc: 0x0  nop
    ctx->pc = 0x1432bcu;
    // NOP
label_1432c0:
    // 0x1432c0: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x1432c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1432c4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1432c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1432c8: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1432c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1432cc: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x1432ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x1432d0: 0x3c103f80  lui         $s0, 0x3F80
    ctx->pc = 0x1432d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16256 << 16));
    // 0x1432d4: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1432d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1432d8: 0x258e0010  addiu       $t6, $t4, 0x10
    ctx->pc = 0x1432d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1432dc: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x1432dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x1432e0: 0x346dd310  ori         $t5, $v1, 0xD310
    ctx->pc = 0x1432e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x1432e4: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x1432e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x1432e8: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x1432e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1432ec: 0x240d0156  addiu       $t5, $zero, 0x156
    ctx->pc = 0x1432ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x1432f0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1432f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1432f4: 0xfc8d0010  sd          $t5, 0x10($a0)
    ctx->pc = 0x1432f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 13));
    // 0x1432f8: 0xa08f0018  sb          $t7, 0x18($a0)
    ctx->pc = 0x1432f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 15));
    // 0x1432fc: 0xa08f0019  sb          $t7, 0x19($a0)
    ctx->pc = 0x1432fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 15));
    // 0x143300: 0xa08f001a  sb          $t7, 0x1A($a0)
    ctx->pc = 0x143300u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 15));
    // 0x143304: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x143304u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x143308: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x143308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14330c: 0xac90001c  sw          $s0, 0x1C($a0)
    ctx->pc = 0x14330cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 16));
    // 0x143310: 0x91900014  lbu         $s0, 0x14($t4)
    ctx->pc = 0x143310u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x143314: 0x8598000a  lh          $t8, 0xA($t4)
    ctx->pc = 0x143314u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 10)));
    // 0x143318: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x143318u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x14331c: 0x3108021  addu        $s0, $t8, $s0
    ctx->pc = 0x14331cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 16)));
    // 0x143320: 0xa4900020  sh          $s0, 0x20($a0)
    ctx->pc = 0x143320u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 16));
    // 0x143324: 0x91900014  lbu         $s0, 0x14($t4)
    ctx->pc = 0x143324u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x143328: 0x8598000c  lh          $t8, 0xC($t4)
    ctx->pc = 0x143328u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x14332c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x14332cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x143330: 0x3108021  addu        $s0, $t8, $s0
    ctx->pc = 0x143330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 16)));
    // 0x143334: 0xa4900022  sh          $s0, 0x22($a0)
    ctx->pc = 0x143334u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 16));
    // 0x143338: 0x91900014  lbu         $s0, 0x14($t4)
    ctx->pc = 0x143338u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x14333c: 0x8599000e  lh          $t9, 0xE($t4)
    ctx->pc = 0x14333cu;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 14)));
    // 0x143340: 0x8598000a  lh          $t8, 0xA($t4)
    ctx->pc = 0x143340u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 10)));
    // 0x143344: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x143344u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x143348: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x143348u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x14334c: 0x2188021  addu        $s0, $s0, $t8
    ctx->pc = 0x14334cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
    // 0x143350: 0xa4900030  sh          $s0, 0x30($a0)
    ctx->pc = 0x143350u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 16));
    // 0x143354: 0x91980014  lbu         $t8, 0x14($t4)
    ctx->pc = 0x143354u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x143358: 0x85900010  lh          $s0, 0x10($t4)
    ctx->pc = 0x143358u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x14335c: 0x8599000c  lh          $t9, 0xC($t4)
    ctx->pc = 0x14335cu;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x143360: 0x18c0c0  sll         $t8, $t8, 3
    ctx->pc = 0x143360u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
    // 0x143364: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x143364u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x143368: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x143368u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x14336c: 0xa4980032  sh          $t8, 0x32($a0)
    ctx->pc = 0x14336cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 24));
    // 0x143370: 0x81980015  lb          $t8, 0x15($t4)
    ctx->pc = 0x143370u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 21)));
    // 0x143374: 0x130f004a  beq         $t8, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x143374u;
    {
        const bool branch_taken_0x143374 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 15));
        ctx->pc = 0x143378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143374u;
        // 0x143378: 0x258d000e  addiu       $t5, $t4, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143374) {
            ctx->pc = 0x1434A0u;
            goto label_1434a0;
        }
    }
    ctx->pc = 0x14337Cu;
    // 0x14337c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14337cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143380: 0x13040020  beq         $t8, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x143380u;
    {
        const bool branch_taken_0x143380 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 4));
        if (branch_taken_0x143380) {
            ctx->pc = 0x143404u;
            goto label_143404;
        }
    }
    ctx->pc = 0x143388u;
    // 0x143388: 0x13000003  beqz        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x143388u;
    {
        const bool branch_taken_0x143388 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x143388) {
            ctx->pc = 0x143398u;
            goto label_143398;
        }
    }
    ctx->pc = 0x143390u;
    // 0x143390: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x143390u;
    {
        const bool branch_taken_0x143390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143390) {
            ctx->pc = 0x143518u;
            goto label_143518;
        }
    }
    ctx->pc = 0x143398u;
label_143398:
    // 0x143398: 0x858f0002  lh          $t7, 0x2($t4)
    ctx->pc = 0x143398u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x14339c: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x14339cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1433a0: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x1433a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1433a4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1433a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1433a8: 0xa46f0018  sh          $t7, 0x18($v1)
    ctx->pc = 0x1433a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1433ac: 0x858f0004  lh          $t7, 0x4($t4)
    ctx->pc = 0x1433acu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1433b0: 0x25ef7fff  addiu       $t7, $t7, 0x7FFF
    ctx->pc = 0x1433b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32767));
    // 0x1433b4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1433b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1433b8: 0xa46f001a  sh          $t7, 0x1A($v1)
    ctx->pc = 0x1433b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 15));
    // 0x1433bc: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x1433bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x1433c0: 0x95af0000  lhu         $t7, 0x0($t5)
    ctx->pc = 0x1433c0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1433c4: 0x95980016  lhu         $t8, 0x16($t4)
    ctx->pc = 0x1433c4u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1433c8: 0x946d0018  lhu         $t5, 0x18($v1)
    ctx->pc = 0x1433c8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1433cc: 0x1f87818  mult        $t7, $t7, $t8
    ctx->pc = 0x1433ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1433d0: 0xf7b03  sra         $t7, $t7, 12
    ctx->pc = 0x1433d0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 12));
    // 0x1433d4: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1433d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1433d8: 0xa46d0028  sh          $t5, 0x28($v1)
    ctx->pc = 0x1433d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x1433dc: 0x958d0016  lhu         $t5, 0x16($t4)
    ctx->pc = 0x1433dcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1433e0: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x1433e0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1433e4: 0x946c001a  lhu         $t4, 0x1A($v1)
    ctx->pc = 0x1433e4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1433e8: 0x71cd6818  mult1       $t5, $t6, $t5
    ctx->pc = 0x1433e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1433ec: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1433ecu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1433f0: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x1433f0u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x1433f4: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1433f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1433f8: 0xa46c002a  sh          $t4, 0x2A($v1)
    ctx->pc = 0x1433f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 12));
    // 0x1433fc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1433FCu;
    {
        const bool branch_taken_0x1433fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1433FCu;
        // 0x143400: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1433fc) {
            ctx->pc = 0x143518u;
            goto label_143518;
        }
    }
    ctx->pc = 0x143404u;
label_143404:
    // 0x143404: 0x0  nop
    ctx->pc = 0x143404u;
    // NOP
    // 0x143408: 0x95980016  lhu         $t8, 0x16($t4)
    ctx->pc = 0x143408u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x14340c: 0x95af0000  lhu         $t7, 0x0($t5)
    ctx->pc = 0x14340cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143410: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x143410u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143414: 0x85990002  lh          $t9, 0x2($t4)
    ctx->pc = 0x143414u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x143418: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x143418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x14341c: 0x1f87818  mult        $t7, $t7, $t8
    ctx->pc = 0x14341cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x143420: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x143420u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x143424: 0xf7b43  sra         $t7, $t7, 13
    ctx->pc = 0x143424u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 13));
    // 0x143428: 0x32f7823  subu        $t7, $t9, $t7
    ctx->pc = 0x143428u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x14342c: 0xa46f0018  sh          $t7, 0x18($v1)
    ctx->pc = 0x14342cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x143430: 0x858f0004  lh          $t7, 0x4($t4)
    ctx->pc = 0x143430u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x143434: 0x95d90000  lhu         $t9, 0x0($t6)
    ctx->pc = 0x143434u;
    SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x143438: 0x95980016  lhu         $t8, 0x16($t4)
    ctx->pc = 0x143438u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x14343c: 0x25ef7fff  addiu       $t7, $t7, 0x7FFF
    ctx->pc = 0x14343cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32767));
    // 0x143440: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x143440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x143444: 0x7338c018  mult1       $t8, $t9, $t8
    ctx->pc = 0x143444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x143448: 0x18c040  sll         $t8, $t8, 1
    ctx->pc = 0x143448u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x14344c: 0x18c343  sra         $t8, $t8, 13
    ctx->pc = 0x14344cu;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 24), 13));
    // 0x143450: 0x1f87823  subu        $t7, $t7, $t8
    ctx->pc = 0x143450u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 24)));
    // 0x143454: 0xa46f001a  sh          $t7, 0x1A($v1)
    ctx->pc = 0x143454u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 15));
    // 0x143458: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x143458u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x14345c: 0x95b80000  lhu         $t8, 0x0($t5)
    ctx->pc = 0x14345cu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143460: 0x958f0016  lhu         $t7, 0x16($t4)
    ctx->pc = 0x143460u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x143464: 0x946d0018  lhu         $t5, 0x18($v1)
    ctx->pc = 0x143464u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x143468: 0x30f7818  mult        $t7, $t8, $t7
    ctx->pc = 0x143468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x14346c: 0xf7b03  sra         $t7, $t7, 12
    ctx->pc = 0x14346cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 12));
    // 0x143470: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x143470u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x143474: 0xa46d0028  sh          $t5, 0x28($v1)
    ctx->pc = 0x143474u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x143478: 0x958d0016  lhu         $t5, 0x16($t4)
    ctx->pc = 0x143478u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x14347c: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x14347cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x143480: 0x946c001a  lhu         $t4, 0x1A($v1)
    ctx->pc = 0x143480u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x143484: 0x71cd6818  mult1       $t5, $t6, $t5
    ctx->pc = 0x143484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x143488: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x143488u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x14348c: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x14348cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x143490: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x143490u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x143494: 0xa46c002a  sh          $t4, 0x2A($v1)
    ctx->pc = 0x143494u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 12));
    // 0x143498: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x143498u;
    {
        const bool branch_taken_0x143498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143498u;
        // 0x14349c: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143498) {
            ctx->pc = 0x143518u;
            goto label_143518;
        }
    }
    ctx->pc = 0x1434A0u;
label_1434a0:
    // 0x1434a0: 0x95ad0000  lhu         $t5, 0x0($t5)
    ctx->pc = 0x1434a0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1434a4: 0x958f0016  lhu         $t7, 0x16($t4)
    ctx->pc = 0x1434a4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1434a8: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x1434a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1434ac: 0x85980002  lh          $t8, 0x2($t4)
    ctx->pc = 0x1434acu;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x1434b0: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x1434b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1434b4: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x1434b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1434b8: 0x310c021  addu        $t8, $t8, $s0
    ctx->pc = 0x1434b8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 16)));
    // 0x1434bc: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x1434bcu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x1434c0: 0x30d6823  subu        $t5, $t8, $t5
    ctx->pc = 0x1434c0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 13)));
    // 0x1434c4: 0xa46d0018  sh          $t5, 0x18($v1)
    ctx->pc = 0x1434c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 13));
    // 0x1434c8: 0x858f0004  lh          $t7, 0x4($t4)
    ctx->pc = 0x1434c8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1434cc: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x1434ccu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1434d0: 0x958d0016  lhu         $t5, 0x16($t4)
    ctx->pc = 0x1434d0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1434d4: 0x25ef7fff  addiu       $t7, $t7, 0x7FFF
    ctx->pc = 0x1434d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32767));
    // 0x1434d8: 0x71cd6818  mult1       $t5, $t6, $t5
    ctx->pc = 0x1434d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1434dc: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1434dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1434e0: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x1434e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1434e4: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x1434e4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x1434e8: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x1434e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1434ec: 0xa46d001a  sh          $t5, 0x1A($v1)
    ctx->pc = 0x1434ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 13));
    // 0x1434f0: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x1434f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x1434f4: 0x858d0002  lh          $t5, 0x2($t4)
    ctx->pc = 0x1434f4u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x1434f8: 0x25ad7fff  addiu       $t5, $t5, 0x7FFF
    ctx->pc = 0x1434f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32767));
    // 0x1434fc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1434fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x143500: 0xa46d0028  sh          $t5, 0x28($v1)
    ctx->pc = 0x143500u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x143504: 0x858c0004  lh          $t4, 0x4($t4)
    ctx->pc = 0x143504u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x143508: 0x258c7fff  addiu       $t4, $t4, 0x7FFF
    ctx->pc = 0x143508u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32767));
    // 0x14350c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14350cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x143510: 0xa46c002a  sh          $t4, 0x2A($v1)
    ctx->pc = 0x143510u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 12));
    // 0x143514: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x143514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
label_143518:
    // 0x143518: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x143518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_14351c:
    // 0x14351c: 0x0  nop
    ctx->pc = 0x14351cu;
    // NOP
    // 0x143520: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x143520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x143524: 0x48602a  slt         $t4, $v0, $t0
    ctx->pc = 0x143524u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x143528: 0x1580ff28  bnez        $t4, . + 4 + (-0xD8 << 2)
    ctx->pc = 0x143528u;
    {
        const bool branch_taken_0x143528 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x14352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143528u;
        // 0x14352c: 0x256b0018  addiu       $t3, $t3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143528) {
            ctx->pc = 0x1431CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1431cc;
        }
    }
    ctx->pc = 0x143530u;
label_143530:
    // 0x143530: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x143530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_143534:
    // 0x143534: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143538: 0x3e00008  jr          $ra
    ctx->pc = 0x143538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143538u;
        // 0x14353c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143540u;
}
