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

// Function: sub_0020A620
// Address: 0x20a620 - 0x20afd0
void sub_0020A620_0x20a620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A620_0x20a620");
#endif

    switch (ctx->pc) {
        case 0x20a644u: goto label_20a644;
        case 0x20a6a4u: goto label_20a6a4;
        case 0x20a720u: goto label_20a720;
        case 0x20a748u: goto label_20a748;
        case 0x20a770u: goto label_20a770;
        case 0x20a77cu: goto label_20a77c;
        case 0x20a798u: goto label_20a798;
        case 0x20a7b8u: goto label_20a7b8;
        case 0x20a854u: goto label_20a854;
        case 0x20a89cu: goto label_20a89c;
        case 0x20a8d0u: goto label_20a8d0;
        case 0x20a940u: goto label_20a940;
        case 0x20a968u: goto label_20a968;
        case 0x20a990u: goto label_20a990;
        case 0x20a9b8u: goto label_20a9b8;
        case 0x20a9e0u: goto label_20a9e0;
        case 0x20a9f8u: goto label_20a9f8;
        case 0x20aa10u: goto label_20aa10;
        case 0x20aa48u: goto label_20aa48;
        case 0x20aa78u: goto label_20aa78;
        case 0x20aa98u: goto label_20aa98;
        case 0x20aaf0u: goto label_20aaf0;
        case 0x20ab18u: goto label_20ab18;
        case 0x20ab58u: goto label_20ab58;
        case 0x20ab78u: goto label_20ab78;
        case 0x20ab98u: goto label_20ab98;
        case 0x20abb8u: goto label_20abb8;
        case 0x20abe0u: goto label_20abe0;
        case 0x20ac08u: goto label_20ac08;
        case 0x20ac1cu: goto label_20ac1c;
        case 0x20ac28u: goto label_20ac28;
        case 0x20ac44u: goto label_20ac44;
        case 0x20ac60u: goto label_20ac60;
        case 0x20ac84u: goto label_20ac84;
        case 0x20acccu: goto label_20accc;
        case 0x20ad18u: goto label_20ad18;
        case 0x20ad40u: goto label_20ad40;
        case 0x20ae98u: goto label_20ae98;
        case 0x20aeb8u: goto label_20aeb8;
        case 0x20aee8u: goto label_20aee8;
        default: break;
    }

    ctx->pc = 0x20a620u;

    // 0x20a620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20a620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20a624: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20a624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20a628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20a628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20a62c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20a62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20a630: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20a630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20a634: 0x8f909448  lw          $s0, -0x6BB8($gp)
    ctx->pc = 0x20a634u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939720)));
    // 0x20a638: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20a638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a63c: 0x10000258  b           . + 4 + (0x258 << 2)
    ctx->pc = 0x20A63Cu;
    {
        const bool branch_taken_0x20a63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a63c) {
            ctx->pc = 0x20AFA0u;
            goto label_20afa0;
        }
    }
    ctx->pc = 0x20A644u;
label_20a644:
    // 0x20a644: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x20a644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x20a648: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x20a648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x20a64c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x20a64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x20a650: 0x14600250  bnez        $v1, . + 4 + (0x250 << 2)
    ctx->pc = 0x20A650u;
    {
        const bool branch_taken_0x20a650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a650) {
            ctx->pc = 0x20AF94u;
            goto label_20af94;
        }
    }
    ctx->pc = 0x20A658u;
    // 0x20a658: 0x8e300054  lw          $s0, 0x54($s1)
    ctx->pc = 0x20a658u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x20a65c: 0x1200024d  beqz        $s0, . + 4 + (0x24D << 2)
    ctx->pc = 0x20A65Cu;
    {
        const bool branch_taken_0x20a65c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a65c) {
            ctx->pc = 0x20AF94u;
            goto label_20af94;
        }
    }
    ctx->pc = 0x20A664u;
    // 0x20a664: 0x96300058  lhu         $s0, 0x58($s1)
    ctx->pc = 0x20a664u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x20a668: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20A668u;
    {
        const bool branch_taken_0x20a668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a668) {
            ctx->pc = 0x20A684u;
            goto label_20a684;
        }
    }
    ctx->pc = 0x20A670u;
    // 0x20a670: 0x96230058  lhu         $v1, 0x58($s1)
    ctx->pc = 0x20a670u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x20a674: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20a674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20a678: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x20a678u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a67c: 0x10000245  b           . + 4 + (0x245 << 2)
    ctx->pc = 0x20A67Cu;
    {
        const bool branch_taken_0x20a67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a67c) {
            ctx->pc = 0x20AF94u;
            goto label_20af94;
        }
    }
    ctx->pc = 0x20A684u;
