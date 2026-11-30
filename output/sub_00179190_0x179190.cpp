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

// Function: sub_00179190
// Address: 0x179190 - 0x179350
void sub_00179190_0x179190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179190_0x179190");
#endif

    switch (ctx->pc) {
        case 0x1791c4u: goto label_1791c4;
        case 0x179208u: goto label_179208;
        case 0x179280u: goto label_179280;
        case 0x179288u: goto label_179288;
        case 0x1792e0u: goto label_1792e0;
        case 0x1792f0u: goto label_1792f0;
        case 0x1792f8u: goto label_1792f8;
        case 0x179330u: goto label_179330;
        default: break;
    }

    ctx->pc = 0x179190u;

    // 0x179190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x179190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x179194: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x179194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x179198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17919c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17919cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1791a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1791a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1791a4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1791a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1791a8: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1791a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1791ac: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1791ACu;
    {
        const bool branch_taken_0x1791ac = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1791B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791ACu;
        // 0x1791b0: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791ac) {
            ctx->pc = 0x1791C4u;
            goto label_1791c4;
        }
    }
    ctx->pc = 0x1791B4u;
    // 0x1791b4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1791b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1791b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1791b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1791bc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1791BCu;
    {
        const bool branch_taken_0x1791bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791BCu;
        // 0x1791c0: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791bc) {
            ctx->pc = 0x179334u;
            goto label_179334;
        }
    }
    ctx->pc = 0x1791C4u;
label_1791c4:
    // 0x1791c4: 0x8e0302fc  lw          $v1, 0x2FC($s0)
    ctx->pc = 0x1791c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x1791c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1791c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1791cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1791CCu;
    {
        const bool branch_taken_0x1791cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1791D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791CCu;
        // 0x1791d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791cc) {
            ctx->pc = 0x1791DCu;
            goto label_1791dc;
        }
    }
    ctx->pc = 0x1791D4u;
    // 0x1791d4: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1791D4u;
    {
        const bool branch_taken_0x1791d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1791d4) {
            ctx->pc = 0x179280u;
            goto label_179280;
        }
    }
    ctx->pc = 0x1791DCu;
label_1791dc:
    // 0x1791dc: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x1791dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1791e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1791e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1791e4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1791E4u;
    {
        const bool branch_taken_0x1791e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1791E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791E4u;
        // 0x1791e8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791e4) {
            ctx->pc = 0x179200u;
            goto label_179200;
        }
    }
    ctx->pc = 0x1791ECu;
    // 0x1791ec: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1791ECu;
    {
        const bool branch_taken_0x1791ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1791ec) {
            ctx->pc = 0x179200u;
            goto label_179200;
        }
    }
    ctx->pc = 0x1791F4u;
    // 0x1791f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1791f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1791f8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1791F8u;
    {
        const bool branch_taken_0x1791f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1791f8) {
            ctx->pc = 0x179280u;
            goto label_179280;
        }
    }
    ctx->pc = 0x179200u;
label_179200:
    // 0x179200: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x179200u;
    SET_GPR_U32(ctx, 31, 0x179208u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x179200u, 0x179208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179208u;
label_179208:
    // 0x179208: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x179208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17920c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x17920cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x179210: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x179210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x179214: 0x440019  multu       $v0, $a0
    ctx->pc = 0x179214u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x179218: 0x0  nop
    ctx->pc = 0x179218u;
    // NOP
    // 0x17921c: 0x0  nop
    ctx->pc = 0x17921cu;
    // NOP
    // 0x179220: 0x1810  mfhi        $v1
    ctx->pc = 0x179220u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x179224: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x179224u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x179228: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x179228u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x17922c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17922cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179230: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x179230u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x179234: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x179234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x179238: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x179238u;
    {
        const bool branch_taken_0x179238 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179238u;
        // 0x17923c: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179238) {
            ctx->pc = 0x17924Cu;
            goto label_17924c;
        }
    }
    ctx->pc = 0x179240u;
    // 0x179240: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x179240u;
    {
        const bool branch_taken_0x179240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179240) {
            ctx->pc = 0x17924Cu;
            goto label_17924c;
        }
    }
    ctx->pc = 0x179248u;
    // 0x179248: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x179248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_17924c:
    // 0x17924c: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x17924cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x179250: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x179250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x179254: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x179254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179258: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x179258u;
    {
        const bool branch_taken_0x179258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179258) {
            ctx->pc = 0x179274u;
            goto label_179274;
        }
    }
    ctx->pc = 0x179260u;
    // 0x179260: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x179260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x179264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179268: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x179268u;
    {
        const bool branch_taken_0x179268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179268u;
        // 0x17926c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179268) {
            ctx->pc = 0x179278u;
            goto label_179278;
        }
    }
    ctx->pc = 0x179270u;
    // 0x179270: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x179270u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
