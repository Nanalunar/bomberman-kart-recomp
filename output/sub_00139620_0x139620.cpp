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

// Function: sub_00139620
// Address: 0x139620 - 0x13a410
void sub_00139620_0x139620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139620_0x139620");
#endif

    switch (ctx->pc) {
        case 0x139650u: goto label_139650;
        case 0x139658u: goto label_139658;
        case 0x13966cu: goto label_13966c;
        case 0x139688u: goto label_139688;
        case 0x1396b0u: goto label_1396b0;
        case 0x1397d8u: goto label_1397d8;
        case 0x13986cu: goto label_13986c;
        case 0x1398e4u: goto label_1398e4;
        case 0x139938u: goto label_139938;
        case 0x139a40u: goto label_139a40;
        case 0x139a80u: goto label_139a80;
        case 0x139ae4u: goto label_139ae4;
        case 0x139b20u: goto label_139b20;
        case 0x139ba8u: goto label_139ba8;
        case 0x139c30u: goto label_139c30;
        case 0x139decu: goto label_139dec;
        case 0x139e28u: goto label_139e28;
        case 0x139e38u: goto label_139e38;
        case 0x139e48u: goto label_139e48;
        case 0x139e58u: goto label_139e58;
        case 0x139e80u: goto label_139e80;
        case 0x139ea8u: goto label_139ea8;
        case 0x139eb0u: goto label_139eb0;
        case 0x139ed0u: goto label_139ed0;
        case 0x139f08u: goto label_139f08;
        case 0x139f10u: goto label_139f10;
        case 0x139f28u: goto label_139f28;
        case 0x139f60u: goto label_139f60;
        case 0x139f70u: goto label_139f70;
        case 0x139fb0u: goto label_139fb0;
        case 0x139fd0u: goto label_139fd0;
        case 0x139fecu: goto label_139fec;
        case 0x13a024u: goto label_13a024;
        case 0x13a050u: goto label_13a050;
        case 0x13a1bcu: goto label_13a1bc;
        case 0x13a1c4u: goto label_13a1c4;
        case 0x13a1d8u: goto label_13a1d8;
        case 0x13a2b4u: goto label_13a2b4;
        case 0x13a2bcu: goto label_13a2bc;
        case 0x13a2d0u: goto label_13a2d0;
        case 0x13a374u: goto label_13a374;
        case 0x13a37cu: goto label_13a37c;
        case 0x13a3b0u: goto label_13a3b0;
        case 0x13a3d0u: goto label_13a3d0;
        case 0x13a3e4u: goto label_13a3e4;
        default: break;
    }

    ctx->pc = 0x139620u;

    // 0x139620: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x139620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x139624: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x139624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x139628: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x139628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13962c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x139630: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x139630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x139634: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x139634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x139638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x139638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13963c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13963cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x139640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x139640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x139644: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x139644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x139648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x139648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13964c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13964cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_139650:
    // 0x139650: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x139650u;
    SET_GPR_U32(ctx, 31, 0x139658u);
    ctx->pc = 0x139654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139650u;
    // 0x139654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x139650u, 0x139658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139658u;
label_139658:
    // 0x139658: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x139658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13965c: 0x106002c8  beqz        $v1, . + 4 + (0x2C8 << 2)
    ctx->pc = 0x13965Cu;
    {
        const bool branch_taken_0x13965c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x139660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13965Cu;
        // 0x139660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13965c) {
            ctx->pc = 0x13A180u;
            goto label_13a180;
        }
    }
    ctx->pc = 0x139664u;
    // 0x139664: 0xc051b20  jal         func_146C80
    ctx->pc = 0x139664u;
    SET_GPR_U32(ctx, 31, 0x13966Cu);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x139664u, 0x13966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13966Cu;
label_13966c:
    // 0x13966c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13966cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139670: 0x62002c3  bltz        $s1, . + 4 + (0x2C3 << 2)
    ctx->pc = 0x139670u;
    {
        const bool branch_taken_0x139670 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x139674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139670u;
        // 0x139674: 0x2a210004  slti        $at, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139670) {
            ctx->pc = 0x13A180u;
            goto label_13a180;
        }
    }
    ctx->pc = 0x139678u;
    // 0x139678: 0x102002c1  beqz        $at, . + 4 + (0x2C1 << 2)
    ctx->pc = 0x139678u;
    {
        const bool branch_taken_0x139678 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139678u;
        // 0x13967c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139678) {
            ctx->pc = 0x13A180u;
            goto label_13a180;
        }
    }
    ctx->pc = 0x139680u;
    // 0x139680: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x139680u;
    SET_GPR_U32(ctx, 31, 0x139688u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x139680u, 0x139688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139688u;
label_139688:
    // 0x139688: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x139688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x13968c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13968cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x139690: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x139690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x139694: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x139694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x139698: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x139698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13969c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13969cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1396a0: 0x659021  addu        $s2, $v1, $a1
    ctx->pc = 0x1396a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1396a4: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x1396a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1396a8: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x1396A8u;
    SET_GPR_U32(ctx, 31, 0x1396B0u);
    ctx->pc = 0x1396ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1396A8u;
    // 0x1396ac: 0x26530009  addiu       $s3, $s2, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x1396A8u, 0x1396B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1396B0u;
label_1396b0:
    // 0x1396b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1396b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1396b4: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1396B4u;
    {
        const bool branch_taken_0x1396b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1396B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396B4u;
        // 0x1396b8: 0x27838f00  addiu       $v1, $gp, -0x7100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396b4) {
            ctx->pc = 0x139764u;
            goto label_139764;
        }
    }
    ctx->pc = 0x1396BCu;
    // 0x1396bc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1396bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1396c0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1396c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1396c4: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1396C4u;
    {
        const bool branch_taken_0x1396c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1396c4) {
            ctx->pc = 0x139764u;
            goto label_139764;
        }
    }
    ctx->pc = 0x1396CCu;
    // 0x1396cc: 0x924d0001  lbu         $t5, 0x1($s2)
    ctx->pc = 0x1396ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1396d0: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x1396d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x1396d4: 0x240bfff0  addiu       $t3, $zero, -0x10
    ctx->pc = 0x1396d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1396d8: 0x300c000f  andi        $t4, $zero, 0xF
    ctx->pc = 0x1396d8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
    // 0x1396dc: 0x2409ffcf  addiu       $t1, $zero, -0x31
    ctx->pc = 0x1396dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x1396e0: 0x35100  sll         $t2, $v1, 4
    ctx->pc = 0x1396e0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1396e4: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x1396e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1396e8: 0x2407fffb  addiu       $a3, $zero, -0x5
    ctx->pc = 0x1396e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1396ec: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1396ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1396f0: 0x2405ff3f  addiu       $a1, $zero, -0xC1
    ctx->pc = 0x1396f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x1396f4: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x1396f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1396f8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1396f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1396fc: 0x1ab5824  and         $t3, $t5, $t3
    ctx->pc = 0x1396fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x139700: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x139700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x139704: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x139704u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x139708: 0xa24b0001  sb          $t3, 0x1($s2)
    ctx->pc = 0x139708u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x13970c: 0x924b0001  lbu         $t3, 0x1($s2)
    ctx->pc = 0x13970cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x139710: 0x1694824  and         $t1, $t3, $t1
    ctx->pc = 0x139710u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x139714: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x139714u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x139718: 0xa2490001  sb          $t1, 0x1($s2)
    ctx->pc = 0x139718u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x13971c: 0x92490002  lbu         $t1, 0x2($s2)
    ctx->pc = 0x13971cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x139720: 0x1273824  and         $a3, $t1, $a3
    ctx->pc = 0x139720u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x139724: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x139724u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x139728: 0xa2470002  sb          $a3, 0x2($s2)
    ctx->pc = 0x139728u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x13972c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x13972cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x139730: 0x92470001  lbu         $a3, 0x1($s2)
    ctx->pc = 0x139730u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x139734: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x139734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x139738: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x139738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x13973c: 0xa2450001  sb          $a1, 0x1($s2)
    ctx->pc = 0x13973cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x139740: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x139740u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x139744: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x139744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x139748: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x139748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13974c: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x13974cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x139750: 0xa2400006  sb          $zero, 0x6($s2)
    ctx->pc = 0x139750u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x139754: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x139754u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x139758: 0xa2400007  sb          $zero, 0x7($s2)
    ctx->pc = 0x139758u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x13975c: 0x10000288  b           . + 4 + (0x288 << 2)
    ctx->pc = 0x13975Cu;
    {
        const bool branch_taken_0x13975c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13975Cu;
        // 0x139760: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13975c) {
            ctx->pc = 0x13A180u;
            goto label_13a180;
        }
    }
    ctx->pc = 0x139764u;