label_20a684:
    // 0x20a684: 0x0  nop
    ctx->pc = 0x20a684u;
    // NOP
    // 0x20a688: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x20a688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x20a68c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20a690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20a694: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a698: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20a698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a69c: 0x1000023a  b           . + 4 + (0x23A << 2)
    ctx->pc = 0x20A69Cu;
    {
        const bool branch_taken_0x20a69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a69c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A6A4u;
label_20a6a4:
    // 0x20a6a4: 0x0  nop
    ctx->pc = 0x20a6a4u;
    // NOP
    // 0x20a6a8: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a6a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a6ac: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20a6acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a6b0: 0x3c01ffff  lui         $at, 0xFFFF
    ctx->pc = 0x20a6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)65535 << 16));
    // 0x20a6b4: 0x34217fff  ori         $at, $at, 0x7FFF
    ctx->pc = 0x20a6b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32767);
    // 0x20a6b8: 0x811820  add         $v1, $a0, $at
    ctx->pc = 0x20a6b8u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
    // 0x20a6bc: 0x2c61003b  sltiu       $at, $v1, 0x3B
    ctx->pc = 0x20a6bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x20a6c0: 0x1020022c  beqz        $at, . + 4 + (0x22C << 2)
    ctx->pc = 0x20A6C0u;
    {
        const bool branch_taken_0x20a6c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a6c0) {
            ctx->pc = 0x20AF74u;
            goto label_20af74;
        }
    }
    ctx->pc = 0x20A6C8u;
    // 0x20a6c8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x20a6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x20a6cc: 0x24845eb0  addiu       $a0, $a0, 0x5EB0
    ctx->pc = 0x20a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24240));
    // 0x20a6d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20a6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20a6d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a6d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a6dc: 0x600008  jr          $v1
    ctx->pc = 0x20A6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20A6E4u: goto label_20a6e4;
            case 0x20A720u: goto label_20a720;
            case 0x20A748u: goto label_20a748;
            case 0x20A770u: goto label_20a770;
            case 0x20A798u: goto label_20a798;
            case 0x20A7B8u: goto label_20a7b8;
            case 0x20A7D4u: goto label_20a7d4;
            case 0x20A80Cu: goto label_20a80c;
            case 0x20A884u: goto label_20a884;
            case 0x20A8D0u: goto label_20a8d0;
            case 0x20A940u: goto label_20a940;
            case 0x20A968u: goto label_20a968;
            case 0x20A990u: goto label_20a990;
            case 0x20A9B8u: goto label_20a9b8;
            case 0x20A9E0u: goto label_20a9e0;
            case 0x20A9F8u: goto label_20a9f8;
            case 0x20AA10u: goto label_20aa10;
            case 0x20AA48u: goto label_20aa48;
            case 0x20AA78u: goto label_20aa78;
            case 0x20AA98u: goto label_20aa98;
            case 0x20AAB4u: goto label_20aab4;
            case 0x20AAD4u: goto label_20aad4;
            case 0x20AAF0u: goto label_20aaf0;
            case 0x20AB18u: goto label_20ab18;
            case 0x20AB58u: goto label_20ab58;
            case 0x20AB78u: goto label_20ab78;
            case 0x20AB98u: goto label_20ab98;
            case 0x20ABB8u: goto label_20abb8;
            case 0x20ABE0u: goto label_20abe0;
            case 0x20AC08u: goto label_20ac08;
            case 0x20AC28u: goto label_20ac28;
            case 0x20AC54u: goto label_20ac54;
            case 0x20AC6Cu: goto label_20ac6c;
            case 0x20AC94u: goto label_20ac94;
            case 0x20ACFCu: goto label_20acfc;
            case 0x20AD40u: goto label_20ad40;
            case 0x20AD5Cu: goto label_20ad5c;
            case 0x20AD84u: goto label_20ad84;
            case 0x20ADACu: goto label_20adac;
            case 0x20ADFCu: goto label_20adfc;
            case 0x20AE74u: goto label_20ae74;
            case 0x20AE98u: goto label_20ae98;
            case 0x20AEB8u: goto label_20aeb8;
            case 0x20AEFCu: goto label_20aefc;
            case 0x20AF74u: goto label_20af74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A6DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20A6E4u;
label_20a6e4:
    // 0x20a6e4: 0x0  nop
    ctx->pc = 0x20a6e4u;
    // NOP
    // 0x20a6e8: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a6ec: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a6f0: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a6f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a6f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20a6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a6f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20a6f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20a6fc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20a6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20a700: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20a700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a704: 0xa6240058  sh          $a0, 0x58($s1)
    ctx->pc = 0x20a704u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x20a708: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a70c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a710: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20a710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20a714: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x20a714u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a718: 0x1000021b  b           . + 4 + (0x21B << 2)
    ctx->pc = 0x20A718u;
    {
        const bool branch_taken_0x20a718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a718) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A720u;
