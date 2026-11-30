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

// Function: sub_00185930
// Address: 0x185930 - 0x185b90
void sub_00185930_0x185930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185930_0x185930");
#endif

    switch (ctx->pc) {
        case 0x185958u: goto label_185958;
        case 0x185964u: goto label_185964;
        case 0x185984u: goto label_185984;
        case 0x18599cu: goto label_18599c;
        case 0x1859c4u: goto label_1859c4;
        case 0x1859d4u: goto label_1859d4;
        case 0x185a48u: goto label_185a48;
        case 0x185a60u: goto label_185a60;
        case 0x185a88u: goto label_185a88;
        case 0x185accu: goto label_185acc;
        case 0x185ae8u: goto label_185ae8;
        case 0x185b0cu: goto label_185b0c;
        case 0x185b24u: goto label_185b24;
        case 0x185b38u: goto label_185b38;
        default: break;
    }

    ctx->pc = 0x185930u;

    // 0x185930: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x185930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x185934: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x185934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x185938: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x185938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18593c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18593cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185944: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185948: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x185948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x18594c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18594cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185950: 0xc051a90  jal         func_146A40
    ctx->pc = 0x185950u;
    SET_GPR_U32(ctx, 31, 0x185958u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x185950u, 0x185958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185958u;
label_185958:
    // 0x185958: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x185958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18595c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18595Cu;
    SET_GPR_U32(ctx, 31, 0x185964u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18595Cu, 0x185964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185964u;
label_185964:
    // 0x185964: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x185964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185968: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x185968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18596c: 0x904200ad  lbu         $v0, 0xAD($v0)
    ctx->pc = 0x18596cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 173)));
    // 0x185970: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185970u;
    {
        const bool branch_taken_0x185970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185970) {
            ctx->pc = 0x185984u;
            goto label_185984;
        }
    }
    ctx->pc = 0x185978u;
    // 0x185978: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18597c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x18597Cu;
    {
        const bool branch_taken_0x18597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18597c) {
            ctx->pc = 0x185B70u;
            goto label_185b70;
        }
    }
    ctx->pc = 0x185984u;
label_185984:
    // 0x185984: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x185984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185988: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x185988u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x18598c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x18598cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185990: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x185990u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x185994: 0xc04df10  jal         func_137C40
    ctx->pc = 0x185994u;
    SET_GPR_U32(ctx, 31, 0x18599Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x185994u, 0x18599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18599Cu;
label_18599c:
    // 0x18599c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18599cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1859a0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1859a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1859a4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1859a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1859a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1859a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1859ac: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x1859acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1859b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1859b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1859b4: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x1859b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1859b8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1859b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1859bc: 0xc04da90  jal         func_136A40
    ctx->pc = 0x1859BCu;
    SET_GPR_U32(ctx, 31, 0x1859C4u);
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x1859BCu, 0x1859C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1859C4u;
label_1859c4:
    // 0x1859c4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1859C4u;
    {
        const bool branch_taken_0x1859c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1859c4) {
            ctx->pc = 0x185A48u;
            goto label_185a48;
        }
    }
    ctx->pc = 0x1859CCu;
    // 0x1859cc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1859CCu;
    SET_GPR_U32(ctx, 31, 0x1859D4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1859CCu, 0x1859D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1859D4u;
label_1859d4:
    // 0x1859d4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1859d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1859d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1859d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1859dc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1859dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1859e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1859e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1859e4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1859e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1859e8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1859e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1859ec: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1859ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1859f0: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1859f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1859f4: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1859f4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1859f8: 0x0  nop
    ctx->pc = 0x1859f8u;
    // NOP
    // 0x1859fc: 0x0  nop
    ctx->pc = 0x1859fcu;
    // NOP
    // 0x185a00: 0x1810  mfhi        $v1
    ctx->pc = 0x185a00u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x185a04: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x185a04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x185a08: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x185a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185a10: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x185a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x185a14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x185a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185a18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x185a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185a1c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x185a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x185a20: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x185a20u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x185a24: 0x0  nop
    ctx->pc = 0x185a24u;
    // NOP
    // 0x185a28: 0x0  nop
    ctx->pc = 0x185a28u;
    // NOP
    // 0x185a2c: 0x1010  mfhi        $v0
    ctx->pc = 0x185a2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x185a30: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x185a30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x185a34: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x185A34u;
    {
        const bool branch_taken_0x185a34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185a34) {
            ctx->pc = 0x185A48u;
            goto label_185a48;
        }
    }
    ctx->pc = 0x185A3Cu;
    // 0x185a3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185a40: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x185A40u;
    {
        const bool branch_taken_0x185a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185a40) {
            ctx->pc = 0x185B70u;
            goto label_185b70;
        }
    }
    ctx->pc = 0x185A48u;