label_139764:
    // 0x139764: 0x0  nop
    ctx->pc = 0x139764u;
    // NOP
    // 0x139768: 0x27828f00  addiu       $v0, $gp, -0x7100
    ctx->pc = 0x139768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
    // 0x13976c: 0x51f021  addu        $fp, $v0, $s1
    ctx->pc = 0x13976cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x139770: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x139770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x139774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139778: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x139778u;
    {
        const bool branch_taken_0x139778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139778u;
        // 0x13977c: 0x113840  sll         $a3, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139778) {
            ctx->pc = 0x1397D8u;
            goto label_1397d8;
        }
    }
    ctx->pc = 0x139780u;
    // 0x139780: 0x27828ef8  addiu       $v0, $gp, -0x7108
    ctx->pc = 0x139780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938360));
    // 0x139784: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x139784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x139788: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x139788u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x13978c: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x13978cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139790: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x139790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x139794: 0x27838ef4  addiu       $v1, $gp, -0x710C
    ctx->pc = 0x139794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938356));
    // 0x139798: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x139798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x13979c: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x13979cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1397a0: 0x62903  sra         $a1, $a2, 4
    ctx->pc = 0x1397a0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 4));
    // 0x1397a4: 0x2402ffcf  addiu       $v0, $zero, -0x31
    ctx->pc = 0x1397a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x1397a8: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x1397a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1397ac: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1397acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1397b0: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x1397b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1397b4: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x1397b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1397b8: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x1397b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1397bc: 0x42183  sra         $a0, $a0, 6
    ctx->pc = 0x1397bcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 6));
    // 0x1397c0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1397c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1397c4: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x1397c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1397c8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1397c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1397cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1397ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1397d0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x1397D0u;
    {
        const bool branch_taken_0x1397d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1397D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397D0u;
        // 0x1397d4: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1397d0) {
            ctx->pc = 0x1399F0u;
            goto label_1399f0;
        }
    }
    ctx->pc = 0x1397D8u;
label_1397d8:
    // 0x1397d8: 0x113840  sll         $a3, $s1, 1
    ctx->pc = 0x1397d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1397dc: 0x27829078  addiu       $v0, $gp, -0x6F88
    ctx->pc = 0x1397dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938744));
    // 0x1397e0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1397e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1397e4: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x1397e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1397e8: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x1397E8u;
    {
        const bool branch_taken_0x1397e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1397ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397E8u;
        // 0x1397ec: 0x27829080  addiu       $v0, $gp, -0x6F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1397e8) {
            ctx->pc = 0x139938u;
            goto label_139938;
        }
    }
    ctx->pc = 0x1397F0u;
    // 0x1397f0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1397f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1397f4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1397f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1397f8: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1397F8u;
    {
        const bool branch_taken_0x1397f8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1397f8) {
            ctx->pc = 0x139804u;
            goto label_139804;
        }
    }
    ctx->pc = 0x139800u;
    // 0x139800: 0x21023  negu        $v0, $v0
    ctx->pc = 0x139800u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_139804:
    // 0x139804: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x139804u;
    {
        const bool branch_taken_0x139804 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x139808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139804u;
        // 0x139808: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139804) {
            ctx->pc = 0x139810u;
            goto label_139810;
        }
    }
    ctx->pc = 0x13980Cu;
    // 0x13980c: 0x32023  negu        $a0, $v1
    ctx->pc = 0x13980cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_139810:
    // 0x139810: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x139810u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x139814: 0x10200076  beqz        $at, . + 4 + (0x76 << 2)
    ctx->pc = 0x139814u;
    {
        const bool branch_taken_0x139814 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139814) {
            ctx->pc = 0x1399F0u;
            goto label_1399f0;
        }
    }
    ctx->pc = 0x13981Cu;
    // 0x13981c: 0x92480001  lbu         $t0, 0x1($s2)
    ctx->pc = 0x13981cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x139820: 0x30040003  andi        $a0, $zero, 0x3
    ctx->pc = 0x139820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x139824: 0x2406ffcf  addiu       $a2, $zero, -0x31
    ctx->pc = 0x139824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x139828: 0x43900  sll         $a3, $a0, 4
    ctx->pc = 0x139828u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x13982c: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x13982cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x139830: 0x3005000f  andi        $a1, $zero, 0xF
    ctx->pc = 0x139830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
    // 0x139834: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x139834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x139838: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x139838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x13983c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x13983cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x139840: 0xa2460001  sb          $a2, 0x1($s2)
    ctx->pc = 0x139840u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x139844: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x139844u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x139848: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x139848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x13984c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x13984cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x139850: 0x1860001c  blez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x139850u;
    {
        const bool branch_taken_0x139850 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x139854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139850u;
        // 0x139854: 0xa2440001  sb          $a0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139850) {
            ctx->pc = 0x1398C4u;
            goto label_1398c4;
        }
    }
    ctx->pc = 0x139858u;
    // 0x139858: 0x631818  mult        $v1, $v1, $v1
    ctx->pc = 0x139858u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x13985c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139860: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139864: 0xc045b8e  jal         func_116E38
    ctx->pc = 0x139864u;
    SET_GPR_U32(ctx, 31, 0x13986Cu);
    ctx->pc = 0x139868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139864u;
    // 0x139868: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E38u, 0x139864u, 0x13986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13986Cu;
label_13986c:
    // 0x13986c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13986cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139870: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x139870u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x139874: 0x0  nop
    ctx->pc = 0x139874u;
    // NOP
    // 0x139878: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x139878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x13987c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13987Cu;
    {
        const bool branch_taken_0x13987c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13987c) {
            ctx->pc = 0x139888u;
            goto label_139888;
        }
    }
    ctx->pc = 0x139884u;
    // 0x139884: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x139884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_139888:
    // 0x139888: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x139888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x13988c: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x13988cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x139890: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x139890u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x139894: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x139894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x139898: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x139898u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13989c: 0x2402ffcf  addiu       $v0, $zero, -0x31
    ctx->pc = 0x13989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x1398a0: 0x2010  mfhi        $a0
    ctx->pc = 0x1398a0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1398a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1398a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1398a8: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1398a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1398ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1398acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1398b0: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x1398b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1398b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1398b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1398b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1398b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1398bc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1398BCu;
    {
        const bool branch_taken_0x1398bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1398C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398BCu;
        // 0x1398c0: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1398bc) {
            ctx->pc = 0x1399F0u;
            goto label_1399f0;
        }
    }
    ctx->pc = 0x1398C4u;
label_1398c4:
    // 0x1398c4: 0x0  nop
    ctx->pc = 0x1398c4u;
    // NOP
    // 0x1398c8: 0x4610049  bgez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1398C8u;
    {
        const bool branch_taken_0x1398c8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1398c8) {
            ctx->pc = 0x1399F0u;
            goto label_1399f0;
        }
    }
    ctx->pc = 0x1398D0u;
    // 0x1398d0: 0x631818  mult        $v1, $v1, $v1
    ctx->pc = 0x1398d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1398d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1398d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1398d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1398d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1398dc: 0xc045b8e  jal         func_116E38
    ctx->pc = 0x1398DCu;
    SET_GPR_U32(ctx, 31, 0x1398E4u);
    ctx->pc = 0x1398E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1398DCu;
    // 0x1398e0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E38u, 0x1398DCu, 0x1398E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398E4u;
label_1398e4:
    // 0x1398e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1398e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1398e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1398e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1398ec: 0x0  nop
    ctx->pc = 0x1398ecu;
    // NOP
    // 0x1398f0: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x1398f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1398f4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1398F4u;
    {
        const bool branch_taken_0x1398f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1398f4) {
            ctx->pc = 0x139900u;
            goto label_139900;
        }
    }
    ctx->pc = 0x1398FCu;
    // 0x1398fc: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x1398fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_139900:
    // 0x139900: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x139900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x139904: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x139904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x139908: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x139908u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x13990c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x13990cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x139910: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x139910u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x139914: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x139914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x139918: 0x2010  mfhi        $a0
    ctx->pc = 0x139918u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x13991c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x13991cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x139920: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x139920u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x139924: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x139924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x139928: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x139928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x13992c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x13992cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x139930: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x139930u;
    {
        const bool branch_taken_0x139930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139930u;
        // 0x139934: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139930) {
            ctx->pc = 0x1399F0u;
            goto label_1399f0;
        }
    }
    ctx->pc = 0x139938u;
label_139938:
    // 0x139938: 0x27829038  addiu       $v0, $gp, -0x6FC8
    ctx->pc = 0x139938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938680));
    // 0x13993c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x13993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x139940: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x139940u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139944: 0x28410088  slti        $at, $v0, 0x88
    ctx->pc = 0x139944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)136) ? 1 : 0);
    // 0x139948: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x139948u;
    {
        const bool branch_taken_0x139948 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x139948) {
            ctx->pc = 0x139954u;
            goto label_139954;
        }
    }
    ctx->pc = 0x139950u;
    // 0x139950: 0x24020087  addiu       $v0, $zero, 0x87
    ctx->pc = 0x139950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
label_139954:
    // 0x139954: 0x0  nop
    ctx->pc = 0x139954u;
    // NOP
    // 0x139958: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x139958u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13995c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13995Cu;
    {
        const bool branch_taken_0x13995c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13995c) {
            ctx->pc = 0x13996Cu;
            goto label_13996c;
        }
    }
    ctx->pc = 0x139964u;
    // 0x139964: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139964u;
    {
        const bool branch_taken_0x139964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139964u;
        // 0x139968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139964) {
            ctx->pc = 0x139974u;
            goto label_139974;
        }
    }
    ctx->pc = 0x13996Cu;