label_20a720:
    // 0x20a720: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a724: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a728: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a728u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a72c: 0xa6230062  sh          $v1, 0x62($s1)
    ctx->pc = 0x20a72cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a730: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a734: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20a734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20a738: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a73c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20a73cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a740: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x20A740u;
    {
        const bool branch_taken_0x20a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a740) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A748u;
label_20a748:
    // 0x20a748: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a74c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x20a74cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a750: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x20a750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x20a754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20a754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20a758: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20a758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a75c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20a75cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20a760: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a764: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x20a764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20a768: 0x10000207  b           . + 4 + (0x207 << 2)
    ctx->pc = 0x20A768u;
    {
        const bool branch_taken_0x20a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a768) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A770u;
label_20a770:
    // 0x20a770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20a770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a774: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x20A774u;
    SET_GPR_U32(ctx, 31, 0x20A77Cu);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x20A774u, 0x20A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A77Cu;
label_20a77c:
    // 0x20a77c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20a77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a780: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20a780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a784: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20a784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20a788: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a78c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20a78cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a790: 0x100001fd  b           . + 4 + (0x1FD << 2)
    ctx->pc = 0x20A790u;
    {
        const bool branch_taken_0x20a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a790) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A798u;
label_20a798:
    // 0x20a798: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20a798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20a79c: 0x3187c  dsll32      $v1, $v1, 1
    ctx->pc = 0x20a79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 1));
    // 0x20a7a0: 0x3187e  dsrl32      $v1, $v1, 1
    ctx->pc = 0x20a7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 1));
    // 0x20a7a4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20a7a8: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a7ac: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a7b0: 0x100001f5  b           . + 4 + (0x1F5 << 2)
    ctx->pc = 0x20A7B0u;
    {
        const bool branch_taken_0x20a7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a7b0) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A7B8u;
label_20a7b8:
    // 0x20a7b8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20a7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20a7bc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20a7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x20a7c0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x20a7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20a7c4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20a7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20a7c8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a7cc: 0x100001ee  b           . + 4 + (0x1EE << 2)
    ctx->pc = 0x20A7CCu;
    {
        const bool branch_taken_0x20a7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a7cc) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A7D4u;
label_20a7d4:
    // 0x20a7d4: 0x0  nop
    ctx->pc = 0x20a7d4u;
    // NOP
    // 0x20a7d8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a7d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a7dc: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a7dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a7e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20a7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20a7e4: 0xa223005a  sb          $v1, 0x5A($s1)
    ctx->pc = 0x20a7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a7e8: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x20a7e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a7ec: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a7ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a7f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20a7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20a7f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x20a7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x20a7f8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x20a7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20a7fc: 0xa465005c  sh          $a1, 0x5C($v1)
    ctx->pc = 0x20a7fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 5));
    // 0x20a800: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a804: 0x100001e0  b           . + 4 + (0x1E0 << 2)
    ctx->pc = 0x20A804u;
    {
        const bool branch_taken_0x20a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a804) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A80Cu;
