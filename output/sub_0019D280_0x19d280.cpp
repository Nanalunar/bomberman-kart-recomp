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

// Function: sub_0019D280
// Address: 0x19d280 - 0x19d440
void sub_0019D280_0x19d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D280_0x19d280");
#endif

    switch (ctx->pc) {
        case 0x19d2acu: goto label_19d2ac;
        case 0x19d324u: goto label_19d324;
        case 0x19d378u: goto label_19d378;
        case 0x19d3d0u: goto label_19d3d0;
        case 0x19d3d8u: goto label_19d3d8;
        default: break;
    }

    ctx->pc = 0x19d280u;

    // 0x19d280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19d280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19d284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19d284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19d288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d28c: 0x8482000a  lh          $v0, 0xA($a0)
    ctx->pc = 0x19d28cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x19d290: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D290u;
    {
        const bool branch_taken_0x19d290 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D290u;
        // 0x19d294: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d290) {
            ctx->pc = 0x19D2A4u;
            goto label_19d2a4;
        }
    }
    ctx->pc = 0x19D298u;
    // 0x19d298: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19d298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19d29c: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x19d29cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d2a0: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x19d2a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_19d2a4:
    // 0x19d2a4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x19D2A4u;
    SET_GPR_U32(ctx, 31, 0x19D2ACu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x19D2A4u, 0x19D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D2ACu;
label_19d2ac:
    // 0x19d2ac: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x19d2acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x19d2b0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x19d2b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x19d2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19d2b8: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x19d2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19d2bc: 0x440019  multu       $v0, $a0
    ctx->pc = 0x19d2bcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19d2c0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x19d2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19d2c4: 0x0  nop
    ctx->pc = 0x19d2c4u;
    // NOP
    // 0x19d2c8: 0x2810  mfhi        $a1
    ctx->pc = 0x19d2c8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x19d2cc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x19d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19d2d0: 0x244209d0  addiu       $v0, $v0, 0x9D0
    ctx->pc = 0x19d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2512));
    // 0x19d2d4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x19d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d2d8: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x19d2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x19d2dc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x19d2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d2e0: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x19d2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x19d2e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x19d2e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x19d2e8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x19d2e8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d2ec: 0x0  nop
    ctx->pc = 0x19d2ecu;
    // NOP
    // 0x19d2f0: 0x0  nop
    ctx->pc = 0x19d2f0u;
    // NOP
    // 0x19d2f4: 0x1810  mfhi        $v1
    ctx->pc = 0x19d2f4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19d2f8: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x19d2f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d2fc: 0x86040008  lh          $a0, 0x8($s0)
    ctx->pc = 0x19d2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19d300: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x19d300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x19d304: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D304u;
    {
        const bool branch_taken_0x19d304 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x19D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D304u;
        // 0x19d308: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d304) {
            ctx->pc = 0x19D31Cu;
            goto label_19d31c;
        }
    }
    ctx->pc = 0x19D30Cu;
    // 0x19d30c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x19d30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19d310: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x19d310u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d314: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x19d314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x19d318: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x19d318u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_19d31c:
    // 0x19d31c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x19D31Cu;
    SET_GPR_U32(ctx, 31, 0x19D324u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x19D31Cu, 0x19D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D324u;
label_19d324:
    // 0x19d324: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x19d324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19d328: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19d328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x19d32c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x19d32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19d330: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x19d330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19d334: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x19d334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x19d338: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19d338u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19d33c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x19d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x19d340: 0x0  nop
    ctx->pc = 0x19d340u;
    // NOP
    // 0x19d344: 0x2010  mfhi        $a0
    ctx->pc = 0x19d344u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19d348: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19d348u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x19d34c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x19d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x19d350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19d350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19d354: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x19d354u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19d358: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19d358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19d35c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x19d35cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d360: 0x0  nop
    ctx->pc = 0x19d360u;
    // NOP
    // 0x19d364: 0x0  nop
    ctx->pc = 0x19d364u;
    // NOP
    // 0x19d368: 0x1010  mfhi        $v0
    ctx->pc = 0x19d368u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19d36c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x19d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x19d370: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x19D370u;
    SET_GPR_U32(ctx, 31, 0x19D378u);
    ctx->pc = 0x19D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D370u;
    // 0x19d374: 0xa602000e  sh          $v0, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x19D370u, 0x19D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D378u;
label_19d378:
    // 0x19d378: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x19d378u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19d37c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x19d380: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x19d380u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19d384: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x19d384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19d388: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x19d388u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x19d38c: 0x860019  multu       $a0, $a2
    ctx->pc = 0x19d38cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19d390: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x19d390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x19d394: 0x0  nop
    ctx->pc = 0x19d394u;
    // NOP
    // 0x19d398: 0x2810  mfhi        $a1
    ctx->pc = 0x19d398u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x19d39c: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x19d39cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x19d3a0: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x19d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x19d3a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x19d3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d3a8: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x19d3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x19d3ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x19d3acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x19d3b0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x19d3b0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d3b4: 0x0  nop
    ctx->pc = 0x19d3b4u;
    // NOP
    // 0x19d3b8: 0x0  nop
    ctx->pc = 0x19d3b8u;
    // NOP
    // 0x19d3bc: 0x1810  mfhi        $v1
    ctx->pc = 0x19d3bcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19d3c0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D3C0u;
    {
        const bool branch_taken_0x19d3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3C0u;
        // 0x19d3c4: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d3c0) {
            ctx->pc = 0x19D3D0u;
            goto label_19d3d0;
        }
    }
    ctx->pc = 0x19D3C8u;
    // 0x19d3c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19D3C8u;
    {
        const bool branch_taken_0x19d3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3C8u;
        // 0x19d3cc: 0xa6030012  sh          $v1, 0x12($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d3c8) {
            ctx->pc = 0x19D424u;
            goto label_19d424;
        }
    }
    ctx->pc = 0x19D3D0u;