label_185a48:
    // 0x185a48: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x185a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x185a4c: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185A4Cu;
    {
        const bool branch_taken_0x185a4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x185a4c) {
            ctx->pc = 0x185A60u;
            goto label_185a60;
        }
    }
    ctx->pc = 0x185A54u;
    // 0x185a54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185a58: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x185A58u;
    {
        const bool branch_taken_0x185a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185a58) {
            ctx->pc = 0x185B70u;
            goto label_185b70;
        }
    }
    ctx->pc = 0x185A60u;
label_185a60:
    // 0x185a60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185a64: 0x16620008  bne         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x185A64u;
    {
        const bool branch_taken_0x185a64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x185a64) {
            ctx->pc = 0x185A88u;
            goto label_185a88;
        }
    }
    ctx->pc = 0x185A6Cu;
    // 0x185a6c: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x185a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x185a70: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x185a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x185a74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185a78: 0x0  nop
    ctx->pc = 0x185a78u;
    // NOP
    // 0x185a7c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x185a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x185a80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x185A80u;
    {
        const bool branch_taken_0x185a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185a80) {
            ctx->pc = 0x185A9Cu;
            goto label_185a9c;
        }
    }
    ctx->pc = 0x185A88u;
label_185a88:
    // 0x185a88: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x185a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x185a8c: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x185a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x185a90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185a94: 0x0  nop
    ctx->pc = 0x185a94u;
    // NOP
    // 0x185a98: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x185a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_185a9c:
    // 0x185a9c: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x185a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x185aa0: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x185aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x185aa4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x185aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x185aa8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x185aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185aac: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x185aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185ab0: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x185ab0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x185ab4: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x185ab4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185ab8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185ab8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x185abc: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x185abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x185ac0: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x185ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x185ac4: 0xc04db08  jal         func_136C20
    ctx->pc = 0x185AC4u;
    SET_GPR_U32(ctx, 31, 0x185ACCu);
    ctx->pc = 0x136C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C20u, 0x185AC4u, 0x185ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185ACCu;
label_185acc:
    // 0x185acc: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x185accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x185ad0: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x185ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x185ad4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185AD4u;
    {
        const bool branch_taken_0x185ad4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x185ad4) {
            ctx->pc = 0x185AE8u;
            goto label_185ae8;
        }
    }
    ctx->pc = 0x185ADCu;
    // 0x185adc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ae0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x185AE0u;
    {
        const bool branch_taken_0x185ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185ae0) {
            ctx->pc = 0x185B70u;
            goto label_185b70;
        }
    }
    ctx->pc = 0x185AE8u;
label_185ae8:
    // 0x185ae8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x185ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185aec: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x185aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185af0: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x185af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185af4: 0x846500d2  lh          $a1, 0xD2($v1)
    ctx->pc = 0x185af4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 210)));
    // 0x185af8: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x185af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x185afc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x185afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x185b00: 0x904800b8  lbu         $t0, 0xB8($v0)
    ctx->pc = 0x185b00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x185b04: 0xc061858  jal         func_186160
    ctx->pc = 0x185B04u;
    SET_GPR_U32(ctx, 31, 0x185B0Cu);
    ctx->pc = 0x186160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186160u, 0x185B04u, 0x185B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B0Cu;
label_185b0c:
    // 0x185b0c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x185b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185b10: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x185b10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x185b14: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x185b14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185b18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x185b18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x185b1c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x185B1Cu;
    SET_GPR_U32(ctx, 31, 0x185B24u);
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x185B1Cu, 0x185B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B24u;
label_185b24:
    // 0x185b24: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x185b24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x185b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x185b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b2c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x185b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x185b30: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x185B30u;
    SET_GPR_U32(ctx, 31, 0x185B38u);
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x185B30u, 0x185B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B38u;
label_185b38:
    // 0x185b38: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x185b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x185b3c: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x185b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x185b40: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x185b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x185b44: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x185b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x185b48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185b4c: 0x0  nop
    ctx->pc = 0x185b4cu;
    // NOP
    // 0x185b50: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x185b50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185b54: 0x0  nop
    ctx->pc = 0x185b54u;
    // NOP
    // 0x185b58: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x185B58u;
    {
        const bool branch_taken_0x185b58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x185b58) {
            ctx->pc = 0x185B6Cu;
            goto label_185b6c;
        }
    }
    ctx->pc = 0x185B60u;
    // 0x185b60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185b64: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x185b64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185b68: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x185b68u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_185b6c:
    // 0x185b6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x185b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_185b70:
    // 0x185b70: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x185b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x185b74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x185b74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185b78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185b7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185b80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185b84: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x185b84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x185b88: 0x3e00008  jr          $ra
    ctx->pc = 0x185B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185B90u;
}