label_20a80c:
    // 0x20a80c: 0x0  nop
    ctx->pc = 0x20a80cu;
    // NOP
    // 0x20a810: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a814: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a818: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a818u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a81c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20a81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20a820: 0xa223005a  sb          $v1, 0x5A($s1)
    ctx->pc = 0x20a820u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a824: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x20a824u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a828: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a82c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20a830: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a834: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x20a834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20a838: 0xa464005c  sh          $a0, 0x5C($v1)
    ctx->pc = 0x20a838u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x20a83c: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a840: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a844: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a844u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a848: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20a848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a84c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x20A84Cu;
    SET_GPR_U32(ctx, 31, 0x20A854u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x20A84Cu, 0x20A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A854u;
label_20a854:
    // 0x20a854: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20a854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a858: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x20a858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a85c: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a85cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a860: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20a864: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a868: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x20a868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20a86c: 0x9483005c  lhu         $v1, 0x5C($a0)
    ctx->pc = 0x20a86cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x20a870: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20a870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20a874: 0xa483005c  sh          $v1, 0x5C($a0)
    ctx->pc = 0x20a874u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a878: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a87c: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x20A87Cu;
    {
        const bool branch_taken_0x20a87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a87c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A884u;
label_20a884:
    // 0x20a884: 0x0  nop
    ctx->pc = 0x20a884u;
    // NOP
    // 0x20a888: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a88c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a88cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a890: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20a890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a894: 0xc082328  jal         func_208CA0
    ctx->pc = 0x20A894u;
    SET_GPR_U32(ctx, 31, 0x20A89Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x20A894u, 0x20A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A89Cu;
label_20a89c:
    // 0x20a89c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20a89cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a8a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a8a4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x20a8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20a8a8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a8ac: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a8b0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a8b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a8b4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a8b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a8b8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a8bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a8c0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x20a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20a8c4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a8c8: 0x100001af  b           . + 4 + (0x1AF << 2)
    ctx->pc = 0x20A8C8u;
    {
        const bool branch_taken_0x20a8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a8c8) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A8D0u;
label_20a8d0:
    // 0x20a8d0: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20a8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a8d4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20a8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a8d8: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a8d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a8dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20a8e0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a8e4: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x20a8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20a8e8: 0x9483005c  lhu         $v1, 0x5C($a0)
    ctx->pc = 0x20a8e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x20a8ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20a8f0: 0xa483005c  sh          $v1, 0x5C($a0)
    ctx->pc = 0x20a8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a8f4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a8f8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20A8F8u;
    {
        const bool branch_taken_0x20a8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a8f8) {
            ctx->pc = 0x20A924u;
            goto label_20a924;
        }
    }
    ctx->pc = 0x20A900u;
    // 0x20a900: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a900u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a904: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20a904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a908: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20a908u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20a90c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20a90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a910: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20a910u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20a914: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20a914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20a918: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x20a918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20a91c: 0x1000019a  b           . + 4 + (0x19A << 2)
    ctx->pc = 0x20A91Cu;
    {
        const bool branch_taken_0x20a91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a91c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A924u;
label_20a924:
    // 0x20a924: 0x0  nop
    ctx->pc = 0x20a924u;
    // NOP
    // 0x20a928: 0x9223005a  lbu         $v1, 0x5A($s1)
    ctx->pc = 0x20a928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x20a92c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20a930: 0xa223005a  sb          $v1, 0x5A($s1)
    ctx->pc = 0x20a930u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a934: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a938: 0x10000193  b           . + 4 + (0x193 << 2)
    ctx->pc = 0x20A938u;
    {
        const bool branch_taken_0x20a938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a938) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A940u;
label_20a940:
    // 0x20a940: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a944: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a944u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a948: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a94c: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x20a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x20a950: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20a950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20a954: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x20a954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x20a958: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20a958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20a95c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a95cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a960: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x20A960u;
    {
        const bool branch_taken_0x20a960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a960) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A968u;
label_20a968:
    // 0x20a968: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a96c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a96cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a970: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20a970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20a974: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x20a974u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x20a978: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20a978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20a97c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x20a97cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x20a980: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20a980u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20a984: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a988: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x20A988u;
    {
        const bool branch_taken_0x20a988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a988) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A990u;
label_20a990:
    // 0x20a990: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a994: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a994u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a998: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20a998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a99c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20a99cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20a9a0: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x20a9a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20a9a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a9a8: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x20a9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a9ac: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a9b0: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x20A9B0u;
    {
        const bool branch_taken_0x20a9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9b0) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A9B8u;
label_20a9b8:
    // 0x20a9b8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a9bc: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a9bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a9c0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20a9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20a9c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20a9c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20a9c8: 0x86230012  lh          $v1, 0x12($s1)
    ctx->pc = 0x20a9c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x20a9cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a9d0: 0xa6230012  sh          $v1, 0x12($s1)
    ctx->pc = 0x20a9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a9d4: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a9d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a9d8: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x20A9D8u;
    {
        const bool branch_taken_0x20a9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9d8) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A9E0u;
label_20a9e0:
    // 0x20a9e0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a9e4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a9e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20a9e8: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x20a9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20a9ec: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a9f0: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x20A9F0u;
    {
        const bool branch_taken_0x20a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9f0) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20A9F8u;
label_20a9f8:
    // 0x20a9f8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20a9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20a9fc: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20a9fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aa00: 0xa6230012  sh          $v1, 0x12($s1)
    ctx->pc = 0x20aa00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20aa04: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aa08: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x20AA08u;
    {
        const bool branch_taken_0x20aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa08) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AA10u;
label_20aa10:
    // 0x20aa10: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aa10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aa14: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20aa14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aa18: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20aa18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20aa1c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x20aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20aa20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20aa20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20aa24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20aa24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20aa28: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20aa28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20aa2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20aa2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20aa30: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x20aa30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20aa34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20aa38: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x20aa38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x20aa3c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aa40: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x20AA40u;
    {
        const bool branch_taken_0x20aa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa40) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AA48u;
label_20aa48:
    // 0x20aa48: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aa48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aa4c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20aa4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aa50: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20aa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20aa54: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x20aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20aa58: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20aa58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20aa5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20aa5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20aa60: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20aa60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20aa64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20aa64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20aa68: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x20aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x20aa6c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aa6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aa70: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x20AA70u;
    {
        const bool branch_taken_0x20aa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa70) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AA78u;
label_20aa78:
    // 0x20aa78: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20aa7c: 0x3c03f7ff  lui         $v1, 0xF7FF
    ctx->pc = 0x20aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63487 << 16));
    // 0x20aa80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20aa80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20aa84: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x20aa84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20aa88: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20aa8c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aa8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aa90: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x20AA90u;
    {
        const bool branch_taken_0x20aa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aa90) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AA98u;
label_20aa98:
    // 0x20aa98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20aa9c: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x20aa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x20aaa0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x20aaa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20aaa4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20aaa8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aaa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aaac: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x20AAACu;
    {
        const bool branch_taken_0x20aaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aaac) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AAB4u;
label_20aab4:
    // 0x20aab4: 0x0  nop
    ctx->pc = 0x20aab4u;
    // NOP
    // 0x20aab8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20aabc: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x20aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x20aac0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x20aac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20aac4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20aac4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20aac8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aacc: 0x1000012e  b           . + 4 + (0x12E << 2)
    ctx->pc = 0x20AACCu;
    {
        const bool branch_taken_0x20aacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aacc) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AAD4u;
label_20aad4:
    // 0x20aad4: 0x0  nop
    ctx->pc = 0x20aad4u;
    // NOP
    // 0x20aad8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20aad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20aadc: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x20aadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x20aae0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x20aae4: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aae8: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x20AAE8u;
    {
        const bool branch_taken_0x20aae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aae8) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AAF0u;
label_20aaf0:
    // 0x20aaf0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20aaf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aaf4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x20aaf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aaf8: 0xa2230038  sb          $v1, 0x38($s1)
    ctx->pc = 0x20aaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x20aafc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x20aafcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab00: 0xa2230039  sb          $v1, 0x39($s1)
    ctx->pc = 0x20ab00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab04: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x20ab04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab08: 0xa223003a  sb          $v1, 0x3A($s1)
    ctx->pc = 0x20ab08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab0c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab10: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x20AB10u;
    {
        const bool branch_taken_0x20ab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab10) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AB18u;
label_20ab18:
    // 0x20ab18: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab1c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x20ab1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab20: 0x92230038  lbu         $v1, 0x38($s1)
    ctx->pc = 0x20ab20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x20ab24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ab28: 0xa2230038  sb          $v1, 0x38($s1)
    ctx->pc = 0x20ab28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab2c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x20ab2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab30: 0x92230039  lbu         $v1, 0x39($s1)
    ctx->pc = 0x20ab30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
    // 0x20ab34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ab34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ab38: 0xa2230039  sb          $v1, 0x39($s1)
    ctx->pc = 0x20ab38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab3c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x20ab3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab40: 0x9223003a  lbu         $v1, 0x3A($s1)
    ctx->pc = 0x20ab40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x20ab44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ab48: 0xa223003a  sb          $v1, 0x3A($s1)
    ctx->pc = 0x20ab48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab4c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab50: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x20AB50u;
    {
        const bool branch_taken_0x20ab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab50) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AB58u;
label_20ab58:
    // 0x20ab58: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab5c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x20ab5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab60: 0x92230038  lbu         $v1, 0x38($s1)
    ctx->pc = 0x20ab60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x20ab64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ab68: 0xa2230038  sb          $v1, 0x38($s1)
    ctx->pc = 0x20ab68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab6c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab70: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x20AB70u;
    {
        const bool branch_taken_0x20ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab70) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AB78u;
label_20ab78:
    // 0x20ab78: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab7c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x20ab7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ab80: 0x92230039  lbu         $v1, 0x39($s1)
    ctx->pc = 0x20ab80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
    // 0x20ab84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20ab88: 0xa2230039  sb          $v1, 0x39($s1)
    ctx->pc = 0x20ab88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ab8c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab90: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x20AB90u;
    {
        const bool branch_taken_0x20ab90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ab90) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AB98u;
label_20ab98:
    // 0x20ab98: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ab98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ab9c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x20ab9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aba0: 0x9223003a  lbu         $v1, 0x3A($s1)
    ctx->pc = 0x20aba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x20aba4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20aba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20aba8: 0xa223003a  sb          $v1, 0x3A($s1)
    ctx->pc = 0x20aba8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x20abac: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20abacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20abb0: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x20ABB0u;
    {
        const bool branch_taken_0x20abb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20abb0) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20ABB8u;
label_20abb8:
    // 0x20abb8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20abb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20abbc: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20abbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20abc0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20abc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20abc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20abc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20abc8: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x20abc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20abcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20abccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20abd0: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x20abd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20abd4: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20abd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20abd8: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x20ABD8u;
    {
        const bool branch_taken_0x20abd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20abd8) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20ABE0u;
label_20abe0:
    // 0x20abe0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20abe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20abe4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20abe4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20abe8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20abe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20abec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20abecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20abf0: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20abf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20abf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20abf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20abf8: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x20abf8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20abfc: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20abfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac00: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x20AC00u;
    {
        const bool branch_taken_0x20ac00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ac00) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AC08u;
label_20ac08:
    // 0x20ac08: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac0c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x20ac0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ac10: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x20ac10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20ac14: 0xc082538  jal         func_2094E0
    ctx->pc = 0x20AC14u;
    SET_GPR_U32(ctx, 31, 0x20AC1Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x20AC14u, 0x20AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC1Cu;
label_20ac1c:
    // 0x20ac1c: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac20: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x20AC20u;
    {
        const bool branch_taken_0x20ac20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ac20) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AC28u;
label_20ac28:
    // 0x20ac28: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac2c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x20ac2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ac30: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x20ac30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20ac34: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x20ac34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x20ac38: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x20ac38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20ac3c: 0xc082548  jal         func_209520
    ctx->pc = 0x20AC3Cu;
    SET_GPR_U32(ctx, 31, 0x20AC44u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x20AC3Cu, 0x20AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC44u;
label_20ac44:
    // 0x20ac44: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac48: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac4c: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x20AC4Cu;
    {
        const bool branch_taken_0x20ac4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ac4c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AC54u;
label_20ac54:
    // 0x20ac54: 0x0  nop
    ctx->pc = 0x20ac54u;
    // NOP
    // 0x20ac58: 0xc08255c  jal         func_209570
    ctx->pc = 0x20AC58u;
    SET_GPR_U32(ctx, 31, 0x20AC60u);
    ctx->pc = 0x209570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209570u, 0x20AC58u, 0x20AC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC60u;
label_20ac60:
    // 0x20ac60: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac64: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x20AC64u;
    {
        const bool branch_taken_0x20ac64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ac64) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AC6Cu;
label_20ac6c:
    // 0x20ac6c: 0x0  nop
    ctx->pc = 0x20ac6cu;
    // NOP
    // 0x20ac70: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac74: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ac74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ac78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20ac78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ac7c: 0xc08256c  jal         func_2095B0
    ctx->pc = 0x20AC7Cu;
    SET_GPR_U32(ctx, 31, 0x20AC84u);
    ctx->pc = 0x2095B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095B0u, 0x20AC7Cu, 0x20AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC84u;
label_20ac84:
    // 0x20ac84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20ac84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ac88: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac8c: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x20AC8Cu;
    {
        const bool branch_taken_0x20ac8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ac8c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AC94u;
label_20ac94:
    // 0x20ac94: 0x0  nop
    ctx->pc = 0x20ac94u;
    // NOP
    // 0x20ac98: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ac98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ac9c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ac9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aca0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20aca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20aca4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20aca4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20aca8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20aca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20acac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20acacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20acb0: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x20acb0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x20acb4: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20acb8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20acb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20acbc: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20acbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20acc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20acc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20acc4: 0xc082328  jal         func_208CA0
    ctx->pc = 0x20ACC4u;
    SET_GPR_U32(ctx, 31, 0x20ACCCu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x20ACC4u, 0x20ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ACCCu;
label_20accc:
    // 0x20accc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20acccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20acd0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20acd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20acd4: 0x96230058  lhu         $v1, 0x58($s1)
    ctx->pc = 0x20acd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x20acd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20acdc: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x20acdcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ace0: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ace0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ace4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ace4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ace8: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20acec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20acecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20acf0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20acf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20acf4: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x20ACF4u;
    {
        const bool branch_taken_0x20acf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20acf4) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20ACFCu;
label_20acfc:
    // 0x20acfc: 0x0  nop
    ctx->pc = 0x20acfcu;
    // NOP
    // 0x20ad00: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad04: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ad04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad08: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ad08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ad0c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20ad0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20ad10: 0xc082328  jal         func_208CA0
    ctx->pc = 0x20AD10u;
    SET_GPR_U32(ctx, 31, 0x20AD18u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x20AD10u, 0x20AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AD18u;
label_20ad18:
    // 0x20ad18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20ad18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad1c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20ad1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20ad20: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x20ad20u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ad24: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x20ad24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20ad28: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x20ad28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x20ad2c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20ad2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad30: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ad30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad34: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ad34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad38: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x20AD38u;
    {
        const bool branch_taken_0x20ad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ad38) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AD40u;
label_20ad40:
    // 0x20ad40: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ad40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad44: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ad44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ad48: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x20ad48u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ad4c: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad50: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ad50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad54: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x20AD54u;
    {
        const bool branch_taken_0x20ad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ad54) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AD5Cu;
label_20ad5c:
    // 0x20ad5c: 0x0  nop
    ctx->pc = 0x20ad5cu;
    // NOP
    // 0x20ad60: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ad60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad64: 0x96240008  lhu         $a0, 0x8($s1)
    ctx->pc = 0x20ad64u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20ad68: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ad68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ad6c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20ad70: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x20ad70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ad74: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ad74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad78: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ad78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad7c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x20AD7Cu;
    {
        const bool branch_taken_0x20ad7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ad7c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AD84u;
label_20ad84:
    // 0x20ad84: 0x0  nop
    ctx->pc = 0x20ad84u;
    // NOP
    // 0x20ad88: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ad88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ad8c: 0x96240008  lhu         $a0, 0x8($s1)
    ctx->pc = 0x20ad8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20ad90: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ad90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ad94: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20ad94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20ad98: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x20ad98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ad9c: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ada0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ada0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ada4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x20ADA4u;
    {
        const bool branch_taken_0x20ada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ada4) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20ADACu;
label_20adac:
    // 0x20adac: 0x0  nop
    ctx->pc = 0x20adacu;
    // NOP
    // 0x20adb0: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20adb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20adb4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20adb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20adb8: 0x96230062  lhu         $v1, 0x62($s1)
    ctx->pc = 0x20adb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 98)));
    // 0x20adbc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20adbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20adc0: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20adc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20adc4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20adc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20adc8: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20ADC8u;
    {
        const bool branch_taken_0x20adc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20adc8) {
            ctx->pc = 0x20ADDCu;
            goto label_20addc;
        }
    }
    ctx->pc = 0x20ADD0u;
    // 0x20add0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20add0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20add4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20ADD4u;
    {
        const bool branch_taken_0x20add4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20add4) {
            ctx->pc = 0x20ADE4u;
            goto label_20ade4;
        }
    }
    ctx->pc = 0x20ADDCu;
label_20addc:
    // 0x20addc: 0x0  nop
    ctx->pc = 0x20addcu;
    // NOP
    // 0x20ade0: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x20ade0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_20ade4:
    // 0x20ade4: 0x0  nop
    ctx->pc = 0x20ade4u;
    // NOP
    // 0x20ade8: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20ade8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20adec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20adecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20adf0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20adf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20adf4: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x20ADF4u;
    {
        const bool branch_taken_0x20adf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20adf4) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20ADFCu;
label_20adfc:
    // 0x20adfc: 0x0  nop
    ctx->pc = 0x20adfcu;
    // NOP
    // 0x20ae00: 0x26050002  addiu       $a1, $s0, 0x2
    ctx->pc = 0x20ae00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20ae04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae08: 0x96230062  lhu         $v1, 0x62($s1)
    ctx->pc = 0x20ae08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 98)));
    // 0x20ae0c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20ae0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20ae10: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ae10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ae14: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20ae14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20ae18: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x20AE18u;
    {
        const bool branch_taken_0x20ae18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ae18) {
            ctx->pc = 0x20AE4Cu;
            goto label_20ae4c;
        }
    }
    ctx->pc = 0x20AE20u;
    // 0x20ae20: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x20ae20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae24: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20ae24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ae28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ae28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ae2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ae2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ae30: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ae30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ae34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ae34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ae38: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x20ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20ae3c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x20ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x20ae40: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ae40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20AE44u;
    {
        const bool branch_taken_0x20ae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ae44) {
            ctx->pc = 0x20AE60u;
            goto label_20ae60;
        }
    }
    ctx->pc = 0x20AE4Cu;