label_13996c:
    // 0x13996c: 0x0  nop
    ctx->pc = 0x13996cu;
    // NOP
    // 0x139970: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x139970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_139974:
    // 0x139974: 0x0  nop
    ctx->pc = 0x139974u;
    // NOP
    // 0x139978: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x139978u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x13997c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x13997cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x139980: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x139980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x139984: 0x3045000f  andi        $a1, $v0, 0xF
    ctx->pc = 0x139984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x139988: 0x27839028  addiu       $v1, $gp, -0x6FD8
    ctx->pc = 0x139988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938664));
    // 0x13998c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x13998cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x139990: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x139990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x139994: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x139994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x139998: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x139998u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x13999c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x13999cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1399a0: 0x28610088  slti        $at, $v1, 0x88
    ctx->pc = 0x1399a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)136) ? 1 : 0);
    // 0x1399a4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1399A4u;
    {
        const bool branch_taken_0x1399a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1399A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399A4u;
        // 0x1399a8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1399a4) {
            ctx->pc = 0x1399B0u;
            goto label_1399b0;
        }
    }
    ctx->pc = 0x1399ACu;
    // 0x1399ac: 0x24030087  addiu       $v1, $zero, 0x87
    ctx->pc = 0x1399acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
label_1399b0:
    // 0x1399b0: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x1399b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1399b4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1399B4u;
    {
        const bool branch_taken_0x1399b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1399b4) {
            ctx->pc = 0x1399C4u;
            goto label_1399c4;
        }
    }
    ctx->pc = 0x1399BCu;
    // 0x1399bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1399BCu;
    {
        const bool branch_taken_0x1399bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1399C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399BCu;
        // 0x1399c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1399bc) {
            ctx->pc = 0x1399CCu;
            goto label_1399cc;
        }
    }
    ctx->pc = 0x1399C4u;
label_1399c4:
    // 0x1399c4: 0x0  nop
    ctx->pc = 0x1399c4u;
    // NOP
    // 0x1399c8: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1399c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_1399cc:
    // 0x1399cc: 0x0  nop
    ctx->pc = 0x1399ccu;
    // NOP
    // 0x1399d0: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1399d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1399d4: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1399d4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1399d8: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x1399d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1399dc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1399dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1399e0: 0x2403ffcf  addiu       $v1, $zero, -0x31
    ctx->pc = 0x1399e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x1399e4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1399e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1399e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1399e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1399ec: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1399ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1399f0:
    // 0x1399f0: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x1399f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1399f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1399f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1399f8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1399F8u;
    {
        const bool branch_taken_0x1399f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1399FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399F8u;
        // 0x1399fc: 0x27828efc  addiu       $v0, $gp, -0x7104 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1399f8) {
            ctx->pc = 0x139A80u;
            goto label_139a80;
        }
    }
    ctx->pc = 0x139A00u;
    // 0x139a00: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x139a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x139a04: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x139a04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139a08: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x139A08u;
    {
        const bool branch_taken_0x139a08 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x139a08) {
            ctx->pc = 0x139A40u;
            goto label_139a40;
        }
    }
    ctx->pc = 0x139A10u;
    // 0x139a10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139a14: 0x0  nop
    ctx->pc = 0x139a14u;
    // NOP
    // 0x139a18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x139a18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x139a1c: 0x3c023f1f  lui         $v0, 0x3F1F
    ctx->pc = 0x139a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16159 << 16));
    // 0x139a20: 0x34423e7d  ori         $v0, $v0, 0x3E7D
    ctx->pc = 0x139a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15997);
    // 0x139a24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x139a24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x139a28: 0x0  nop
    ctx->pc = 0x139a28u;
    // NOP
    // 0x139a2c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x139a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x139a30: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x139a30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139a34: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x139a34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x139a38: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x139A38u;
    {
        const bool branch_taken_0x139a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A38u;
        // 0x139a3c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a38) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139A40u;
label_139a40:
    // 0x139a40: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x139A40u;
    {
        const bool branch_taken_0x139a40 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x139a40) {
            ctx->pc = 0x139A74u;
            goto label_139a74;
        }
    }
    ctx->pc = 0x139A48u;
    // 0x139a48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139a48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139a4c: 0x0  nop
    ctx->pc = 0x139a4cu;
    // NOP
    // 0x139a50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x139a50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x139a54: 0x3c023f1e  lui         $v0, 0x3F1E
    ctx->pc = 0x139a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16158 << 16));
    // 0x139a58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x139a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x139a5c: 0x0  nop
    ctx->pc = 0x139a5cu;
    // NOP
    // 0x139a60: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x139a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x139a64: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x139a64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139a68: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x139a68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x139a6c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x139A6Cu;
    {
        const bool branch_taken_0x139a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A6Cu;
        // 0x139a70: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a6c) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139A74u;
label_139a74:
    // 0x139a74: 0x0  nop
    ctx->pc = 0x139a74u;
    // NOP
    // 0x139a78: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x139A78u;
    {
        const bool branch_taken_0x139a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A78u;
        // 0x139a7c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a78) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139A80u;
label_139a80:
    // 0x139a80: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x139a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x139a84: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x139a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x139a88: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x139a88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139a8c: 0x86840000  lh          $a0, 0x0($s4)
    ctx->pc = 0x139a8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x139a90: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x139A90u;
    {
        const bool branch_taken_0x139a90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A90u;
        // 0x139a94: 0x27829068  addiu       $v0, $gp, -0x6F98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a90) {
            ctx->pc = 0x139B44u;
            goto label_139b44;
        }
    }
    ctx->pc = 0x139A98u;
    // 0x139a98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139a9c: 0x84530000  lh          $s3, 0x0($v0)
    ctx->pc = 0x139a9cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139aa0: 0x6610002  bgez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x139AA0u;
    {
        const bool branch_taken_0x139aa0 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x139aa0) {
            ctx->pc = 0x139AACu;
            goto label_139aac;
        }
    }
    ctx->pc = 0x139AA8u;
    // 0x139aa8: 0x139823  negu        $s3, $s3
    ctx->pc = 0x139aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
label_139aac:
    // 0x139aac: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x139AACu;
    {
        const bool branch_taken_0x139aac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x139AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AACu;
        // 0x139ab0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139aac) {
            ctx->pc = 0x139AB8u;
            goto label_139ab8;
        }
    }
    ctx->pc = 0x139AB4u;
    // 0x139ab4: 0x41023  negu        $v0, $a0
    ctx->pc = 0x139ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_139ab8:
    // 0x139ab8: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x139ab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x139abc: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x139ABCu;
    {
        const bool branch_taken_0x139abc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139abc) {
            ctx->pc = 0x139B34u;
            goto label_139b34;
        }
    }
    ctx->pc = 0x139AC4u;
    // 0x139ac4: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x139AC4u;
    {
        const bool branch_taken_0x139ac4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x139AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AC4u;
        // 0x139ac8: 0x841018  mult        $v0, $a0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ac4) {
            ctx->pc = 0x139AF4u;
            goto label_139af4;
        }
    }
    ctx->pc = 0x139ACCu;
    // 0x139acc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x139accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x139ad0: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x139ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x139ad4: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x139ad4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x139ad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139adc: 0xc045b8e  jal         func_116E38
    ctx->pc = 0x139ADCu;
    SET_GPR_U32(ctx, 31, 0x139AE4u);
    ctx->pc = 0x139AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139ADCu;
    // 0x139ae0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E38u, 0x139ADCu, 0x139AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AE4u;
label_139ae4:
    // 0x139ae4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x139ae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139ae8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x139ae8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x139aec: 0x0  nop
    ctx->pc = 0x139aecu;
    // NOP
    // 0x139af0: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x139af0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_139af4:
    // 0x139af4: 0x0  nop
    ctx->pc = 0x139af4u;
    // NOP
    // 0x139af8: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x139af8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x139afc: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x139AFCu;
    {
        const bool branch_taken_0x139afc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x139afc) {
            ctx->pc = 0x139B34u;
            goto label_139b34;
        }
    }
    ctx->pc = 0x139B04u;
    // 0x139b04: 0x421018  mult        $v0, $v0, $v0
    ctx->pc = 0x139b04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x139b08: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x139b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x139b0c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x139b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x139b10: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x139b10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x139b14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139b18: 0xc045b8e  jal         func_116E38
    ctx->pc = 0x139B18u;
    SET_GPR_U32(ctx, 31, 0x139B20u);
    ctx->pc = 0x139B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139B18u;
    // 0x139b1c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E38u, 0x139B18u, 0x139B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B20u;