label_179274:
    // 0x179274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_179278:
    // 0x179278: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x179278u;
    {
        const bool branch_taken_0x179278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179278u;
        // 0x17927c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179278) {
            ctx->pc = 0x1792D8u;
            goto label_1792d8;
        }
    }
    ctx->pc = 0x179280u;
label_179280:
    // 0x179280: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x179280u;
    SET_GPR_U32(ctx, 31, 0x179288u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x179280u, 0x179288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179288u;
label_179288:
    // 0x179288: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x179288u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17928c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x17928cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x179290: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x179290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x179294: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x179294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x179298: 0x450019  multu       $v0, $a1
    ctx->pc = 0x179298u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17929c: 0x0  nop
    ctx->pc = 0x17929cu;
    // NOP
    // 0x1792a0: 0x0  nop
    ctx->pc = 0x1792a0u;
    // NOP
    // 0x1792a4: 0x2010  mfhi        $a0
    ctx->pc = 0x1792a4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1792a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1792a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1792ac: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1792acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1792b0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1792b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1792b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1792b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1792b8: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1792b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1792bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1792bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1792c0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1792c0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1792c4: 0x0  nop
    ctx->pc = 0x1792c4u;
    // NOP
    // 0x1792c8: 0x0  nop
    ctx->pc = 0x1792c8u;
    // NOP
    // 0x1792cc: 0x1010  mfhi        $v0
    ctx->pc = 0x1792ccu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1792d0: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x1792d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x1792d4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1792d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_1792d8:
    // 0x1792d8: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1792D8u;
    SET_GPR_U32(ctx, 31, 0x1792E0u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1792D8u, 0x1792E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1792E0u;
label_1792e0:
    // 0x1792e0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1792e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1792e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1792e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1792e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1792E8u;
    {
        const bool branch_taken_0x1792e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1792ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1792E8u;
        // 0x1792ec: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1792e8) {
            ctx->pc = 0x179304u;
            goto label_179304;
        }
    }
    ctx->pc = 0x1792F0u;
label_1792f0:
    // 0x1792f0: 0xc05e608  jal         func_179820
    ctx->pc = 0x1792F0u;
    SET_GPR_U32(ctx, 31, 0x1792F8u);
    ctx->pc = 0x1792F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1792F0u;
    // 0x1792f4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179820u, 0x1792F0u, 0x1792F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1792F8u;
label_1792f8:
    // 0x1792f8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1792f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1792fc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1792fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x179300: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x179300u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_179304:
    // 0x179304: 0x0  nop
    ctx->pc = 0x179304u;
    // NOP
    // 0x179308: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x179308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x17930c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x17930cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x179310: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x179310u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x179314: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x179314u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x179318: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x179318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x17931c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x17931Cu;
    {
        const bool branch_taken_0x17931c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17931c) {
            ctx->pc = 0x1792F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1792f0;
        }
    }
    ctx->pc = 0x179324u;
    // 0x179324: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x179324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x179328: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x179328u;
    SET_GPR_U32(ctx, 31, 0x179330u);
    ctx->pc = 0x17932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179328u;
    // 0x17932c: 0x24849350  addiu       $a0, $a0, -0x6CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x179328u, 0x179330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179330u;
label_179330:
    // 0x179330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x179330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179334:
    // 0x179334: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x179334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17933c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17933cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179340: 0x3e00008  jr          $ra
    ctx->pc = 0x179340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179340u;
        // 0x179344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179348u;
    // 0x179348: 0x0  nop
    ctx->pc = 0x179348u;
    // NOP
    // 0x17934c: 0x0  nop
    ctx->pc = 0x17934cu;
    // NOP
    ctx->pc = 0x179350u;
}