label_20ae4c:
    // 0x20ae4c: 0x0  nop
    ctx->pc = 0x20ae4cu;
    // NOP
    // 0x20ae50: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae54: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ae54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae58: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae5c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ae5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20ae60:
    // 0x20ae60: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20ae60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20ae64: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20ae64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20ae68: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20ae68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae6c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x20AE6Cu;
    {
        const bool branch_taken_0x20ae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ae6c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AE74u;
label_20ae74:
    // 0x20ae74: 0x0  nop
    ctx->pc = 0x20ae74u;
    // NOP
    // 0x20ae78: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae7c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ae7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae80: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x20ae80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20ae84: 0xa6240004  sh          $a0, 0x4($s1)
    ctx->pc = 0x20ae84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x20ae88: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae8c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20ae8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ae90: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x20AE90u;
    {
        const bool branch_taken_0x20ae90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ae90) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AE98u;
label_20ae98:
    // 0x20ae98: 0x26050002  addiu       $a1, $s0, 0x2
    ctx->pc = 0x20ae98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20ae9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20ae9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aea0: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20aea0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20aea4: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x20aea4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20aea8: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aeac: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20aeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aeb0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x20AEB0u;
    {
        const bool branch_taken_0x20aeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aeb0) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AEB8u;
label_20aeb8:
    // 0x20aeb8: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20aebc: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20aebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20aec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aec4: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x20aec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x20aec8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20aec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aecc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x20aeccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20aed0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x20aed0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20aed4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x20aed4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x20aed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aedc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20aedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aee0: 0xc082898  jal         func_20A260
    ctx->pc = 0x20AEE0u;
    SET_GPR_U32(ctx, 31, 0x20AEE8u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x20AEE0u, 0x20AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AEE8u;
label_20aee8:
    // 0x20aee8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20aee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aeec: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x20aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x20aef0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20aef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aef4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x20AEF4u;
    {
        const bool branch_taken_0x20aef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20aef4) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AEFCu;
label_20aefc:
    // 0x20aefc: 0x0  nop
    ctx->pc = 0x20aefcu;
    // NOP
    // 0x20af00: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x20af00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20af04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20af04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af08: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20af08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20af0c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20af0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20af10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20af10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20af14: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x20af14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20af18: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x20af18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x20af1c: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20AF1Cu;
    {
        const bool branch_taken_0x20af1c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x20af1c) {
            ctx->pc = 0x20AF4Cu;
            goto label_20af4c;
        }
    }
    ctx->pc = 0x20AF24u;
    // 0x20af24: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20af24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20af28: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20af28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20af2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20af30: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x20af30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20af34: 0x84630018  lh          $v1, 0x18($v1)
    ctx->pc = 0x20af34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x20af38: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20af38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20af3c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20af3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20af40: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x20af40u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x20af44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20AF44u;
    {
        const bool branch_taken_0x20af44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20af44) {
            ctx->pc = 0x20AF54u;
            goto label_20af54;
        }
    }
    ctx->pc = 0x20AF4Cu;