label_139b20:
    // 0x139b20: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x139b20u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x139b24: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x139b24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139b28: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x139b28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x139b2c: 0x0  nop
    ctx->pc = 0x139b2cu;
    // NOP
    // 0x139b30: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x139b30u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_139b34:
    // 0x139b34: 0x0  nop
    ctx->pc = 0x139b34u;
    // NOP
    // 0x139b38: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x139b38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x139b3c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x139B3Cu;
    {
        const bool branch_taken_0x139b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B3Cu;
        // 0x139b40: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139b3c) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139B44u;
label_139b44:
    // 0x139b44: 0x0  nop
    ctx->pc = 0x139b44u;
    // NOP
    // 0x139b48: 0x27829048  addiu       $v0, $gp, -0x6FB8
    ctx->pc = 0x139b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938696));
    // 0x139b4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139b50: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x139b50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139b54: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x139B54u;
    {
        const bool branch_taken_0x139b54 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x139b54) {
            ctx->pc = 0x139BCCu;
            goto label_139bcc;
        }
    }
    ctx->pc = 0x139B5Cu;
    // 0x139b5c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x139b5cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x139b60: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x139b60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x139b64: 0x3c023c2a  lui         $v0, 0x3C2A
    ctx->pc = 0x139b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15402 << 16));
    // 0x139b68: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x139b68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x139b6c: 0x34424a58  ori         $v0, $v0, 0x4A58
    ctx->pc = 0x139b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19032);
    // 0x139b70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x139b70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x139b74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x139b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x139b78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139b78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139b7c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x139b7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x139b80: 0x0  nop
    ctx->pc = 0x139b80u;
    // NOP
    // 0x139b84: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x139b84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x139b88: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x139b88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x139b8c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x139b8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x139b90: 0x0  nop
    ctx->pc = 0x139b90u;
    // NOP
    // 0x139b94: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x139B94u;
    {
        const bool branch_taken_0x139b94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139b94) {
            ctx->pc = 0x139BA8u;
            goto label_139ba8;
        }
    }
    ctx->pc = 0x139B9Cu;
    // 0x139b9c: 0x2402ffb1  addiu       $v0, $zero, -0x4F
    ctx->pc = 0x139b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967217));
    // 0x139ba0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x139BA0u;
    {
        const bool branch_taken_0x139ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BA0u;
        // 0x139ba4: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ba0) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139BA8u;
label_139ba8:
    // 0x139ba8: 0x3c02429e  lui         $v0, 0x429E
    ctx->pc = 0x139ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17054 << 16));
    // 0x139bac: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x139bacu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x139bb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x139bb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x139bb4: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x139bb4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x139bb8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x139bb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x139bbc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x139bbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139bc0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x139bc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x139bc4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x139BC4u;
    {
        const bool branch_taken_0x139bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BC4u;
        // 0x139bc8: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139bc4) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139BCCu;
label_139bcc:
    // 0x139bcc: 0x0  nop
    ctx->pc = 0x139bccu;
    // NOP
    // 0x139bd0: 0x27829050  addiu       $v0, $gp, -0x6FB0
    ctx->pc = 0x139bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938704));
    // 0x139bd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139bd8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x139bd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139bdc: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x139BDCu;
    {
        const bool branch_taken_0x139bdc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x139bdc) {
            ctx->pc = 0x139C54u;
            goto label_139c54;
        }
    }
    ctx->pc = 0x139BE4u;
    // 0x139be4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x139be4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x139be8: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x139be8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x139bec: 0x3c023c2a  lui         $v0, 0x3C2A
    ctx->pc = 0x139becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15402 << 16));
    // 0x139bf0: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x139bf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x139bf4: 0x34424a58  ori         $v0, $v0, 0x4A58
    ctx->pc = 0x139bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19032);
    // 0x139bf8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x139bf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x139bfc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x139bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x139c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139c04: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x139c04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x139c08: 0x0  nop
    ctx->pc = 0x139c08u;
    // NOP
    // 0x139c0c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x139c0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x139c10: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x139c10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x139c14: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x139c14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x139c18: 0x0  nop
    ctx->pc = 0x139c18u;
    // NOP
    // 0x139c1c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x139C1Cu;
    {
        const bool branch_taken_0x139c1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139c1c) {
            ctx->pc = 0x139C30u;
            goto label_139c30;
        }
    }
    ctx->pc = 0x139C24u;
    // 0x139c24: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x139c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x139c28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x139C28u;
    {
        const bool branch_taken_0x139c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C28u;
        // 0x139c2c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c28) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139C30u;
label_139c30:
    // 0x139c30: 0x3c02429e  lui         $v0, 0x429E
    ctx->pc = 0x139c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17054 << 16));
    // 0x139c34: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x139c34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x139c38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139c38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x139c3c: 0x0  nop
    ctx->pc = 0x139c3cu;
    // NOP
    // 0x139c40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x139c40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x139c44: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x139c44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x139c48: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x139c48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x139c4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x139C4Cu;
    {
        const bool branch_taken_0x139c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C4Cu;
        // 0x139c50: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c4c) {
            ctx->pc = 0x139C5Cu;
            goto label_139c5c;
        }
    }
    ctx->pc = 0x139C54u;
label_139c54:
    // 0x139c54: 0x0  nop
    ctx->pc = 0x139c54u;
    // NOP
    // 0x139c58: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x139c58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_139c5c:
    // 0x139c5c: 0x0  nop
    ctx->pc = 0x139c5cu;
    // NOP
    // 0x139c60: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x139c60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x139c64: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x139c64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x139c68: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x139C68u;
    {
        const bool branch_taken_0x139c68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x139C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C68u;
        // 0x139c6c: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c68) {
            ctx->pc = 0x139C74u;
            goto label_139c74;
        }
    }
    ctx->pc = 0x139C70u;
    // 0x139c70: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x139c70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_139c74:
    // 0x139c74: 0x0  nop
    ctx->pc = 0x139c74u;
    // NOP
    // 0x139c78: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x139c78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x139c7c: 0x2841ffb1  slti        $at, $v0, -0x4F
    ctx->pc = 0x139c7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967217) ? 1 : 0);
    // 0x139c80: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x139C80u;
    {
        const bool branch_taken_0x139c80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x139C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C80u;
        // 0x139c84: 0x2402ffb1  addiu       $v0, $zero, -0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967217));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c80) {
            ctx->pc = 0x139C8Cu;
            goto label_139c8c;
        }
    }
    ctx->pc = 0x139C88u;
    // 0x139c88: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x139c88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_139c8c:
    // 0x139c8c: 0x0  nop
    ctx->pc = 0x139c8cu;
    // NOP
    // 0x139c90: 0x82430007  lb          $v1, 0x7($s2)
    ctx->pc = 0x139c90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x139c94: 0x26530007  addiu       $s3, $s2, 0x7
    ctx->pc = 0x139c94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 7));
    // 0x139c98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x139c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x139c9c: 0xa2430007  sb          $v1, 0x7($s2)
    ctx->pc = 0x139c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x139ca0: 0x82430008  lb          $v1, 0x8($s2)
    ctx->pc = 0x139ca0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x139ca4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x139ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x139ca8: 0xa2430008  sb          $v1, 0x8($s2)
    ctx->pc = 0x139ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x139cac: 0x82430007  lb          $v1, 0x7($s2)
    ctx->pc = 0x139cacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x139cb0: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x139CB0u;
    {
        const bool branch_taken_0x139cb0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x139CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CB0u;
        // 0x139cb4: 0x26420008  addiu       $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139cb0) {
            ctx->pc = 0x139CBCu;
            goto label_139cbc;
        }
    }
    ctx->pc = 0x139CB8u;
    // 0x139cb8: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x139cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_139cbc:
    // 0x139cbc: 0x0  nop
    ctx->pc = 0x139cbcu;
    // NOP
    // 0x139cc0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x139cc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139cc4: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x139CC4u;
    {
        const bool branch_taken_0x139cc4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x139cc4) {
            ctx->pc = 0x139CD0u;
            goto label_139cd0;
        }
    }
    ctx->pc = 0x139CCCu;
    // 0x139ccc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x139cccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_139cd0:
    // 0x139cd0: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x139cd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x139cd4: 0x30040003  andi        $a0, $zero, 0x3
    ctx->pc = 0x139cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x139cd8: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x139cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x139cdc: 0x2404ff3f  addiu       $a0, $zero, -0xC1
    ctx->pc = 0x139cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x139ce0: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x139ce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x139ce4: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x139ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x139ce8: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x139ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x139cec: 0x82650000  lb          $a1, 0x0($s3)
    ctx->pc = 0x139cecu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x139cf0: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x139cf0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139cf4: 0xa62025  or          $a0, $a1, $a2
    ctx->pc = 0x139cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x139cf8: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x139CF8u;
    {
        const bool branch_taken_0x139cf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x139CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CF8u;
        // 0x139cfc: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139cf8) {
            ctx->pc = 0x139D9Cu;
            goto label_139d9c;
        }
    }
    ctx->pc = 0x139D00u;
    // 0x139d00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x139d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139d04: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x139D04u;
    {
        const bool branch_taken_0x139d04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x139d04) {
            ctx->pc = 0x139D14u;
            goto label_139d14;
        }
    }
    ctx->pc = 0x139D0Cu;
    // 0x139d0c: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x139D0Cu;
    {
        const bool branch_taken_0x139d0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x139d0c) {
            ctx->pc = 0x139D28u;
            goto label_139d28;
        }
    }
    ctx->pc = 0x139D14u;