label_19d3d0:
    // 0x19d3d0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x19D3D0u;
    SET_GPR_U32(ctx, 31, 0x19D3D8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x19D3D0u, 0x19D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D3D8u;
label_19d3d8:
    // 0x19d3d8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x19d3dc: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x19d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19d3e0: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x19d3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19d3e4: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19d3e4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19d3e8: 0x0  nop
    ctx->pc = 0x19d3e8u;
    // NOP
    // 0x19d3ec: 0x0  nop
    ctx->pc = 0x19d3ecu;
    // NOP
    // 0x19d3f0: 0x2010  mfhi        $a0
    ctx->pc = 0x19d3f0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19d3f4: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x19d3f8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x19d3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x19d3fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19d3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19d400: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x19d400u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19d404: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x19d404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19d408: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D408u;
    {
        const bool branch_taken_0x19d408 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x19D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D408u;
        // 0x19d40c: 0x30830003  andi        $v1, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d408) {
            ctx->pc = 0x19D41Cu;
            goto label_19d41c;
        }
    }
    ctx->pc = 0x19D410u;
    // 0x19d410: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D410u;
    {
        const bool branch_taken_0x19d410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d410) {
            ctx->pc = 0x19D41Cu;
            goto label_19d41c;
        }
    }
    ctx->pc = 0x19D418u;
    // 0x19d418: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x19d418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_19d41c:
    // 0x19d41c: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x19d41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x19d420: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x19d420u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
label_19d424:
    // 0x19d424: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x19d424u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x19d428: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19d428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d42c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d430: 0x3e00008  jr          $ra
    ctx->pc = 0x19D430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D430u;
        // 0x19d434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D438u;
    // 0x19d438: 0x0  nop
    ctx->pc = 0x19d438u;
    // NOP
    // 0x19d43c: 0x0  nop
    ctx->pc = 0x19d43cu;
    // NOP
    ctx->pc = 0x19d440u;
}