label_20af4c:
    // 0x20af4c: 0x0  nop
    ctx->pc = 0x20af4cu;
    // NOP
    // 0x20af50: 0xa6200058  sh          $zero, 0x58($s1)
    ctx->pc = 0x20af50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 0));
label_20af54:
    // 0x20af54: 0x0  nop
    ctx->pc = 0x20af54u;
    // NOP
    // 0x20af58: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x20af58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20af5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20af5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af60: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x20af60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x20af64: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20af64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20af68: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20af68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20AF6Cu;
    {
        const bool branch_taken_0x20af6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20af6c) {
            ctx->pc = 0x20AF88u;
            goto label_20af88;
        }
    }
    ctx->pc = 0x20AF74u;
label_20af74:
    // 0x20af74: 0x0  nop
    ctx->pc = 0x20af74u;
    // NOP
    // 0x20af78: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x20af78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20af7c: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x20af7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20af80: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x20af80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x20af84: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20af84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20af88:
    // 0x20af88: 0x1640fdc6  bnez        $s2, . + 4 + (-0x23A << 2)
    ctx->pc = 0x20AF88u;
    {
        const bool branch_taken_0x20af88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x20af88) {
            ctx->pc = 0x20A6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a6a4;
        }
    }
    ctx->pc = 0x20AF90u;
    // 0x20af90: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x20af90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_20af94:
    // 0x20af94: 0x0  nop
    ctx->pc = 0x20af94u;
    // NOP
    // 0x20af98: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x20af98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x20af9c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x20af9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20afa0:
    // 0x20afa0: 0x1620fda8  bnez        $s1, . + 4 + (-0x258 << 2)
    ctx->pc = 0x20AFA0u;
    {
        const bool branch_taken_0x20afa0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20afa0) {
            ctx->pc = 0x20A644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a644;
        }
    }
    ctx->pc = 0x20AFA8u;
    // 0x20afa8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20afa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20afac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20afacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20afb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20afb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20afb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20afb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20afb8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20afb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20afbc: 0x3e00008  jr          $ra
    ctx->pc = 0x20AFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AFC4u;
    // 0x20afc4: 0x0  nop
    ctx->pc = 0x20afc4u;
    // NOP
    // 0x20afc8: 0x0  nop
    ctx->pc = 0x20afc8u;
    // NOP
    // 0x20afcc: 0x0  nop
    ctx->pc = 0x20afccu;
    // NOP
    ctx->pc = 0x20afd0u;
}