label_139d14:
    // 0x139d14: 0x0  nop
    ctx->pc = 0x139d14u;
    // NOP
    // 0x139d18: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x139D18u;
    {
        const bool branch_taken_0x139d18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D18u;
        // 0x139d1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d18) {
            ctx->pc = 0x139D44u;
            goto label_139d44;
        }
    }
    ctx->pc = 0x139D20u;
    // 0x139d20: 0x14c40008  bne         $a2, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x139D20u;
    {
        const bool branch_taken_0x139d20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x139d20) {
            ctx->pc = 0x139D44u;
            goto label_139d44;
        }
    }
    ctx->pc = 0x139D28u;
label_139d28:
    // 0x139d28: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x139d28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139d2c: 0x2402ff3f  addiu       $v0, $zero, -0xC1
    ctx->pc = 0x139d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x139d30: 0x640400c0  daddiu      $a0, $zero, 0xC0
    ctx->pc = 0x139d30u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)192);
    // 0x139d34: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x139d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x139d38: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x139d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x139d3c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x139D3Cu;
    {
        const bool branch_taken_0x139d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D3Cu;
        // 0x139d40: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d3c) {
            ctx->pc = 0x139DA8u;
            goto label_139da8;
        }
    }
    ctx->pc = 0x139D44u;
label_139d44:
    // 0x139d44: 0x0  nop
    ctx->pc = 0x139d44u;
    // NOP
    // 0x139d48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x139d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139d4c: 0x14a40008  bne         $a1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x139D4Cu;
    {
        const bool branch_taken_0x139d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x139d4c) {
            ctx->pc = 0x139D70u;
            goto label_139d70;
        }
    }
    ctx->pc = 0x139D54u;
    // 0x139d54: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x139d54u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139d58: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x139d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x139d5c: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x139d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x139d60: 0x2404ff3f  addiu       $a0, $zero, -0xC1
    ctx->pc = 0x139d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x139d64: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x139d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x139d68: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x139d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x139d6c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x139d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_139d70:
    // 0x139d70: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x139d70u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139d74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139d78: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x139D78u;
    {
        const bool branch_taken_0x139d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x139d78) {
            ctx->pc = 0x139DA8u;
            goto label_139da8;
        }
    }
    ctx->pc = 0x139D80u;
    // 0x139d80: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x139d80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x139d84: 0x2402ff3f  addiu       $v0, $zero, -0xC1
    ctx->pc = 0x139d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x139d88: 0x64040080  daddiu      $a0, $zero, 0x80
    ctx->pc = 0x139d88u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x139d8c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x139d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x139d90: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x139d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x139d94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x139D94u;
    {
        const bool branch_taken_0x139d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D94u;
        // 0x139d98: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d94) {
            ctx->pc = 0x139DA8u;
            goto label_139da8;
        }
    }
    ctx->pc = 0x139D9Cu;
label_139d9c:
    // 0x139d9c: 0x0  nop
    ctx->pc = 0x139d9cu;
    // NOP
    // 0x139da0: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x139da0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x139da4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x139da4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_139da8:
    // 0x139da8: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x139da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x139dac: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x139DACu;
    {
        const bool branch_taken_0x139dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x139DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DACu;
        // 0x139db0: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139dac) {
            ctx->pc = 0x139E74u;
            goto label_139e74;
        }
    }
    ctx->pc = 0x139DB4u;
    // 0x139db4: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x139db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x139db8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139dbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x139dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139dc0: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x139dc0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139dc4: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x139dc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x139dc8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x139dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x139dcc: 0x30a50010  andi        $a1, $a1, 0x10
    ctx->pc = 0x139dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x139dd0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x139dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x139dd4: 0x5200a  movz        $a0, $zero, $a1
    ctx->pc = 0x139dd4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x139dd8: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x139dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x139ddc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x139ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x139de0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x139de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x139de4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x139DE4u;
    SET_GPR_U32(ctx, 31, 0x139DECu);
    ctx->pc = 0x139DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139DE4u;
    // 0x139de8: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x139DE4u, 0x139DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139DECu;
label_139dec:
    // 0x139dec: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x139decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x139df0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x139df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139df4: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x139df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x139df8: 0x906571a9  lbu         $a1, 0x71A9($v1)
    ctx->pc = 0x139df8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29097)));
    // 0x139dfc: 0x10a40016  beq         $a1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x139DFCu;
    {
        const bool branch_taken_0x139dfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x139E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DFCu;
        // 0x139e00: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139dfc) {
            ctx->pc = 0x139E58u;
            goto label_139e58;
        }
    }
    ctx->pc = 0x139E04u;
    // 0x139e04: 0x10a30010  beq         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x139E04u;
    {
        const bool branch_taken_0x139e04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x139e04) {
            ctx->pc = 0x139E48u;
            goto label_139e48;
        }
    }
    ctx->pc = 0x139E0Cu;
    // 0x139e0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x139e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139e10: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x139E10u;
    {
        const bool branch_taken_0x139e10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x139e10) {
            ctx->pc = 0x139E38u;
            goto label_139e38;
        }
    }
    ctx->pc = 0x139E18u;
    // 0x139e18: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x139E18u;
    {
        const bool branch_taken_0x139e18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e18) {
            ctx->pc = 0x139E28u;
            goto label_139e28;
        }
    }
    ctx->pc = 0x139E20u;
    // 0x139e20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x139E20u;
    {
        const bool branch_taken_0x139e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e20) {
            ctx->pc = 0x139E64u;
            goto label_139e64;
        }
    }
    ctx->pc = 0x139E28u;
label_139e28:
    // 0x139e28: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x139e28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139e2c: 0x24160028  addiu       $s6, $zero, 0x28
    ctx->pc = 0x139e2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x139e30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x139E30u;
    {
        const bool branch_taken_0x139e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E30u;
        // 0x139e34: 0x24170004  addiu       $s7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e30) {
            ctx->pc = 0x139E64u;
            goto label_139e64;
        }
    }
    ctx->pc = 0x139E38u;
label_139e38:
    // 0x139e38: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x139e38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139e3c: 0x24160024  addiu       $s6, $zero, 0x24
    ctx->pc = 0x139e3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x139e40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x139E40u;
    {
        const bool branch_taken_0x139e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E40u;
        // 0x139e44: 0x24170008  addiu       $s7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e40) {
            ctx->pc = 0x139E64u;
            goto label_139e64;
        }
    }
    ctx->pc = 0x139E48u;
label_139e48:
    // 0x139e48: 0x24160022  addiu       $s6, $zero, 0x22
    ctx->pc = 0x139e48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x139e4c: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x139e4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x139e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x139E50u;
    {
        const bool branch_taken_0x139e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E50u;
        // 0x139e54: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e50) {
            ctx->pc = 0x139E64u;
            goto label_139e64;
        }
    }
    ctx->pc = 0x139E58u;
label_139e58:
    // 0x139e58: 0x2416002c  addiu       $s6, $zero, 0x2C
    ctx->pc = 0x139e58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x139e5c: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x139e5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139e60: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x139e60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139e64:
    // 0x139e64: 0x0  nop
    ctx->pc = 0x139e64u;
    // NOP
    // 0x139e68: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x139e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x139e6c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x139E6Cu;
    {
        const bool branch_taken_0x139e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E6Cu;
        // 0x139e70: 0xafa300b0  sw          $v1, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e6c) {
            ctx->pc = 0x139F44u;
            goto label_139f44;
        }
    }
    ctx->pc = 0x139E74u;
label_139e74:
    // 0x139e74: 0x0  nop
    ctx->pc = 0x139e74u;
    // NOP
    // 0x139e78: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x139E78u;
    SET_GPR_U32(ctx, 31, 0x139E80u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x139E78u, 0x139E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139E80u;
label_139e80:
    // 0x139e80: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x139e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x139e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x139e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139e88: 0x24847fff  addiu       $a0, $a0, 0x7FFF
    ctx->pc = 0x139e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32767));
    // 0x139e8c: 0x908471b3  lbu         $a0, 0x71B3($a0)
    ctx->pc = 0x139e8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29107)));
    // 0x139e90: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x139E90u;
    {
        const bool branch_taken_0x139e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139e90) {
            ctx->pc = 0x139F08u;
            goto label_139f08;
        }
    }
    ctx->pc = 0x139E98u;
    // 0x139e98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x139E98u;
    {
        const bool branch_taken_0x139e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x139e98) {
            ctx->pc = 0x139EA8u;
            goto label_139ea8;
        }
    }
    ctx->pc = 0x139EA0u;
    // 0x139ea0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x139EA0u;
    {
        const bool branch_taken_0x139ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139ea0) {
            ctx->pc = 0x139F44u;
            goto label_139f44;
        }
    }
    ctx->pc = 0x139EA8u;
label_139ea8:
    // 0x139ea8: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x139EA8u;
    SET_GPR_U32(ctx, 31, 0x139EB0u);
    ctx->pc = 0x139EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139EA8u;
    // 0x139eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x139EA8u, 0x139EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139EB0u;
label_139eb0:
    // 0x139eb0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x139eb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139eb4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x139eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x139eb8: 0x10a4000c  beq         $a1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x139EB8u;
    {
        const bool branch_taken_0x139eb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x139EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EB8u;
        // 0x139ebc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139eb8) {
            ctx->pc = 0x139EECu;
            goto label_139eec;
        }
    }
    ctx->pc = 0x139EC0u;
    // 0x139ec0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x139EC0u;
    {
        const bool branch_taken_0x139ec0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x139ec0) {
            ctx->pc = 0x139ED0u;
            goto label_139ed0;
        }
    }
    ctx->pc = 0x139EC8u;
    // 0x139ec8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x139EC8u;
    {
        const bool branch_taken_0x139ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139ec8) {
            ctx->pc = 0x139F44u;
            goto label_139f44;
        }
    }
    ctx->pc = 0x139ED0u;
label_139ed0:
    // 0x139ed0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x139ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x139ed4: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x139ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x139ed8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x139ed8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139edc: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x139edcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139ee0: 0x24150010  addiu       $s5, $zero, 0x10
    ctx->pc = 0x139ee0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x139ee4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x139EE4u;
    {
        const bool branch_taken_0x139ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EE4u;
        // 0x139ee8: 0xafa300a0  sw          $v1, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ee4) {
            ctx->pc = 0x139F44u;
            goto label_139f44;
        }
    }
    ctx->pc = 0x139EECu;
label_139eec:
    // 0x139eec: 0x0  nop
    ctx->pc = 0x139eecu;
    // NOP
    // 0x139ef0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x139ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x139ef4: 0x3c170080  lui         $s7, 0x80
    ctx->pc = 0x139ef4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)128 << 16));
    // 0x139ef8: 0x3c160200  lui         $s6, 0x200
    ctx->pc = 0x139ef8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)512 << 16));
    // 0x139efc: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x139efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x139f00: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x139F00u;
    {
        const bool branch_taken_0x139f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F00u;
        // 0x139f04: 0x3c150100  lui         $s5, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f00) {
            ctx->pc = 0x139F44u;
            goto label_139f44;
        }
    }
    ctx->pc = 0x139F08u;
label_139f08:
    // 0x139f08: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x139F08u;
    SET_GPR_U32(ctx, 31, 0x139F10u);
    ctx->pc = 0x139F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139F08u;
    // 0x139f0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x139F08u, 0x139F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F10u;
label_139f10:
    // 0x139f10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x139f10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x139f14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x139f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139f18: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x139F18u;
    {
        const bool branch_taken_0x139f18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x139f18) {
            ctx->pc = 0x139F28u;
            goto label_139f28;
        }
    }
    ctx->pc = 0x139F20u;
    // 0x139f20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x139F20u;
    {
        const bool branch_taken_0x139f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f20) {
            ctx->pc = 0x139F44u;
            goto label_139f44;
        }
    }
    ctx->pc = 0x139F28u;
label_139f28:
    // 0x139f28: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x139f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x139f2c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x139f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x139f30: 0x24170010  addiu       $s7, $zero, 0x10
    ctx->pc = 0x139f30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x139f34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x139f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x139f38: 0x24160020  addiu       $s6, $zero, 0x20
    ctx->pc = 0x139f38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x139f3c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x139f3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139f40: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x139f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_139f44:
    // 0x139f44: 0x0  nop
    ctx->pc = 0x139f44u;
    // NOP
    // 0x139f48: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x139f48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x139f4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x139f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139f50: 0x1483003f  bne         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x139F50u;
    {
        const bool branch_taken_0x139f50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x139F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F50u;
        // 0x139f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f50) {
            ctx->pc = 0x13A050u;
            goto label_13a050;
        }
    }
    ctx->pc = 0x139F58u;
    // 0x139f58: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x139F58u;
    SET_GPR_U32(ctx, 31, 0x139F60u);
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x139F58u, 0x139F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F60u;
label_139f60:
    // 0x139f60: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x139F60u;
    {
        const bool branch_taken_0x139f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F60u;
        // 0x139f64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f60) {
            ctx->pc = 0x13A050u;
            goto label_13a050;
        }
    }
    ctx->pc = 0x139F68u;
    // 0x139f68: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x139F68u;
    SET_GPR_U32(ctx, 31, 0x139F70u);
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x139F68u, 0x139F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F70u;
label_139f70:
    // 0x139f70: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x139f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x139f74: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x139f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x139f78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x139f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x139f7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x139F7Cu;
    {
        const bool branch_taken_0x139f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139f7c) {
            ctx->pc = 0x139F90u;
            goto label_139f90;
        }
    }
    ctx->pc = 0x139F84u;
    // 0x139f84: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x139f84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x139f88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x139f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x139f8c: 0xa242000a  sb          $v0, 0xA($s2)
    ctx->pc = 0x139f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
label_139f90:
    // 0x139f90: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x139f90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x139f94: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x139f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x139f98: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x139F98u;
    {
        const bool branch_taken_0x139f98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x139F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F98u;
        // 0x139f9c: 0x2643000a  addiu       $v1, $s2, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f98) {
            ctx->pc = 0x139FA4u;
            goto label_139fa4;
        }
    }
    ctx->pc = 0x139FA0u;
    // 0x139fa0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x139fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_139fa4:
    // 0x139fa4: 0x0  nop
    ctx->pc = 0x139fa4u;
    // NOP
    // 0x139fa8: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x139FA8u;
    SET_GPR_U32(ctx, 31, 0x139FB0u);
    ctx->pc = 0x139FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139FA8u;
    // 0x139fac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x139FA8u, 0x139FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FB0u;
label_139fb0:
    // 0x139fb0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x139fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x139fb4: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x139fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x139fb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x139FB8u;
    {
        const bool branch_taken_0x139fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x139fb8) {
            ctx->pc = 0x139FC8u;
            goto label_139fc8;
        }
    }
    ctx->pc = 0x139FC0u;
    // 0x139fc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x139fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x139fc4: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x139fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_139fc8:
    // 0x139fc8: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x139FC8u;
    SET_GPR_U32(ctx, 31, 0x139FD0u);
    ctx->pc = 0x139FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139FC8u;
    // 0x139fcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x139FC8u, 0x139FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FD0u;
label_139fd0:
    // 0x139fd0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x139fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x139fd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x139fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x139fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139fdc: 0x2a21024  and         $v0, $s5, $v0
    ctx->pc = 0x139fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x139fe0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x139fe0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x139fe4: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x139FE4u;
    SET_GPR_U32(ctx, 31, 0x139FECu);
    ctx->pc = 0x139FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139FE4u;
    // 0x139fe8: 0xa2430006  sb          $v1, 0x6($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x139FE4u, 0x139FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139FECu;
label_139fec:
    // 0x139fec: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x139fecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x139ff0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x139ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139ff4: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x139ff4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x139ff8: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x139ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x139ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a000: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x13a000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13a004: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x13a004u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x13a008: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x13a008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13a00c: 0x6380a  movz        $a3, $zero, $a2
    ctx->pc = 0x13a00cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x13a010: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x13a010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x13a014: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13a014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a018: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x13a018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13a01c: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x13A01Cu;
    SET_GPR_U32(ctx, 31, 0x13A024u);
    ctx->pc = 0x13A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A01Cu;
    // 0x13a020: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x13A01Cu, 0x13A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A024u;
label_13a024:
    // 0x13a024: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x13a024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13a028: 0x2c31824  and         $v1, $s6, $v1
    ctx->pc = 0x13a028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
    // 0x13a02c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13A02Cu;
    {
        const bool branch_taken_0x13a02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a02c) {
            ctx->pc = 0x13A044u;
            goto label_13a044;
        }
    }
    ctx->pc = 0x13A034u;
    // 0x13a034: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x13a034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x13a038: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13a038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13a03c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13A03Cu;
    {
        const bool branch_taken_0x13a03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A03Cu;
        // 0x13a040: 0xa6430004  sh          $v1, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a03c) {
            ctx->pc = 0x13A0E4u;
            goto label_13a0e4;
        }
    }
    ctx->pc = 0x13A044u;
label_13a044:
    // 0x13a044: 0x0  nop
    ctx->pc = 0x13a044u;
    // NOP
    // 0x13a048: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x13A048u;
    {
        const bool branch_taken_0x13a048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A048u;
        // 0x13a04c: 0xa6400004  sh          $zero, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a048) {
            ctx->pc = 0x13A0E4u;
            goto label_13a0e4;
        }
    }
    ctx->pc = 0x13A050u;
label_13a050:
    // 0x13a050: 0x113040  sll         $a2, $s1, 1
    ctx->pc = 0x13a050u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x13a054: 0x27839090  addiu       $v1, $gp, -0x6F70
    ctx->pc = 0x13a054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938768));
    // 0x13a058: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13a058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x13a05c: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x13a05cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13a060: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x13a060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13a064: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x13a064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x13a068: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13A068u;
    {
        const bool branch_taken_0x13a068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a068) {
            ctx->pc = 0x13A07Cu;
            goto label_13a07c;
        }
    }
    ctx->pc = 0x13A070u;
    // 0x13a070: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x13a070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x13a074: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13a074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13a078: 0xa243000a  sb          $v1, 0xA($s2)
    ctx->pc = 0x13a078u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 3));
label_13a07c:
    // 0x13a07c: 0x0  nop
    ctx->pc = 0x13a07cu;
    // NOP
    // 0x13a080: 0x9243000a  lbu         $v1, 0xA($s2)
    ctx->pc = 0x13a080u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x13a084: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x13a084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x13a088: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13A088u;
    {
        const bool branch_taken_0x13a088 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A088u;
        // 0x13a08c: 0x2644000a  addiu       $a0, $s2, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a088) {
            ctx->pc = 0x13A094u;
            goto label_13a094;
        }
    }
    ctx->pc = 0x13A090u;
    // 0x13a090: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x13a090u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_13a094:
    // 0x13a094: 0x0  nop
    ctx->pc = 0x13a094u;
    // NOP
    // 0x13a098: 0x2e51824  and         $v1, $s7, $a1
    ctx->pc = 0x13a098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & GPR_U64(ctx, 5));
    // 0x13a09c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x13A09Cu;
    {
        const bool branch_taken_0x13a09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A09Cu;
        // 0x13a0a0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a09c) {
            ctx->pc = 0x13A0A8u;
            goto label_13a0a8;
        }
    }
    ctx->pc = 0x13A0A4u;
    // 0x13a0a4: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x13a0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
label_13a0a8:
    // 0x13a0a8: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x13a0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x13a0ac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x13a0b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13a0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a0b4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x13a0b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13a0b8: 0x2a32024  and         $a0, $s5, $v1
    ctx->pc = 0x13a0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & GPR_U64(ctx, 3));
    // 0x13a0bc: 0x4280a  movz        $a1, $zero, $a0
    ctx->pc = 0x13a0bcu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x13a0c0: 0x2c31824  and         $v1, $s6, $v1
    ctx->pc = 0x13a0c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
    // 0x13a0c4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13A0C4u;
    {
        const bool branch_taken_0x13a0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0C4u;
        // 0x13a0c8: 0xa2450006  sb          $a1, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a0c4) {
            ctx->pc = 0x13A0DCu;
            goto label_13a0dc;
        }
    }
    ctx->pc = 0x13A0CCu;
    // 0x13a0cc: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x13a0ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x13a0d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13a0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13a0d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13A0D4u;
    {
        const bool branch_taken_0x13a0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0D4u;
        // 0x13a0d8: 0xa6430004  sh          $v1, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a0d4) {
            ctx->pc = 0x13A0E4u;
            goto label_13a0e4;
        }
    }
    ctx->pc = 0x13A0DCu;
label_13a0dc:
    // 0x13a0dc: 0x0  nop
    ctx->pc = 0x13a0dcu;
    // NOP
    // 0x13a0e0: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x13a0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
label_13a0e4:
    // 0x13a0e4: 0x0  nop
    ctx->pc = 0x13a0e4u;
    // NOP
    // 0x13a0e8: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x13a0e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x13a0ec: 0x28610041  slti        $at, $v1, 0x41
    ctx->pc = 0x13a0ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x13a0f0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A0F0u;
    {
        const bool branch_taken_0x13a0f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0F0u;
        // 0x13a0f4: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a0f0) {
            ctx->pc = 0x13A100u;
            goto label_13a100;
        }
    }
    ctx->pc = 0x13A0F8u;
    // 0x13a0f8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x13a0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13a0fc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x13a0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_13a100:
    // 0x13a100: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x13a100u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13a104: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x13A104u;
    {
        const bool branch_taken_0x13a104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a104) {
            ctx->pc = 0x13A164u;
            goto label_13a164;
        }
    }
    ctx->pc = 0x13A10Cu;
    // 0x13a10c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x13a10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x13a110: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x13a110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x13a114: 0x28610040  slti        $at, $v1, 0x40
    ctx->pc = 0x13a114u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x13a118: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13A118u;
    {
        const bool branch_taken_0x13a118 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a118) {
            ctx->pc = 0x13A13Cu;
            goto label_13a13c;
        }
    }
    ctx->pc = 0x13A120u;
    // 0x13a120: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x13a120u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x13a124: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x13a124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x13a128: 0x64040003  daddiu      $a0, $zero, 0x3
    ctx->pc = 0x13a128u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
    // 0x13a12c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x13a12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13a130: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13a130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13a134: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x13A134u;
    {
        const bool branch_taken_0x13a134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A134u;
        // 0x13a138: 0xa2430002  sb          $v1, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a134) {
            ctx->pc = 0x13A180u;
            goto label_13a180;
        }
    }
    ctx->pc = 0x13A13Cu;
label_13a13c:
    // 0x13a13c: 0x0  nop
    ctx->pc = 0x13a13cu;
    // NOP
    // 0x13a140: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x13a140u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x13a144: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x13a144u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x13a148: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13a14c: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x13a14cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x13a150: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x13a150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x13a154: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x13a154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13a158: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13a158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13a15c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13A15Cu;
    {
        const bool branch_taken_0x13a15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A15Cu;
        // 0x13a160: 0xa2430002  sb          $v1, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a15c) {
            ctx->pc = 0x13A180u;
            goto label_13a180;
        }
    }
    ctx->pc = 0x13A164u;
label_13a164:
    // 0x13a164: 0x0  nop
    ctx->pc = 0x13a164u;
    // NOP
    // 0x13a168: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x13a168u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x13a16c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x13a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x13a170: 0x30040003  andi        $a0, $zero, 0x3
    ctx->pc = 0x13a170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x13a174: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x13a174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13a178: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13a178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13a17c: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x13a17cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
label_13a180:
    // 0x13a180: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13a180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13a184: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x13a184u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13a188: 0x1460fd31  bnez        $v1, . + 4 + (-0x2CF << 2)
    ctx->pc = 0x13A188u;
    {
        const bool branch_taken_0x13a188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a188) {
            ctx->pc = 0x139650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139650;
        }
    }
    ctx->pc = 0x13A190u;
    // 0x13a190: 0x8f8390d4  lw          $v1, -0x6F2C($gp)
    ctx->pc = 0x13a190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x13a194: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x13A194u;
    {
        const bool branch_taken_0x13a194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a194) {
            ctx->pc = 0x13A288u;
            goto label_13a288;
        }
    }
    ctx->pc = 0x13A19Cu;
    // 0x13a19c: 0x8f8390d8  lw          $v1, -0x6F28($gp)
    ctx->pc = 0x13a19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a1a0: 0x8f8490d0  lw          $a0, -0x6F30($gp)
    ctx->pc = 0x13a1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
    // 0x13a1a4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x13a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13a1a8: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x13a1a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13a1ac: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x13A1ACu;
    {
        const bool branch_taken_0x13a1ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1ACu;
        // 0x13a1b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a1ac) {
            ctx->pc = 0x13A288u;
            goto label_13a288;
        }
    }
    ctx->pc = 0x13A1B4u;
    // 0x13a1b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13a1b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a1b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13a1b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a1bc:
    // 0x13a1bc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13A1BCu;
    SET_GPR_U32(ctx, 31, 0x13A1C4u);
    ctx->pc = 0x13A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A1BCu;
    // 0x13a1c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13A1BCu, 0x13A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1C4u;
label_13a1c4:
    // 0x13a1c4: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x13a1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13a1c8: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x13A1C8u;
    {
        const bool branch_taken_0x13a1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1C8u;
        // 0x13a1cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a1c8) {
            ctx->pc = 0x13A234u;
            goto label_13a234;
        }
    }
    ctx->pc = 0x13A1D0u;
    // 0x13a1d0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x13A1D0u;
    SET_GPR_U32(ctx, 31, 0x13A1D8u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x13A1D0u, 0x13A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1D8u;
label_13a1d8:
    // 0x13a1d8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a1dc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x13a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13a1e0: 0x24635190  addiu       $v1, $v1, 0x5190
    ctx->pc = 0x13a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20880));
    // 0x13a1e4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13a1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a1e8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x13a1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13a1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13a1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a1f0: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x13A1F0u;
    {
        const bool branch_taken_0x13a1f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x13A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1F0u;
        // 0x13a1f4: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a1f0) {
            ctx->pc = 0x13A234u;
            goto label_13a234;
        }
    }
    ctx->pc = 0x13A1F8u;
    // 0x13a1f8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a1fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x13a1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13a200: 0x8f8690d4  lw          $a2, -0x6F2C($gp)
    ctx->pc = 0x13a200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x13a204: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x13a204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x13a208: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13a208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13a20c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a210: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13a210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13a214: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x13a214u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13a218: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x13a218u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13a21c: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x13a21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x13a220: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x13a220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x13a224: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x13a224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13a228: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x13a228u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x13a22c: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x13a22cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a230: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x13a230u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
label_13a234:
    // 0x13a234: 0x0  nop
    ctx->pc = 0x13a234u;
    // NOP
    // 0x13a238: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13a238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13a23c: 0x2a43000c  slti        $v1, $s2, 0xC
    ctx->pc = 0x13a23cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13a240: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x13A240u;
    {
        const bool branch_taken_0x13a240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a240) {
            ctx->pc = 0x13A1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a1bc;
        }
    }
    ctx->pc = 0x13A248u;
    // 0x13a248: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x13A248u;
    {
        const bool branch_taken_0x13a248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a248) {
            ctx->pc = 0x13A278u;
            goto label_13a278;
        }
    }
    ctx->pc = 0x13A250u;
    // 0x13a250: 0x8f8590d8  lw          $a1, -0x6F28($gp)
    ctx->pc = 0x13a250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a254: 0x8f8390d0  lw          $v1, -0x6F30($gp)
    ctx->pc = 0x13a254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
    // 0x13a258: 0x8f8490d4  lw          $a0, -0x6F2C($gp)
    ctx->pc = 0x13a258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x13a25c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13a25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13a260: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13a260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13a264: 0xaf8390d0  sw          $v1, -0x6F30($gp)
    ctx->pc = 0x13a264u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938832), GPR_U32(ctx, 3));
    // 0x13a268: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x13a268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13a26c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13a270: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x13a270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13a274: 0xaf8390d4  sw          $v1, -0x6F2C($gp)
    ctx->pc = 0x13a274u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938836), GPR_U32(ctx, 3));
label_13a278:
    // 0x13a278: 0x8f8490d8  lw          $a0, -0x6F28($gp)
    ctx->pc = 0x13a278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a27c: 0x8f8390d4  lw          $v1, -0x6F2C($gp)
    ctx->pc = 0x13a27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x13a280: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13a280u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a284: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x13a284u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_13a288:
    // 0x13a288: 0x8f8390c8  lw          $v1, -0x6F38($gp)
    ctx->pc = 0x13a288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
    // 0x13a28c: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x13A28Cu;
    {
        const bool branch_taken_0x13a28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a28c) {
            ctx->pc = 0x13A37Cu;
            goto label_13a37c;
        }
    }
    ctx->pc = 0x13A294u;
    // 0x13a294: 0x8f8290cc  lw          $v0, -0x6F34($gp)
    ctx->pc = 0x13a294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a298: 0x8f8390c4  lw          $v1, -0x6F3C($gp)
    ctx->pc = 0x13a298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938820)));
    // 0x13a29c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x13a29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13a2a0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x13a2a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13a2a4: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x13A2A4u;
    {
        const bool branch_taken_0x13a2a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2A4u;
        // 0x13a2a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2a4) {
            ctx->pc = 0x13A374u;
            goto label_13a374;
        }
    }
    ctx->pc = 0x13A2ACu;
    // 0x13a2ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13a2acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13a2b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a2b4:
    // 0x13a2b4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13A2B4u;
    SET_GPR_U32(ctx, 31, 0x13A2BCu);
    ctx->pc = 0x13A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2B4u;
    // 0x13a2b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13A2B4u, 0x13A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2BCu;
label_13a2bc:
    // 0x13a2bc: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x13a2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13a2c0: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13A2C0u;
    {
        const bool branch_taken_0x13a2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2C0u;
        // 0x13a2c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2c0) {
            ctx->pc = 0x13A330u;
            goto label_13a330;
        }
    }
    ctx->pc = 0x13A2C8u;
    // 0x13a2c8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x13A2C8u;
    SET_GPR_U32(ctx, 31, 0x13A2D0u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x13A2C8u, 0x13A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2D0u;
label_13a2d0:
    // 0x13a2d0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a2d4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x13a2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13a2d8: 0x24635190  addiu       $v1, $v1, 0x5190
    ctx->pc = 0x13a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20880));
    // 0x13a2dc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a2e0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x13a2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13a2e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13a2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a2e8: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x13A2E8u;
    {
        const bool branch_taken_0x13a2e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13a2e8) {
            ctx->pc = 0x13A330u;
            goto label_13a330;
        }
    }
    ctx->pc = 0x13A2F0u;
    // 0x13a2f0: 0x8f8590c8  lw          $a1, -0x6F38($gp)
    ctx->pc = 0x13a2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
    // 0x13a2f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13a2f8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x13a2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13a2fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13a2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13a300: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a304: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13a304u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13a308: 0x246351c0  addiu       $v1, $v1, 0x51C0
    ctx->pc = 0x13a308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20928));
    // 0x13a30c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x13a30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a310: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x13a310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x13a314: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x13a314u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13a318: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x13a318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x13a31c: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x13a31cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13a320: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x13a320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13a324: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x13a324u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x13a328: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x13a328u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a32c: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x13a32cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
label_13a330:
    // 0x13a330: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13a330u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13a334: 0x2a43000c  slti        $v1, $s2, 0xC
    ctx->pc = 0x13a334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13a338: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x13A338u;
    {
        const bool branch_taken_0x13a338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a338) {
            ctx->pc = 0x13A2B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a2b4;
        }
    }
    ctx->pc = 0x13A340u;
    // 0x13a340: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x13A340u;
    {
        const bool branch_taken_0x13a340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a340) {
            ctx->pc = 0x13A37Cu;
            goto label_13a37c;
        }
    }
    ctx->pc = 0x13A348u;
    // 0x13a348: 0x8f8590cc  lw          $a1, -0x6F34($gp)
    ctx->pc = 0x13a348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a34c: 0x8f8390c4  lw          $v1, -0x6F3C($gp)
    ctx->pc = 0x13a34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938820)));
    // 0x13a350: 0x8f8490c8  lw          $a0, -0x6F38($gp)
    ctx->pc = 0x13a350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
    // 0x13a354: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13a354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13a358: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13a358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13a35c: 0xaf8390c4  sw          $v1, -0x6F3C($gp)
    ctx->pc = 0x13a35cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938820), GPR_U32(ctx, 3));
    // 0x13a360: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x13a360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13a364: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13a364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13a368: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x13a368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13a36c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13A36Cu;
    {
        const bool branch_taken_0x13a36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A36Cu;
        // 0x13a370: 0xaf8390c8  sw          $v1, -0x6F38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a36c) {
            ctx->pc = 0x13A37Cu;
            goto label_13a37c;
        }
    }
    ctx->pc = 0x13A374u;
label_13a374:
    // 0x13a374: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x13A374u;
    SET_GPR_U32(ctx, 31, 0x13A37Cu);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x13A374u, 0x13A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A37Cu;
label_13a37c:
    // 0x13a37c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13a37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13a380: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13a380u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13a384: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13a384u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13a388: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13a388u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13a38c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13a38cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13a390: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13a390u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a394: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13a394u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a398: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13a398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a3a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a3a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x13A3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3A4u;
        // 0x13a3a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A3ACu;
    // 0x13a3ac: 0x0  nop
    ctx->pc = 0x13a3acu;
    // NOP
label_13a3b0:
    // 0x13a3b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13a3b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13a3b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a3bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a3c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13a3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3c8: 0xc048030  jal         func_1200C0
    ctx->pc = 0x13A3C8u;
    SET_GPR_U32(ctx, 31, 0x13A3D0u);
    ctx->pc = 0x13A3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A3C8u;
    // 0x13a3cc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x13A3C8u, 0x13A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A3D0u;
label_13a3d0:
    // 0x13a3d0: 0xaf8290cc  sw          $v0, -0x6F34($gp)
    ctx->pc = 0x13a3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938828), GPR_U32(ctx, 2));
    // 0x13a3d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3d8: 0x8f8490cc  lw          $a0, -0x6F34($gp)
    ctx->pc = 0x13a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a3dc: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x13A3DCu;
    SET_GPR_U32(ctx, 31, 0x13A3E4u);
    ctx->pc = 0x13A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A3DCu;
    // 0x13a3e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x13A3DCu, 0x13A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A3E4u;
label_13a3e4:
    // 0x13a3e4: 0x8f8390cc  lw          $v1, -0x6F34($gp)
    ctx->pc = 0x13a3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a3e8: 0xaf8090c4  sw          $zero, -0x6F3C($gp)
    ctx->pc = 0x13a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938820), GPR_U32(ctx, 0));
    // 0x13a3ec: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x13a3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x13a3f0: 0xaf8390c8  sw          $v1, -0x6F38($gp)
    ctx->pc = 0x13a3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 3));
    // 0x13a3f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13a3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a3f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a3fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a400: 0x3e00008  jr          $ra
    ctx->pc = 0x13A400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A400u;
        // 0x13a404: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A408u;
    // 0x13a408: 0x0  nop
    ctx->pc = 0x13a408u;
    // NOP
    // 0x13a40c: 0x0  nop
    ctx->pc = 0x13a40cu;
    // NOP
    ctx->pc = 0x13a410u;
}
