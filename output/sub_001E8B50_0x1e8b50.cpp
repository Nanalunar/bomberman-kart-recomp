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

// Function: sub_001E8B50
// Address: 0x1e8b50 - 0x1e9850
void sub_001E8B50_0x1e8b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8B50_0x1e8b50");
#endif

    switch (ctx->pc) {
        case 0x1e8b80u: goto label_1e8b80;
        case 0x1e8bf0u: goto label_1e8bf0;
        case 0x1e8bf8u: goto label_1e8bf8;
        case 0x1e8c0cu: goto label_1e8c0c;
        case 0x1e8c40u: goto label_1e8c40;
        case 0x1e8c48u: goto label_1e8c48;
        case 0x1e8c50u: goto label_1e8c50;
        case 0x1e8c58u: goto label_1e8c58;
        case 0x1e8c6cu: goto label_1e8c6c;
        case 0x1e8c74u: goto label_1e8c74;
        case 0x1e8c7cu: goto label_1e8c7c;
        case 0x1e8c88u: goto label_1e8c88;
        case 0x1e8c90u: goto label_1e8c90;
        case 0x1e8c98u: goto label_1e8c98;
        case 0x1e8ca8u: goto label_1e8ca8;
        case 0x1e8d10u: goto label_1e8d10;
        case 0x1e8d38u: goto label_1e8d38;
        case 0x1e8d40u: goto label_1e8d40;
        case 0x1e8d6cu: goto label_1e8d6c;
        case 0x1e8d74u: goto label_1e8d74;
        case 0x1e8d7cu: goto label_1e8d7c;
        case 0x1e8d94u: goto label_1e8d94;
        case 0x1e8dfcu: goto label_1e8dfc;
        case 0x1e8e24u: goto label_1e8e24;
        case 0x1e8e3cu: goto label_1e8e3c;
        case 0x1e8e5cu: goto label_1e8e5c;
        case 0x1e8e88u: goto label_1e8e88;
        case 0x1e8e8cu: goto label_1e8e8c;
        case 0x1e8e98u: goto label_1e8e98;
        case 0x1e8ebcu: goto label_1e8ebc;
        case 0x1e8ef0u: goto label_1e8ef0;
        case 0x1e8f00u: goto label_1e8f00;
        case 0x1e8f10u: goto label_1e8f10;
        case 0x1e8f20u: goto label_1e8f20;
        case 0x1e8f30u: goto label_1e8f30;
        case 0x1e8f50u: goto label_1e8f50;
        case 0x1e8f58u: goto label_1e8f58;
        case 0x1e8f80u: goto label_1e8f80;
        case 0x1e8fa8u: goto label_1e8fa8;
        case 0x1e8fd0u: goto label_1e8fd0;
        case 0x1e8fe4u: goto label_1e8fe4;
        case 0x1e9010u: goto label_1e9010;
        case 0x1e901cu: goto label_1e901c;
        case 0x1e9024u: goto label_1e9024;
        case 0x1e902cu: goto label_1e902c;
        case 0x1e9040u: goto label_1e9040;
        case 0x1e906cu: goto label_1e906c;
        case 0x1e9078u: goto label_1e9078;
        case 0x1e9080u: goto label_1e9080;
        case 0x1e9088u: goto label_1e9088;
        case 0x1e90a8u: goto label_1e90a8;
        case 0x1e90c8u: goto label_1e90c8;
        case 0x1e90f4u: goto label_1e90f4;
        case 0x1e90fcu: goto label_1e90fc;
        case 0x1e9120u: goto label_1e9120;
        case 0x1e9124u: goto label_1e9124;
        case 0x1e912cu: goto label_1e912c;
        case 0x1e9148u: goto label_1e9148;
        case 0x1e9150u: goto label_1e9150;
        case 0x1e916cu: goto label_1e916c;
        case 0x1e9178u: goto label_1e9178;
        case 0x1e9194u: goto label_1e9194;
        case 0x1e91b0u: goto label_1e91b0;
        case 0x1e91b4u: goto label_1e91b4;
        case 0x1e91bcu: goto label_1e91bc;
        case 0x1e91d8u: goto label_1e91d8;
        case 0x1e91e0u: goto label_1e91e0;
        case 0x1e91fcu: goto label_1e91fc;
        case 0x1e9208u: goto label_1e9208;
        case 0x1e9224u: goto label_1e9224;
        case 0x1e9240u: goto label_1e9240;
        case 0x1e9244u: goto label_1e9244;
        case 0x1e924cu: goto label_1e924c;
        case 0x1e9268u: goto label_1e9268;
        case 0x1e9270u: goto label_1e9270;
        case 0x1e928cu: goto label_1e928c;
        case 0x1e9298u: goto label_1e9298;
        case 0x1e92b4u: goto label_1e92b4;
        case 0x1e92d0u: goto label_1e92d0;
        case 0x1e92d4u: goto label_1e92d4;
        case 0x1e92dcu: goto label_1e92dc;
        case 0x1e92f8u: goto label_1e92f8;
        case 0x1e9300u: goto label_1e9300;
        case 0x1e931cu: goto label_1e931c;
        case 0x1e9328u: goto label_1e9328;
        case 0x1e9344u: goto label_1e9344;
        case 0x1e9360u: goto label_1e9360;
        case 0x1e9364u: goto label_1e9364;
        case 0x1e936cu: goto label_1e936c;
        case 0x1e9388u: goto label_1e9388;
        case 0x1e9390u: goto label_1e9390;
        case 0x1e93acu: goto label_1e93ac;
        case 0x1e93b8u: goto label_1e93b8;
        case 0x1e93d4u: goto label_1e93d4;
        case 0x1e93f0u: goto label_1e93f0;
        case 0x1e93f4u: goto label_1e93f4;
        case 0x1e93fcu: goto label_1e93fc;
        case 0x1e9418u: goto label_1e9418;
        case 0x1e9420u: goto label_1e9420;
        case 0x1e943cu: goto label_1e943c;
        case 0x1e9448u: goto label_1e9448;
        case 0x1e9464u: goto label_1e9464;
        case 0x1e9480u: goto label_1e9480;
        case 0x1e9488u: goto label_1e9488;
        case 0x1e9490u: goto label_1e9490;
        case 0x1e9498u: goto label_1e9498;
        case 0x1e94a0u: goto label_1e94a0;
        case 0x1e94a8u: goto label_1e94a8;
        case 0x1e94b0u: goto label_1e94b0;
        case 0x1e94b8u: goto label_1e94b8;
        case 0x1e94d0u: goto label_1e94d0;
        case 0x1e94d8u: goto label_1e94d8;
        case 0x1e94e0u: goto label_1e94e0;
        case 0x1e94e8u: goto label_1e94e8;
        case 0x1e94f8u: goto label_1e94f8;
        case 0x1e9508u: goto label_1e9508;
        case 0x1e9520u: goto label_1e9520;
        case 0x1e952cu: goto label_1e952c;
        case 0x1e9534u: goto label_1e9534;
        case 0x1e954cu: goto label_1e954c;
        case 0x1e9554u: goto label_1e9554;
        case 0x1e955cu: goto label_1e955c;
        case 0x1e9564u: goto label_1e9564;
        case 0x1e9574u: goto label_1e9574;
        case 0x1e9580u: goto label_1e9580;
        case 0x1e9588u: goto label_1e9588;
        case 0x1e9590u: goto label_1e9590;
        case 0x1e9598u: goto label_1e9598;
        case 0x1e95a0u: goto label_1e95a0;
        case 0x1e95a8u: goto label_1e95a8;
        case 0x1e95b0u: goto label_1e95b0;
        case 0x1e95b8u: goto label_1e95b8;
        case 0x1e95c0u: goto label_1e95c0;
        case 0x1e95c8u: goto label_1e95c8;
        case 0x1e95d8u: goto label_1e95d8;
        case 0x1e95e8u: goto label_1e95e8;
        case 0x1e95f0u: goto label_1e95f0;
        case 0x1e95f8u: goto label_1e95f8;
        case 0x1e9600u: goto label_1e9600;
        case 0x1e9608u: goto label_1e9608;
        case 0x1e9610u: goto label_1e9610;
        case 0x1e9618u: goto label_1e9618;
        case 0x1e9620u: goto label_1e9620;
        case 0x1e9628u: goto label_1e9628;
        case 0x1e9630u: goto label_1e9630;
        case 0x1e9638u: goto label_1e9638;
        case 0x1e9640u: goto label_1e9640;
        case 0x1e9648u: goto label_1e9648;
        case 0x1e9650u: goto label_1e9650;
        case 0x1e9658u: goto label_1e9658;
        case 0x1e9668u: goto label_1e9668;
        case 0x1e9670u: goto label_1e9670;
        case 0x1e9678u: goto label_1e9678;
        case 0x1e9680u: goto label_1e9680;
        case 0x1e9688u: goto label_1e9688;
        case 0x1e9690u: goto label_1e9690;
        case 0x1e9698u: goto label_1e9698;
        case 0x1e96a0u: goto label_1e96a0;
        case 0x1e96b0u: goto label_1e96b0;
        case 0x1e96b8u: goto label_1e96b8;
        case 0x1e96c0u: goto label_1e96c0;
        case 0x1e96c8u: goto label_1e96c8;
        case 0x1e96d0u: goto label_1e96d0;
        case 0x1e96d8u: goto label_1e96d8;
        case 0x1e96e0u: goto label_1e96e0;
        case 0x1e96ecu: goto label_1e96ec;
        case 0x1e9704u: goto label_1e9704;
        case 0x1e9728u: goto label_1e9728;
        case 0x1e9730u: goto label_1e9730;
        case 0x1e9738u: goto label_1e9738;
        case 0x1e9740u: goto label_1e9740;
        case 0x1e9750u: goto label_1e9750;
        case 0x1e9760u: goto label_1e9760;
        case 0x1e9780u: goto label_1e9780;
        case 0x1e9788u: goto label_1e9788;
        case 0x1e9790u: goto label_1e9790;
        case 0x1e9798u: goto label_1e9798;
        case 0x1e97a0u: goto label_1e97a0;
        case 0x1e97b0u: goto label_1e97b0;
        case 0x1e97b8u: goto label_1e97b8;
        case 0x1e97c4u: goto label_1e97c4;
        case 0x1e97e0u: goto label_1e97e0;
        case 0x1e97ecu: goto label_1e97ec;
        case 0x1e97f4u: goto label_1e97f4;
        case 0x1e97fcu: goto label_1e97fc;
        case 0x1e980cu: goto label_1e980c;
        case 0x1e9818u: goto label_1e9818;
        default: break;
    }

    ctx->pc = 0x1e8b50u;

    // 0x1e8b50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e8b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1e8b54: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1e8b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1e8b58: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e8b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1e8b5c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e8b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e8b60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e8b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e8b64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1e8b64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e8b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e8b6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e8b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e8b70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e8b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e8b74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e8b78: 0xc07a214  jal         func_1E8850
    ctx->pc = 0x1E8B78u;
    SET_GPR_U32(ctx, 31, 0x1E8B80u);
    ctx->pc = 0x1E8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B78u;
    // 0x1e8b7c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8850u, 0x1E8B78u, 0x1E8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B80u;
label_1e8b80:
    // 0x1e8b80: 0x24030fff  addiu       $v1, $zero, 0xFFF
    ctx->pc = 0x1e8b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x1e8b84: 0x1043031b  beq         $v0, $v1, . + 4 + (0x31B << 2)
    ctx->pc = 0x1E8B84u;
    {
        const bool branch_taken_0x1e8b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B84u;
        // 0x1e8b88: 0x24030ff7  addiu       $v1, $zero, 0xFF7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4087));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b84) {
            ctx->pc = 0x1E97F4u;
            goto label_1e97f4;
        }
    }
    ctx->pc = 0x1E8B8Cu;
    // 0x1e8b8c: 0x10430300  beq         $v0, $v1, . + 4 + (0x300 << 2)
    ctx->pc = 0x1E8B8Cu;
    {
        const bool branch_taken_0x1e8b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B8Cu;
        // 0x1e8b90: 0x3401f1c8  ori         $at, $zero, 0xF1C8 (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61896);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b8c) {
            ctx->pc = 0x1E9790u;
            goto label_1e9790;
        }
    }
    ctx->pc = 0x1E8B94u;
    // 0x1e8b94: 0x24030ff1  addiu       $v1, $zero, 0xFF1
    ctx->pc = 0x1e8b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4081));
    // 0x1e8b98: 0x104302e7  beq         $v0, $v1, . + 4 + (0x2E7 << 2)
    ctx->pc = 0x1E8B98u;
    {
        const bool branch_taken_0x1e8b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B98u;
        // 0x1e8b9c: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b98) {
            ctx->pc = 0x1E9738u;
            goto label_1e9738;
        }
    }
    ctx->pc = 0x1E8BA0u;
    // 0x1e8ba0: 0x104302bd  beq         $v0, $v1, . + 4 + (0x2BD << 2)
    ctx->pc = 0x1E8BA0u;
    {
        const bool branch_taken_0x1e8ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8ba0) {
            ctx->pc = 0x1E9698u;
            goto label_1e9698;
        }
    }
    ctx->pc = 0x1E8BA8u;
    // 0x1e8ba8: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1e8ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1e8bac: 0x104302a8  beq         $v0, $v1, . + 4 + (0x2A8 << 2)
    ctx->pc = 0x1E8BACu;
    {
        const bool branch_taken_0x1e8bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BACu;
        // 0x1e8bb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bac) {
            ctx->pc = 0x1E9650u;
            goto label_1e9650;
        }
    }
    ctx->pc = 0x1E8BB4u;
    // 0x1e8bb4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e8bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e8bb8: 0x10430281  beq         $v0, $v1, . + 4 + (0x281 << 2)
    ctx->pc = 0x1E8BB8u;
    {
        const bool branch_taken_0x1e8bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BB8u;
        // 0x1e8bbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bb8) {
            ctx->pc = 0x1E95C0u;
            goto label_1e95c0;
        }
    }
    ctx->pc = 0x1E8BC0u;
    // 0x1e8bc0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1e8bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e8bc4: 0x10430265  beq         $v0, $v1, . + 4 + (0x265 << 2)
    ctx->pc = 0x1E8BC4u;
    {
        const bool branch_taken_0x1e8bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BC4u;
        // 0x1e8bc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bc4) {
            ctx->pc = 0x1E955Cu;
            goto label_1e955c;
        }
    }
    ctx->pc = 0x1E8BCCu;
    // 0x1e8bcc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e8bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8bd0: 0x10430243  beq         $v0, $v1, . + 4 + (0x243 << 2)
    ctx->pc = 0x1E8BD0u;
    {
        const bool branch_taken_0x1e8bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BD0u;
        // 0x1e8bd4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bd0) {
            ctx->pc = 0x1E94E0u;
            goto label_1e94e0;
        }
    }
    ctx->pc = 0x1E8BD8u;
    // 0x1e8bd8: 0x10430235  beq         $v0, $v1, . + 4 + (0x235 << 2)
    ctx->pc = 0x1E8BD8u;
    {
        const bool branch_taken_0x1e8bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e8bd8) {
            ctx->pc = 0x1E94B0u;
            goto label_1e94b0;
        }
    }
    ctx->pc = 0x1E8BE0u;
    // 0x1e8be0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8BE0u;
    {
        const bool branch_taken_0x1e8be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8be0) {
            ctx->pc = 0x1E8BF0u;
            goto label_1e8bf0;
        }
    }
    ctx->pc = 0x1E8BE8u;
    // 0x1e8be8: 0x1000030c  b           . + 4 + (0x30C << 2)
    ctx->pc = 0x1E8BE8u;
    {
        const bool branch_taken_0x1e8be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BE8u;
        // 0x1e8bec: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8be8) {
            ctx->pc = 0x1E981Cu;
            goto label_1e981c;
        }
    }
    ctx->pc = 0x1E8BF0u;
label_1e8bf0:
    // 0x1e8bf0: 0xc07a21c  jal         func_1E8870
    ctx->pc = 0x1E8BF0u;
    SET_GPR_U32(ctx, 31, 0x1E8BF8u);
    ctx->pc = 0x1E8870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8870u, 0x1E8BF0u, 0x1E8BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8BF8u;
label_1e8bf8:
    // 0x1e8bf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e8bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8bfc: 0x14400306  bnez        $v0, . + 4 + (0x306 << 2)
    ctx->pc = 0x1E8BFCu;
    {
        const bool branch_taken_0x1e8bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8bfc) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E8C04u;
    // 0x1e8c04: 0xc07a24c  jal         func_1E8930
    ctx->pc = 0x1E8C04u;
    SET_GPR_U32(ctx, 31, 0x1E8C0Cu);
    ctx->pc = 0x1E8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8930u, 0x1E8C04u, 0x1E8C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C0Cu;
label_1e8c0c:
    // 0x1e8c0c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8c10: 0x8c232044  lw          $v1, 0x2044($at)
    ctx->pc = 0x1e8c10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C2044u));
    // 0x1e8c14: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8c18: 0x8c2220c8  lw          $v0, 0x20C8($at)
    ctx->pc = 0x1e8c18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C20C8u));
    // 0x1e8c1c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1e8c1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e8c20: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x1E8C20u;
    {
        const bool branch_taken_0x1e8c20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C20u;
        // 0x1e8c24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c20) {
            ctx->pc = 0x1E8D7Cu;
            goto label_1e8d7c;
        }
    }
    ctx->pc = 0x1E8C28u;
    // 0x1e8c28: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8c2c: 0x90222135  lbu         $v0, 0x2135($at)
    ctx->pc = 0x1e8c2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2C2135u));
    // 0x1e8c30: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1E8C30u;
    {
        const bool branch_taken_0x1e8c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C30u;
        // 0x1e8c34: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c30) {
            ctx->pc = 0x1E8D80u;
            goto label_1e8d80;
        }
    }
    ctx->pc = 0x1E8C38u;
    // 0x1e8c38: 0xc052e30  jal         func_14B8C0
    ctx->pc = 0x1E8C38u;
    SET_GPR_U32(ctx, 31, 0x1E8C40u);
    ctx->pc = 0x14B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8C0u, 0x1E8C38u, 0x1E8C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C40u;
label_1e8c40:
    // 0x1e8c40: 0xc07a200  jal         func_1E8800
    ctx->pc = 0x1E8C40u;
    SET_GPR_U32(ctx, 31, 0x1E8C48u);
    ctx->pc = 0x1E8800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8800u, 0x1E8C40u, 0x1E8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C48u;
label_1e8c48:
    // 0x1e8c48: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1E8C48u;
    SET_GPR_U32(ctx, 31, 0x1E8C50u);
    ctx->pc = 0x1E8C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C48u;
    // 0x1e8c4c: 0x3044000f  andi        $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1E8C48u, 0x1E8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C50u;
label_1e8c50:
    // 0x1e8c50: 0xc07a200  jal         func_1E8800
    ctx->pc = 0x1E8C50u;
    SET_GPR_U32(ctx, 31, 0x1E8C58u);
    ctx->pc = 0x1E8800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8800u, 0x1E8C50u, 0x1E8C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C58u;
label_1e8c58:
    // 0x1e8c58: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1e8c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1e8c5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8C5Cu;
    {
        const bool branch_taken_0x1e8c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C5Cu;
        // 0x1e8c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c5c) {
            ctx->pc = 0x1E8C74u;
            goto label_1e8c74;
        }
    }
    ctx->pc = 0x1E8C64u;
    // 0x1e8c64: 0xc052088  jal         func_148220
    ctx->pc = 0x1E8C64u;
    SET_GPR_U32(ctx, 31, 0x1E8C6Cu);
    ctx->pc = 0x1E8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C64u;
    // 0x1e8c68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x1E8C64u, 0x1E8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C6Cu;
label_1e8c6c:
    // 0x1e8c6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8C6Cu;
    {
        const bool branch_taken_0x1e8c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C6Cu;
        // 0x1e8c70: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c6c) {
            ctx->pc = 0x1E8C80u;
            goto label_1e8c80;
        }
    }
    ctx->pc = 0x1E8C74u;
label_1e8c74:
    // 0x1e8c74: 0xc052088  jal         func_148220
    ctx->pc = 0x1E8C74u;
    SET_GPR_U32(ctx, 31, 0x1E8C7Cu);
    ctx->pc = 0x148220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148220u, 0x1E8C74u, 0x1E8C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C7Cu;
label_1e8c7c:
    // 0x1e8c7c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1e8c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e8c80:
    // 0x1e8c80: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x1E8C80u;
    SET_GPR_U32(ctx, 31, 0x1E8C88u);
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x1E8C80u, 0x1E8C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C88u;
label_1e8c88:
    // 0x1e8c88: 0xc051c40  jal         func_147100
    ctx->pc = 0x1E8C88u;
    SET_GPR_U32(ctx, 31, 0x1E8C90u);
    ctx->pc = 0x1E8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C88u;
    // 0x1e8c8c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x1E8C88u, 0x1E8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C90u;
label_1e8c90:
    // 0x1e8c90: 0xc07a220  jal         func_1E8880
    ctx->pc = 0x1E8C90u;
    SET_GPR_U32(ctx, 31, 0x1E8C98u);
    ctx->pc = 0x1E8C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C90u;
    // 0x1e8c94: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8880u, 0x1E8C90u, 0x1E8C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C98u;
label_1e8c98:
    // 0x1e8c98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e8c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ca0: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e8ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e8ca4: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e8ca8:
    // 0x1e8ca8: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1e8ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e8cac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1e8cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1e8cb0: 0x8ce3008c  lw          $v1, 0x8C($a3)
    ctx->pc = 0x1e8cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 140)));
    // 0x1e8cb4: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1e8cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e8cb8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1e8cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1e8cbc: 0xace300bc  sw          $v1, 0xBC($a3)
    ctx->pc = 0x1e8cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 188), GPR_U32(ctx, 3));
    // 0x1e8cc0: 0x8ce30090  lw          $v1, 0x90($a3)
    ctx->pc = 0x1e8cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
    // 0x1e8cc4: 0xace300c0  sw          $v1, 0xC0($a3)
    ctx->pc = 0x1e8cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 192), GPR_U32(ctx, 3));
    // 0x1e8cc8: 0x8ce30094  lw          $v1, 0x94($a3)
    ctx->pc = 0x1e8cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 148)));
    // 0x1e8ccc: 0xace300c4  sw          $v1, 0xC4($a3)
    ctx->pc = 0x1e8cccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 196), GPR_U32(ctx, 3));
    // 0x1e8cd0: 0x8ce30098  lw          $v1, 0x98($a3)
    ctx->pc = 0x1e8cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 152)));
    // 0x1e8cd4: 0xace300c8  sw          $v1, 0xC8($a3)
    ctx->pc = 0x1e8cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 200), GPR_U32(ctx, 3));
    // 0x1e8cd8: 0x8ce3009c  lw          $v1, 0x9C($a3)
    ctx->pc = 0x1e8cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 156)));
    // 0x1e8cdc: 0xace300cc  sw          $v1, 0xCC($a3)
    ctx->pc = 0x1e8cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 204), GPR_U32(ctx, 3));
    // 0x1e8ce0: 0x8ce300a0  lw          $v1, 0xA0($a3)
    ctx->pc = 0x1e8ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 160)));
    // 0x1e8ce4: 0xace300d0  sw          $v1, 0xD0($a3)
    ctx->pc = 0x1e8ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 3));
    // 0x1e8ce8: 0x8ce300a4  lw          $v1, 0xA4($a3)
    ctx->pc = 0x1e8ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 164)));
    // 0x1e8cec: 0xace300d4  sw          $v1, 0xD4($a3)
    ctx->pc = 0x1e8cecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 212), GPR_U32(ctx, 3));
    // 0x1e8cf0: 0x8ce300a8  lw          $v1, 0xA8($a3)
    ctx->pc = 0x1e8cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 168)));
    // 0x1e8cf4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E8CF4u;
    {
        const bool branch_taken_0x1e8cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8CF4u;
        // 0x1e8cf8: 0xace300d8  sw          $v1, 0xD8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8cf4) {
            ctx->pc = 0x1E8CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8ca8;
        }
    }
    ctx->pc = 0x1E8CFCu;
    // 0x1e8cfc: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1e8cfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e8d00: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1E8D00u;
    {
        const bool branch_taken_0x1e8d00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D00u;
        // 0x1e8d04: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8d00) {
            ctx->pc = 0x1E8D2Cu;
            goto label_1e8d2c;
        }
    }
    ctx->pc = 0x1E8D08u;
    // 0x1e8d08: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e8d08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e8d0c: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e8d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e8d10:
    // 0x1e8d10: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1e8d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e8d14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e8d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e8d18: 0x8ce3008c  lw          $v1, 0x8C($a3)
    ctx->pc = 0x1e8d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 140)));
    // 0x1e8d1c: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1e8d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e8d20: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1e8d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1e8d24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E8D24u;
    {
        const bool branch_taken_0x1e8d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D24u;
        // 0x1e8d28: 0xace300bc  sw          $v1, 0xBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 188), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8d24) {
            ctx->pc = 0x1E8D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8d10;
        }
    }
    ctx->pc = 0x1E8D2Cu;
label_1e8d2c:
    // 0x1e8d2c: 0x0  nop
    ctx->pc = 0x1e8d2cu;
    // NOP
    // 0x1e8d30: 0xc07a18c  jal         func_1E8630
    ctx->pc = 0x1E8D30u;
    SET_GPR_U32(ctx, 31, 0x1E8D38u);
    ctx->pc = 0x1E8D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D30u;
    // 0x1e8d34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8630u, 0x1E8D30u, 0x1E8D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D38u;
label_1e8d38:
    // 0x1e8d38: 0xc0569b4  jal         func_15A6D0
    ctx->pc = 0x1E8D38u;
    SET_GPR_U32(ctx, 31, 0x1E8D40u);
    ctx->pc = 0x1E8D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D38u;
    // 0x1e8d3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A6D0u, 0x1E8D38u, 0x1E8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D40u;
label_1e8d40:
    // 0x1e8d40: 0x8f858ee4  lw          $a1, -0x711C($gp)
    ctx->pc = 0x1e8d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1e8d44: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e8d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e8d48: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e8d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e8d4c: 0x2442c510  addiu       $v0, $v0, -0x3AF0
    ctx->pc = 0x1e8d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x1e8d50: 0x24842134  addiu       $a0, $a0, 0x2134
    ctx->pc = 0x1e8d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8500));
    // 0x1e8d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e8d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8d58: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1e8d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e8d5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1e8d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e8d60: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e8d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e8d64: 0xc06fbc8  jal         func_1BEF20
    ctx->pc = 0x1E8D64u;
    SET_GPR_U32(ctx, 31, 0x1E8D6Cu);
    ctx->pc = 0x1E8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D64u;
    // 0x1e8d68: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF20u, 0x1E8D64u, 0x1E8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D6Cu;
label_1e8d6c:
    // 0x1e8d6c: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E8D6Cu;
    SET_GPR_U32(ctx, 31, 0x1E8D74u);
    ctx->pc = 0x1E8D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D6Cu;
    // 0x1e8d70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E8D6Cu, 0x1E8D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D74u;
label_1e8d74:
    // 0x1e8d74: 0x100002a8  b           . + 4 + (0x2A8 << 2)
    ctx->pc = 0x1E8D74u;
    {
        const bool branch_taken_0x1e8d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8d74) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E8D7Cu;
label_1e8d7c:
    // 0x1e8d7c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e8d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8d80:
    // 0x1e8d80: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1e8d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8d84: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8d88: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1e8d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1e8d8c: 0x8c2420cc  lw          $a0, 0x20CC($at)
    ctx->pc = 0x1e8d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C20CCu));
    // 0x1e8d90: 0x24632040  addiu       $v1, $v1, 0x2040
    ctx->pc = 0x1e8d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8256));
label_1e8d94:
    // 0x1e8d94: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1e8d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e8d98: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1e8d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1e8d9c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1e8d9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e8da0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8DA0u;
    {
        const bool branch_taken_0x1e8da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8da0) {
            ctx->pc = 0x1E8DACu;
            goto label_1e8dac;
        }
    }
    ctx->pc = 0x1E8DA8u;
    // 0x1e8da8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e8da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e8dac:
    // 0x1e8dac: 0x0  nop
    ctx->pc = 0x1e8dacu;
    // NOP
    // 0x1e8db0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e8db0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e8db4: 0x28e2000c  slti        $v0, $a3, 0xC
    ctx->pc = 0x1e8db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e8db8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E8DB8u;
    {
        const bool branch_taken_0x1e8db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8DB8u;
        // 0x1e8dbc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8db8) {
            ctx->pc = 0x1E8D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8d94;
        }
    }
    ctx->pc = 0x1E8DC0u;
    // 0x1e8dc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e8dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e8dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8dc8: 0x65a023  subu        $s4, $v1, $a1
    ctx->pc = 0x1e8dc8u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e8dcc: 0x16820002  bne         $s4, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8DCCu;
    {
        const bool branch_taken_0x1e8dcc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8DCCu;
        // 0x1e8dd0: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8dcc) {
            ctx->pc = 0x1E8DD8u;
            goto label_1e8dd8;
        }
    }
    ctx->pc = 0x1E8DD4u;
    // 0x1e8dd4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x1e8dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e8dd8:
    // 0x1e8dd8: 0x90222135  lbu         $v0, 0x2135($at)
    ctx->pc = 0x1e8dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8501)));
    // 0x1e8ddc: 0x144001b0  bnez        $v0, . + 4 + (0x1B0 << 2)
    ctx->pc = 0x1E8DDCu;
    {
        const bool branch_taken_0x1e8ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8DDCu;
        // 0x1e8de0: 0x24040fff  addiu       $a0, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ddc) {
            ctx->pc = 0x1E94A0u;
            goto label_1e94a0;
        }
    }
    ctx->pc = 0x1E8DE4u;
    // 0x1e8de4: 0x1a8001ae  blez        $s4, . + 4 + (0x1AE << 2)
    ctx->pc = 0x1E8DE4u;
    {
        const bool branch_taken_0x1e8de4 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x1e8de4) {
            ctx->pc = 0x1E94A0u;
            goto label_1e94a0;
        }
    }
    ctx->pc = 0x1E8DECu;
    // 0x1e8dec: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1e8decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e8df0: 0x3403f118  ori         $v1, $zero, 0xF118
    ctx->pc = 0x1e8df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61720);
    // 0x1e8df4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8DF4u;
    SET_GPR_U32(ctx, 31, 0x1E8DFCu);
    ctx->pc = 0x1E8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8DF4u;
    // 0x1e8df8: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8DF4u, 0x1E8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8DFCu;
label_1e8dfc:
    // 0x1e8dfc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e8dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e8e00: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e8e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e8e04: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1e8e04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e8e08: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x1E8E08u;
    {
        const bool branch_taken_0x1e8e08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e08) {
            ctx->pc = 0x1E8F74u;
            goto label_1e8f74;
        }
    }
    ctx->pc = 0x1E8E10u;
    // 0x1e8e10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e8e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8e14: 0x16820057  bne         $s4, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1E8E14u;
    {
        const bool branch_taken_0x1e8e14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e8e14) {
            ctx->pc = 0x1E8F74u;
            goto label_1e8f74;
        }
    }
    ctx->pc = 0x1E8E1Cu;
    // 0x1e8e1c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8E1Cu;
    SET_GPR_U32(ctx, 31, 0x1E8E24u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8E1Cu, 0x1E8E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E24u;
label_1e8e24:
    // 0x1e8e24: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1e8e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e8e28: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e8e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e8e2c: 0x24637119  addiu       $v1, $v1, 0x7119
    ctx->pc = 0x1e8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28953));
    // 0x1e8e30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e8e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e8e34: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8E34u;
    SET_GPR_U32(ctx, 31, 0x1E8E3Cu);
    ctx->pc = 0x1E8E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8E34u;
    // 0x1e8e38: 0xa0540000  sb          $s4, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8E34u, 0x1E8E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E3Cu;
label_1e8e3c:
    // 0x1e8e3c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8e40: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8e40u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8e44: 0x9023f126  lbu         $v1, -0xEDA($at)
    ctx->pc = 0x1e8e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963494)));
    // 0x1e8e48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e8e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8e4c: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1E8E4Cu;
    {
        const bool branch_taken_0x1e8e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e8e4c) {
            ctx->pc = 0x1E8F74u;
            goto label_1e8f74;
        }
    }
    ctx->pc = 0x1E8E54u;
    // 0x1e8e54: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8E54u;
    SET_GPR_U32(ctx, 31, 0x1E8E5Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8E54u, 0x1E8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E5Cu;
label_1e8e5c:
    // 0x1e8e5c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8e60: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8e60u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8e64: 0x9023f127  lbu         $v1, -0xED9($at)
    ctx->pc = 0x1e8e64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963495)));
    // 0x1e8e68: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8e6c: 0x14620041  bne         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E8E6Cu;
    {
        const bool branch_taken_0x1e8e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8E6Cu;
        // 0x1e8e70: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8e6c) {
            ctx->pc = 0x1E8F74u;
            goto label_1e8f74;
        }
    }
    ctx->pc = 0x1E8E74u;
    // 0x1e8e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8e78: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1e8e78u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e8e7c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e8e7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8e80: 0xac22f88c  sw          $v0, -0x774($at)
    ctx->pc = 0x1e8e80u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965388), GPR_U32(ctx, 2));
    // 0x1e8e84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e8e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8e88:
    // 0x1e8e88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e8e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8e8c:
    // 0x1e8e8c: 0x0  nop
    ctx->pc = 0x1e8e8cu;
    // NOP
    // 0x1e8e90: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8E90u;
    SET_GPR_U32(ctx, 31, 0x1E8E98u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8E90u, 0x1E8E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E98u;
label_1e8e98:
    // 0x1e8e98: 0x2309021  addu        $s2, $s1, $s0
    ctx->pc = 0x1e8e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e8e9c: 0x3403ef18  ori         $v1, $zero, 0xEF18
    ctx->pc = 0x1e8e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61208);
    // 0x1e8ea0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1e8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e8ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e8ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e8ea8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e8ea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e8eac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8EACu;
    {
        const bool branch_taken_0x1e8eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8EACu;
        // 0x1e8eb0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8eac) {
            ctx->pc = 0x1E8EC8u;
            goto label_1e8ec8;
        }
    }
    ctx->pc = 0x1E8EB4u;
    // 0x1e8eb4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8EB4u;
    SET_GPR_U32(ctx, 31, 0x1E8EBCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8EB4u, 0x1E8EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8EBCu;
label_1e8ebc:
    // 0x1e8ebc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1e8ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e8ec0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e8ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e8ec4: 0xa0566f19  sb          $s6, 0x6F19($v0)
    ctx->pc = 0x1e8ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28441), (uint8_t)GPR_U32(ctx, 22));
label_1e8ec8:
    // 0x1e8ec8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e8ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e8ecc: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x1e8eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1e8ed0: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E8ED0u;
    {
        const bool branch_taken_0x1e8ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ed0) {
            ctx->pc = 0x1E8E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8e8c;
        }
    }
    ctx->pc = 0x1E8ED8u;
    // 0x1e8ed8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e8ed8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e8edc: 0x2a620011  slti        $v0, $s3, 0x11
    ctx->pc = 0x1e8edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e8ee0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E8EE0u;
    {
        const bool branch_taken_0x1e8ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8EE0u;
        // 0x1e8ee4: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ee0) {
            ctx->pc = 0x1E8E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8e88;
        }
    }
    ctx->pc = 0x1E8EE8u;
    // 0x1e8ee8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8EE8u;
    SET_GPR_U32(ctx, 31, 0x1E8EF0u);
    ctx->pc = 0x1E8EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8EE8u;
    // 0x1e8eec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8EE8u, 0x1E8EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8EF0u;
label_1e8ef0:
    // 0x1e8ef0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8ef4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8ef8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8EF8u;
    SET_GPR_U32(ctx, 31, 0x1E8F00u);
    ctx->pc = 0x1E8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8EF8u;
    // 0x1e8efc: 0xa030f138  sb          $s0, -0xEC8($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963512), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8EF8u, 0x1E8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F00u;
label_1e8f00:
    // 0x1e8f00: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8f04: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8f04u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8f08: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8F08u;
    SET_GPR_U32(ctx, 31, 0x1E8F10u);
    ctx->pc = 0x1E8F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8F08u;
    // 0x1e8f0c: 0xa030f139  sb          $s0, -0xEC7($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963513), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8F08u, 0x1E8F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F10u;
label_1e8f10:
    // 0x1e8f10: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8f14: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8f14u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8f18: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8F18u;
    SET_GPR_U32(ctx, 31, 0x1E8F20u);
    ctx->pc = 0x1E8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8F18u;
    // 0x1e8f1c: 0xa030f13a  sb          $s0, -0xEC6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963514), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8F18u, 0x1E8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F20u;
label_1e8f20:
    // 0x1e8f20: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8f24: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8f24u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8f28: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8F28u;
    SET_GPR_U32(ctx, 31, 0x1E8F30u);
    ctx->pc = 0x1E8F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8F28u;
    // 0x1e8f2c: 0xa030f19f  sb          $s0, -0xE61($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963615), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8F28u, 0x1E8F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F30u;
label_1e8f30:
    // 0x1e8f30: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8f34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e8f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8f38: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8f38u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8f3c: 0x8c23ea94  lw          $v1, -0x156C($at)
    ctx->pc = 0x1e8f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294961812)));
    // 0x1e8f40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e8f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e8f44: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1e8f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1e8f48: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e8f48u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e8f4c: 0xac23ea94  sw          $v1, -0x156C($at)
    ctx->pc = 0x1e8f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294961812), GPR_U32(ctx, 3));
label_1e8f50:
    // 0x1e8f50: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8F50u;
    SET_GPR_U32(ctx, 31, 0x1E8F58u);
    ctx->pc = 0x1E8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8F50u;
    // 0x1e8f54: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8F50u, 0x1E8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F58u;
label_1e8f58:
    // 0x1e8f58: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e8f5c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e8f60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e8f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e8f64: 0xa051713c  sb          $s1, 0x713C($v0)
    ctx->pc = 0x1e8f64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28988), (uint8_t)GPR_U32(ctx, 17));
    // 0x1e8f68: 0x2a020064  slti        $v0, $s0, 0x64
    ctx->pc = 0x1e8f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e8f6c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E8F6Cu;
    {
        const bool branch_taken_0x1e8f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f6c) {
            ctx->pc = 0x1E8F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8f50;
        }
    }
    ctx->pc = 0x1E8F74u;
label_1e8f74:
    // 0x1e8f74: 0x0  nop
    ctx->pc = 0x1e8f74u;
    // NOP
    // 0x1e8f78: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8F78u;
    SET_GPR_U32(ctx, 31, 0x1E8F80u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8F78u, 0x1E8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F80u;
label_1e8f80:
    // 0x1e8f80: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1e8f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e8f84: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e8f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e8f88: 0x24637119  addiu       $v1, $v1, 0x7119
    ctx->pc = 0x1e8f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28953));
    // 0x1e8f8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e8f90: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e8f90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e8f94: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x1e8f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1e8f98: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8F98u;
    {
        const bool branch_taken_0x1e8f98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f98) {
            ctx->pc = 0x1E8FBCu;
            goto label_1e8fbc;
        }
    }
    ctx->pc = 0x1E8FA0u;
    // 0x1e8fa0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8FA0u;
    SET_GPR_U32(ctx, 31, 0x1E8FA8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8FA0u, 0x1E8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FA8u;
label_1e8fa8:
    // 0x1e8fa8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1e8fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e8fac: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e8facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e8fb0: 0x24637119  addiu       $v1, $v1, 0x7119
    ctx->pc = 0x1e8fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28953));
    // 0x1e8fb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e8fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e8fb8: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x1e8fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
label_1e8fbc:
    // 0x1e8fbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8fc0: 0x16820133  bne         $s4, $v0, . + 4 + (0x133 << 2)
    ctx->pc = 0x1E8FC0u;
    {
        const bool branch_taken_0x1e8fc0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FC0u;
        // 0x1e8fc4: 0x24040fff  addiu       $a0, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fc0) {
            ctx->pc = 0x1E9490u;
            goto label_1e9490;
        }
    }
    ctx->pc = 0x1E8FC8u;
    // 0x1e8fc8: 0xc052084  jal         func_148210
    ctx->pc = 0x1E8FC8u;
    SET_GPR_U32(ctx, 31, 0x1E8FD0u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E8FC8u, 0x1E8FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FD0u;
label_1e8fd0:
    // 0x1e8fd0: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x1e8fd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e8fd4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E8FD4u;
    {
        const bool branch_taken_0x1e8fd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8fd4) {
            ctx->pc = 0x1E9024u;
            goto label_1e9024;
        }
    }
    ctx->pc = 0x1E8FDCu;
    // 0x1e8fdc: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E8FDCu;
    SET_GPR_U32(ctx, 31, 0x1E8FE4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E8FDCu, 0x1E8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FE4u;
label_1e8fe4:
    // 0x1e8fe4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1e8fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e8fe8: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e8fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e8fec: 0x2463711b  addiu       $v1, $v1, 0x711B
    ctx->pc = 0x1e8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28955));
    // 0x1e8ff0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e8ff4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e8ff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e8ff8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E8FF8u;
    {
        const bool branch_taken_0x1e8ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FF8u;
        // 0x1e8ffc: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ff8) {
            ctx->pc = 0x1E9024u;
            goto label_1e9024;
        }
    }
    ctx->pc = 0x1E9000u;
    // 0x1e9000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9004: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1e9004u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e9008: 0xc052084  jal         func_148210
    ctx->pc = 0x1E9008u;
    SET_GPR_U32(ctx, 31, 0x1E9010u);
    ctx->pc = 0x1E900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9008u;
    // 0x1e900c: 0xac22f88c  sw          $v0, -0x774($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E9008u, 0x1E9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9010u;
label_1e9010:
    // 0x1e9010: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x1e9010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e9014: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9014u;
    SET_GPR_U32(ctx, 31, 0x1E901Cu);
    ctx->pc = 0x1E9018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9014u;
    // 0x1e9018: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9014u, 0x1E901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E901Cu;
label_1e901c:
    // 0x1e901c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1E901Cu;
    {
        const bool branch_taken_0x1e901c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e901c) {
            ctx->pc = 0x1E90F4u;
            goto label_1e90f4;
        }
    }
    ctx->pc = 0x1E9024u;
label_1e9024:
    // 0x1e9024: 0xc052084  jal         func_148210
    ctx->pc = 0x1E9024u;
    SET_GPR_U32(ctx, 31, 0x1E902Cu);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E9024u, 0x1E902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E902Cu;
label_1e902c:
    // 0x1e902c: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x1e902cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e9030: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E9030u;
    {
        const bool branch_taken_0x1e9030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9030) {
            ctx->pc = 0x1E9080u;
            goto label_1e9080;
        }
    }
    ctx->pc = 0x1E9038u;
    // 0x1e9038: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9038u;
    SET_GPR_U32(ctx, 31, 0x1E9040u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9038u, 0x1E9040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9040u;
label_1e9040:
    // 0x1e9040: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1e9040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e9044: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1e9044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1e9048: 0x2463711a  addiu       $v1, $v1, 0x711A
    ctx->pc = 0x1e9048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28954));
    // 0x1e904c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9050: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e9050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9054: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E9054u;
    {
        const bool branch_taken_0x1e9054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9054u;
        // 0x1e9058: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9054) {
            ctx->pc = 0x1E9080u;
            goto label_1e9080;
        }
    }
    ctx->pc = 0x1E905Cu;
    // 0x1e905c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e905cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9060: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1e9060u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e9064: 0xc052084  jal         func_148210
    ctx->pc = 0x1E9064u;
    SET_GPR_U32(ctx, 31, 0x1E906Cu);
    ctx->pc = 0x1E9068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9064u;
    // 0x1e9068: 0xac22f88c  sw          $v0, -0x774($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E9064u, 0x1E906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E906Cu;
label_1e906c:
    // 0x1e906c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x1e906cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e9070: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9070u;
    SET_GPR_U32(ctx, 31, 0x1E9078u);
    ctx->pc = 0x1E9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9070u;
    // 0x1e9074: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9070u, 0x1E9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9078u;
label_1e9078:
    // 0x1e9078: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1E9078u;
    {
        const bool branch_taken_0x1e9078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9078) {
            ctx->pc = 0x1E90F4u;
            goto label_1e90f4;
        }
    }
    ctx->pc = 0x1E9080u;
label_1e9080:
    // 0x1e9080: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9080u;
    SET_GPR_U32(ctx, 31, 0x1E9088u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9080u, 0x1E9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9088u;
label_1e9088:
    // 0x1e9088: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e9088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e908c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e908cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e9090: 0x9023f11e  lbu         $v1, -0xEE2($at)
    ctx->pc = 0x1e9090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963486)));
    // 0x1e9094: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e9094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e9098: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E9098u;
    {
        const bool branch_taken_0x1e9098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e9098) {
            ctx->pc = 0x1E90F4u;
            goto label_1e90f4;
        }
    }
    ctx->pc = 0x1E90A0u;
    // 0x1e90a0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E90A0u;
    SET_GPR_U32(ctx, 31, 0x1E90A8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E90A0u, 0x1E90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90A8u;
label_1e90a8:
    // 0x1e90a8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e90a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e90ac: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e90acu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e90b0: 0x9023f11f  lbu         $v1, -0xEE1($at)
    ctx->pc = 0x1e90b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963487)));
    // 0x1e90b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e90b8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E90B8u;
    {
        const bool branch_taken_0x1e90b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e90b8) {
            ctx->pc = 0x1E90F4u;
            goto label_1e90f4;
        }
    }
    ctx->pc = 0x1E90C0u;
    // 0x1e90c0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E90C0u;
    SET_GPR_U32(ctx, 31, 0x1E90C8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E90C0u, 0x1E90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90C8u;
label_1e90c8:
    // 0x1e90c8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e90c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e90cc: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e90ccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e90d0: 0x9022f120  lbu         $v0, -0xEE0($at)
    ctx->pc = 0x1e90d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963488)));
    // 0x1e90d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E90D4u;
    {
        const bool branch_taken_0x1e90d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E90D4u;
        // 0x1e90d8: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e90d4) {
            ctx->pc = 0x1E90F4u;
            goto label_1e90f4;
        }
    }
    ctx->pc = 0x1E90DCu;
    // 0x1e90dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e90e0: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1e90e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e90e4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1e90e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e90e8: 0xac22f88c  sw          $v0, -0x774($at)
    ctx->pc = 0x1e90e8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965388), GPR_U32(ctx, 2));
    // 0x1e90ec: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E90ECu;
    SET_GPR_U32(ctx, 31, 0x1E90F4u);
    ctx->pc = 0x1E90F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E90ECu;
    // 0x1e90f0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E90ECu, 0x1E90F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90F4u;
label_1e90f4:
    // 0x1e90f4: 0xc052084  jal         func_148210
    ctx->pc = 0x1E90F4u;
    SET_GPR_U32(ctx, 31, 0x1E90FCu);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E90F4u, 0x1E90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90FCu;
label_1e90fc:
    // 0x1e90fc: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x1e90fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e9100: 0x102000dd  beqz        $at, . + 4 + (0xDD << 2)
    ctx->pc = 0x1E9100u;
    {
        const bool branch_taken_0x1e9100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9100u;
        // 0x1e9104: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9100) {
            ctx->pc = 0x1E9478u;
            goto label_1e9478;
        }
    }
    ctx->pc = 0x1E9108u;
    // 0x1e9108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e9108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e910c: 0x24635400  addiu       $v1, $v1, 0x5400
    ctx->pc = 0x1e910cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21504));
    // 0x1e9110: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9114: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e9114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9118: 0x400008  jr          $v0
    ctx->pc = 0x1E9118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1E9120u: goto label_1e9120;
            case 0x1E91B0u: goto label_1e91b0;
            case 0x1E9240u: goto label_1e9240;
            case 0x1E92D0u: goto label_1e92d0;
            case 0x1E9360u: goto label_1e9360;
            case 0x1E93F0u: goto label_1e93f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9118u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E9120u;
label_1e9120:
    // 0x1e9120: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e9120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9124:
    // 0x1e9124: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9124u;
    SET_GPR_U32(ctx, 31, 0x1E912Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9124u, 0x1E912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E912Cu;
label_1e912c:
    // 0x1e912c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e912cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9130: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9134: 0x90426f1d  lbu         $v0, 0x6F1D($v0)
    ctx->pc = 0x1e9134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28445)));
    // 0x1e9138: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9138u;
    {
        const bool branch_taken_0x1e9138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9138u;
        // 0x1e913c: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9138) {
            ctx->pc = 0x1E9148u;
            goto label_1e9148;
        }
    }
    ctx->pc = 0x1E9140u;
    // 0x1e9140: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9140u;
    SET_GPR_U32(ctx, 31, 0x1E9148u);
    ctx->pc = 0x1E9144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9140u;
    // 0x1e9144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9140u, 0x1E9148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9148u;
label_1e9148:
    // 0x1e9148: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9148u;
    SET_GPR_U32(ctx, 31, 0x1E9150u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9148u, 0x1E9150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9150u;
label_1e9150:
    // 0x1e9150: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9154: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9158: 0x90426f3d  lbu         $v0, 0x6F3D($v0)
    ctx->pc = 0x1e9158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28477)));
    // 0x1e915c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E915Cu;
    {
        const bool branch_taken_0x1e915c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E915Cu;
        // 0x1e9160: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e915c) {
            ctx->pc = 0x1E916Cu;
            goto label_1e916c;
        }
    }
    ctx->pc = 0x1E9164u;
    // 0x1e9164: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9164u;
    SET_GPR_U32(ctx, 31, 0x1E916Cu);
    ctx->pc = 0x1E9168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9164u;
    // 0x1e9168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9164u, 0x1E916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E916Cu;
label_1e916c:
    // 0x1e916c: 0x0  nop
    ctx->pc = 0x1e916cu;
    // NOP
    // 0x1e9170: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9170u;
    SET_GPR_U32(ctx, 31, 0x1E9178u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9170u, 0x1E9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9178u;
label_1e9178:
    // 0x1e9178: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e917c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9180: 0x90426f5d  lbu         $v0, 0x6F5D($v0)
    ctx->pc = 0x1e9180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28509)));
    // 0x1e9184: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9184u;
    {
        const bool branch_taken_0x1e9184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9184u;
        // 0x1e9188: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9184) {
            ctx->pc = 0x1E9194u;
            goto label_1e9194;
        }
    }
    ctx->pc = 0x1E918Cu;
    // 0x1e918c: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E918Cu;
    SET_GPR_U32(ctx, 31, 0x1E9194u);
    ctx->pc = 0x1E9190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E918Cu;
    // 0x1e9190: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E918Cu, 0x1E9194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9194u;
label_1e9194:
    // 0x1e9194: 0x0  nop
    ctx->pc = 0x1e9194u;
    // NOP
    // 0x1e9198: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e9198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e919c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e919cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e91a0: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E91A0u;
    {
        const bool branch_taken_0x1e91a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e91a0) {
            ctx->pc = 0x1E9124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9124;
        }
    }
    ctx->pc = 0x1E91A8u;
    // 0x1e91a8: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x1E91A8u;
    {
        const bool branch_taken_0x1e91a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e91a8) {
            ctx->pc = 0x1E9478u;
            goto label_1e9478;
        }
    }
    ctx->pc = 0x1E91B0u;
label_1e91b0:
    // 0x1e91b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e91b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e91b4:
    // 0x1e91b4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E91B4u;
    SET_GPR_U32(ctx, 31, 0x1E91BCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E91B4u, 0x1E91BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91BCu;
label_1e91bc:
    // 0x1e91bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e91bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e91c0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e91c4: 0x90426f25  lbu         $v0, 0x6F25($v0)
    ctx->pc = 0x1e91c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28453)));
    // 0x1e91c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E91C8u;
    {
        const bool branch_taken_0x1e91c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E91CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91C8u;
        // 0x1e91cc: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91c8) {
            ctx->pc = 0x1E91D8u;
            goto label_1e91d8;
        }
    }
    ctx->pc = 0x1E91D0u;
    // 0x1e91d0: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E91D0u;
    SET_GPR_U32(ctx, 31, 0x1E91D8u);
    ctx->pc = 0x1E91D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E91D0u;
    // 0x1e91d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E91D0u, 0x1E91D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91D8u;
label_1e91d8:
    // 0x1e91d8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E91D8u;
    SET_GPR_U32(ctx, 31, 0x1E91E0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E91D8u, 0x1E91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91E0u;
label_1e91e0:
    // 0x1e91e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e91e4: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e91e8: 0x90426f45  lbu         $v0, 0x6F45($v0)
    ctx->pc = 0x1e91e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28485)));
    // 0x1e91ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E91ECu;
    {
        const bool branch_taken_0x1e91ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E91F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91ECu;
        // 0x1e91f0: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91ec) {
            ctx->pc = 0x1E91FCu;
            goto label_1e91fc;
        }
    }
    ctx->pc = 0x1E91F4u;
    // 0x1e91f4: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E91F4u;
    SET_GPR_U32(ctx, 31, 0x1E91FCu);
    ctx->pc = 0x1E91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E91F4u;
    // 0x1e91f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E91F4u, 0x1E91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91FCu;
label_1e91fc:
    // 0x1e91fc: 0x0  nop
    ctx->pc = 0x1e91fcu;
    // NOP
    // 0x1e9200: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9200u;
    SET_GPR_U32(ctx, 31, 0x1E9208u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9200u, 0x1E9208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9208u;
label_1e9208:
    // 0x1e9208: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e920c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9210: 0x90426f65  lbu         $v0, 0x6F65($v0)
    ctx->pc = 0x1e9210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28517)));
    // 0x1e9214: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9214u;
    {
        const bool branch_taken_0x1e9214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9214u;
        // 0x1e9218: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9214) {
            ctx->pc = 0x1E9224u;
            goto label_1e9224;
        }
    }
    ctx->pc = 0x1E921Cu;
    // 0x1e921c: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E921Cu;
    SET_GPR_U32(ctx, 31, 0x1E9224u);
    ctx->pc = 0x1E9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E921Cu;
    // 0x1e9220: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E921Cu, 0x1E9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9224u;
label_1e9224:
    // 0x1e9224: 0x0  nop
    ctx->pc = 0x1e9224u;
    // NOP
    // 0x1e9228: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e9228u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e922c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e922cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e9230: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E9230u;
    {
        const bool branch_taken_0x1e9230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9230) {
            ctx->pc = 0x1E91B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e91b4;
        }
    }
    ctx->pc = 0x1E9238u;
    // 0x1e9238: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x1E9238u;
    {
        const bool branch_taken_0x1e9238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9238) {
            ctx->pc = 0x1E9478u;
            goto label_1e9478;
        }
    }
    ctx->pc = 0x1E9240u;
label_1e9240:
    // 0x1e9240: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e9240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9244:
    // 0x1e9244: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9244u;
    SET_GPR_U32(ctx, 31, 0x1E924Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9244u, 0x1E924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E924Cu;
label_1e924c:
    // 0x1e924c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e924cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9250: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9254: 0x90426f29  lbu         $v0, 0x6F29($v0)
    ctx->pc = 0x1e9254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28457)));
    // 0x1e9258: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9258u;
    {
        const bool branch_taken_0x1e9258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9258u;
        // 0x1e925c: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9258) {
            ctx->pc = 0x1E9268u;
            goto label_1e9268;
        }
    }
    ctx->pc = 0x1E9260u;
    // 0x1e9260: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9260u;
    SET_GPR_U32(ctx, 31, 0x1E9268u);
    ctx->pc = 0x1E9264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9260u;
    // 0x1e9264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9260u, 0x1E9268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9268u;
label_1e9268:
    // 0x1e9268: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9268u;
    SET_GPR_U32(ctx, 31, 0x1E9270u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9268u, 0x1E9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9270u;
label_1e9270:
    // 0x1e9270: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9274: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9278: 0x90426f49  lbu         $v0, 0x6F49($v0)
    ctx->pc = 0x1e9278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28489)));
    // 0x1e927c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E927Cu;
    {
        const bool branch_taken_0x1e927c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E927Cu;
        // 0x1e9280: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e927c) {
            ctx->pc = 0x1E928Cu;
            goto label_1e928c;
        }
    }
    ctx->pc = 0x1E9284u;
    // 0x1e9284: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9284u;
    SET_GPR_U32(ctx, 31, 0x1E928Cu);
    ctx->pc = 0x1E9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9284u;
    // 0x1e9288: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9284u, 0x1E928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E928Cu;
label_1e928c:
    // 0x1e928c: 0x0  nop
    ctx->pc = 0x1e928cu;
    // NOP
    // 0x1e9290: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9290u;
    SET_GPR_U32(ctx, 31, 0x1E9298u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9290u, 0x1E9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9298u;
label_1e9298:
    // 0x1e9298: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e929c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e92a0: 0x90426f69  lbu         $v0, 0x6F69($v0)
    ctx->pc = 0x1e92a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28521)));
    // 0x1e92a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E92A4u;
    {
        const bool branch_taken_0x1e92a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E92A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E92A4u;
        // 0x1e92a8: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e92a4) {
            ctx->pc = 0x1E92B4u;
            goto label_1e92b4;
        }
    }
    ctx->pc = 0x1E92ACu;
    // 0x1e92ac: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E92ACu;
    SET_GPR_U32(ctx, 31, 0x1E92B4u);
    ctx->pc = 0x1E92B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E92ACu;
    // 0x1e92b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E92ACu, 0x1E92B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E92B4u;
label_1e92b4:
    // 0x1e92b4: 0x0  nop
    ctx->pc = 0x1e92b4u;
    // NOP
    // 0x1e92b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e92b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e92bc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e92bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e92c0: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E92C0u;
    {
        const bool branch_taken_0x1e92c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e92c0) {
            ctx->pc = 0x1E9244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9244;
        }
    }
    ctx->pc = 0x1E92C8u;
    // 0x1e92c8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1E92C8u;
    {
        const bool branch_taken_0x1e92c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e92c8) {
            ctx->pc = 0x1E9478u;
            goto label_1e9478;
        }
    }
    ctx->pc = 0x1E92D0u;
label_1e92d0:
    // 0x1e92d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e92d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e92d4:
    // 0x1e92d4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E92D4u;
    SET_GPR_U32(ctx, 31, 0x1E92DCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E92D4u, 0x1E92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E92DCu;
label_1e92dc:
    // 0x1e92dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e92e0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e92e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e92e4: 0x90426f31  lbu         $v0, 0x6F31($v0)
    ctx->pc = 0x1e92e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28465)));
    // 0x1e92e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E92E8u;
    {
        const bool branch_taken_0x1e92e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E92E8u;
        // 0x1e92ec: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e92e8) {
            ctx->pc = 0x1E92F8u;
            goto label_1e92f8;
        }
    }
    ctx->pc = 0x1E92F0u;
    // 0x1e92f0: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E92F0u;
    SET_GPR_U32(ctx, 31, 0x1E92F8u);
    ctx->pc = 0x1E92F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E92F0u;
    // 0x1e92f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E92F0u, 0x1E92F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E92F8u;
label_1e92f8:
    // 0x1e92f8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E92F8u;
    SET_GPR_U32(ctx, 31, 0x1E9300u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E92F8u, 0x1E9300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9300u;
label_1e9300:
    // 0x1e9300: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9304: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9308: 0x90426f51  lbu         $v0, 0x6F51($v0)
    ctx->pc = 0x1e9308u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28497)));
    // 0x1e930c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E930Cu;
    {
        const bool branch_taken_0x1e930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E930Cu;
        // 0x1e9310: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e930c) {
            ctx->pc = 0x1E931Cu;
            goto label_1e931c;
        }
    }
    ctx->pc = 0x1E9314u;
    // 0x1e9314: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9314u;
    SET_GPR_U32(ctx, 31, 0x1E931Cu);
    ctx->pc = 0x1E9318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9314u;
    // 0x1e9318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9314u, 0x1E931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E931Cu;
label_1e931c:
    // 0x1e931c: 0x0  nop
    ctx->pc = 0x1e931cu;
    // NOP
    // 0x1e9320: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9320u;
    SET_GPR_U32(ctx, 31, 0x1E9328u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9320u, 0x1E9328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9328u;
label_1e9328:
    // 0x1e9328: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e932c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9330: 0x90426f71  lbu         $v0, 0x6F71($v0)
    ctx->pc = 0x1e9330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28529)));
    // 0x1e9334: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9334u;
    {
        const bool branch_taken_0x1e9334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9334u;
        // 0x1e9338: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9334) {
            ctx->pc = 0x1E9344u;
            goto label_1e9344;
        }
    }
    ctx->pc = 0x1E933Cu;
    // 0x1e933c: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E933Cu;
    SET_GPR_U32(ctx, 31, 0x1E9344u);
    ctx->pc = 0x1E9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E933Cu;
    // 0x1e9340: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E933Cu, 0x1E9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9344u;
label_1e9344:
    // 0x1e9344: 0x0  nop
    ctx->pc = 0x1e9344u;
    // NOP
    // 0x1e9348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e9348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e934c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e934cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e9350: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E9350u;
    {
        const bool branch_taken_0x1e9350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9350) {
            ctx->pc = 0x1E92D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e92d4;
        }
    }
    ctx->pc = 0x1E9358u;
    // 0x1e9358: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1E9358u;
    {
        const bool branch_taken_0x1e9358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9358) {
            ctx->pc = 0x1E9478u;
            goto label_1e9478;
        }
    }
    ctx->pc = 0x1E9360u;
label_1e9360:
    // 0x1e9360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e9360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9364:
    // 0x1e9364: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9364u;
    SET_GPR_U32(ctx, 31, 0x1E936Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9364u, 0x1E936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E936Cu;
label_1e936c:
    // 0x1e936c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9370: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9374: 0x90426f2d  lbu         $v0, 0x6F2D($v0)
    ctx->pc = 0x1e9374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28461)));
    // 0x1e9378: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9378u;
    {
        const bool branch_taken_0x1e9378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9378u;
        // 0x1e937c: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9378) {
            ctx->pc = 0x1E9388u;
            goto label_1e9388;
        }
    }
    ctx->pc = 0x1E9380u;
    // 0x1e9380: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9380u;
    SET_GPR_U32(ctx, 31, 0x1E9388u);
    ctx->pc = 0x1E9384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9380u;
    // 0x1e9384: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9380u, 0x1E9388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9388u;
label_1e9388:
    // 0x1e9388: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9388u;
    SET_GPR_U32(ctx, 31, 0x1E9390u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9388u, 0x1E9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9390u;
label_1e9390:
    // 0x1e9390: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9394: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9398: 0x90426f4d  lbu         $v0, 0x6F4D($v0)
    ctx->pc = 0x1e9398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28493)));
    // 0x1e939c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E939Cu;
    {
        const bool branch_taken_0x1e939c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E939Cu;
        // 0x1e93a0: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e939c) {
            ctx->pc = 0x1E93ACu;
            goto label_1e93ac;
        }
    }
    ctx->pc = 0x1E93A4u;
    // 0x1e93a4: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E93A4u;
    SET_GPR_U32(ctx, 31, 0x1E93ACu);
    ctx->pc = 0x1E93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E93A4u;
    // 0x1e93a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E93A4u, 0x1E93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93ACu;
label_1e93ac:
    // 0x1e93ac: 0x0  nop
    ctx->pc = 0x1e93acu;
    // NOP
    // 0x1e93b0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E93B0u;
    SET_GPR_U32(ctx, 31, 0x1E93B8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E93B0u, 0x1E93B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93B8u;
label_1e93b8:
    // 0x1e93b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e93b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e93bc: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e93bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e93c0: 0x90426f6d  lbu         $v0, 0x6F6D($v0)
    ctx->pc = 0x1e93c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28525)));
    // 0x1e93c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E93C4u;
    {
        const bool branch_taken_0x1e93c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93C4u;
        // 0x1e93c8: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e93c4) {
            ctx->pc = 0x1E93D4u;
            goto label_1e93d4;
        }
    }
    ctx->pc = 0x1E93CCu;
    // 0x1e93cc: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E93CCu;
    SET_GPR_U32(ctx, 31, 0x1E93D4u);
    ctx->pc = 0x1E93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E93CCu;
    // 0x1e93d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E93CCu, 0x1E93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93D4u;
label_1e93d4:
    // 0x1e93d4: 0x0  nop
    ctx->pc = 0x1e93d4u;
    // NOP
    // 0x1e93d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e93d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e93dc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e93dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e93e0: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E93E0u;
    {
        const bool branch_taken_0x1e93e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e93e0) {
            ctx->pc = 0x1E9364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9364;
        }
    }
    ctx->pc = 0x1E93E8u;
    // 0x1e93e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1E93E8u;
    {
        const bool branch_taken_0x1e93e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e93e8) {
            ctx->pc = 0x1E9478u;
            goto label_1e9478;
        }
    }
    ctx->pc = 0x1E93F0u;
label_1e93f0:
    // 0x1e93f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e93f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e93f4:
    // 0x1e93f4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E93F4u;
    SET_GPR_U32(ctx, 31, 0x1E93FCu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E93F4u, 0x1E93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93FCu;
label_1e93fc:
    // 0x1e93fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e93fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9400: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9404: 0x90426f35  lbu         $v0, 0x6F35($v0)
    ctx->pc = 0x1e9404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28469)));
    // 0x1e9408: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9408u;
    {
        const bool branch_taken_0x1e9408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9408u;
        // 0x1e940c: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9408) {
            ctx->pc = 0x1E9418u;
            goto label_1e9418;
        }
    }
    ctx->pc = 0x1E9410u;
    // 0x1e9410: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9410u;
    SET_GPR_U32(ctx, 31, 0x1E9418u);
    ctx->pc = 0x1E9414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9410u;
    // 0x1e9414: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9410u, 0x1E9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9418u;
label_1e9418:
    // 0x1e9418: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9418u;
    SET_GPR_U32(ctx, 31, 0x1E9420u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9418u, 0x1E9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9420u;
label_1e9420:
    // 0x1e9420: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e9424: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e9424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9428: 0x90426f55  lbu         $v0, 0x6F55($v0)
    ctx->pc = 0x1e9428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28501)));
    // 0x1e942c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E942Cu;
    {
        const bool branch_taken_0x1e942c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E942Cu;
        // 0x1e9430: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e942c) {
            ctx->pc = 0x1E943Cu;
            goto label_1e943c;
        }
    }
    ctx->pc = 0x1E9434u;
    // 0x1e9434: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E9434u;
    SET_GPR_U32(ctx, 31, 0x1E943Cu);
    ctx->pc = 0x1E9438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9434u;
    // 0x1e9438: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E9434u, 0x1E943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E943Cu;
label_1e943c:
    // 0x1e943c: 0x0  nop
    ctx->pc = 0x1e943cu;
    // NOP
    // 0x1e9440: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9440u;
    SET_GPR_U32(ctx, 31, 0x1E9448u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9440u, 0x1E9448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9448u;
label_1e9448:
    // 0x1e9448: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e9448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e944c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1e944cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1e9450: 0x90426f75  lbu         $v0, 0x6F75($v0)
    ctx->pc = 0x1e9450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28533)));
    // 0x1e9454: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9454u;
    {
        const bool branch_taken_0x1e9454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9454u;
        // 0x1e9458: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9454) {
            ctx->pc = 0x1E9464u;
            goto label_1e9464;
        }
    }
    ctx->pc = 0x1E945Cu;
    // 0x1e945c: 0xc051c44  jal         func_147110
    ctx->pc = 0x1E945Cu;
    SET_GPR_U32(ctx, 31, 0x1E9464u);
    ctx->pc = 0x1E9460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E945Cu;
    // 0x1e9460: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147110u, 0x1E945Cu, 0x1E9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9464u;
label_1e9464:
    // 0x1e9464: 0x0  nop
    ctx->pc = 0x1e9464u;
    // NOP
    // 0x1e9468: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e9468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e946c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1e946cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e9470: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E9470u;
    {
        const bool branch_taken_0x1e9470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9470) {
            ctx->pc = 0x1E93F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e93f4;
        }
    }
    ctx->pc = 0x1E9478u;
label_1e9478:
    // 0x1e9478: 0xc06874c  jal         func_1A1D30
    ctx->pc = 0x1E9478u;
    SET_GPR_U32(ctx, 31, 0x1E9480u);
    ctx->pc = 0x1A1D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1D30u, 0x1E9478u, 0x1E9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9480u;
label_1e9480:
    // 0x1e9480: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9480u;
    SET_GPR_U32(ctx, 31, 0x1E9488u);
    ctx->pc = 0x1E9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9480u;
    // 0x1e9484: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9480u, 0x1E9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9488u;
label_1e9488:
    // 0x1e9488: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x1E9488u;
    {
        const bool branch_taken_0x1e9488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9488) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9490u;
label_1e9490:
    // 0x1e9490: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9490u;
    SET_GPR_U32(ctx, 31, 0x1E9498u);
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9490u, 0x1E9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9498u;
label_1e9498:
    // 0x1e9498: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x1E9498u;
    {
        const bool branch_taken_0x1e9498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9498) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E94A0u;
label_1e94a0:
    // 0x1e94a0: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E94A0u;
    SET_GPR_U32(ctx, 31, 0x1E94A8u);
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E94A0u, 0x1E94A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94A8u;
label_1e94a8:
    // 0x1e94a8: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1E94A8u;
    {
        const bool branch_taken_0x1e94a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e94a8) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E94B0u;
label_1e94b0:
    // 0x1e94b0: 0xc07a21c  jal         func_1E8870
    ctx->pc = 0x1E94B0u;
    SET_GPR_U32(ctx, 31, 0x1E94B8u);
    ctx->pc = 0x1E8870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8870u, 0x1E94B0u, 0x1E94B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94B8u;
label_1e94b8:
    // 0x1e94b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e94b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e94bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e94c0: 0x106200d5  beq         $v1, $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1E94C0u;
    {
        const bool branch_taken_0x1e94c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e94c0) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E94C8u;
    // 0x1e94c8: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x1E94C8u;
    SET_GPR_U32(ctx, 31, 0x1E94D0u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x1E94C8u, 0x1E94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94D0u;
label_1e94d0:
    // 0x1e94d0: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E94D0u;
    SET_GPR_U32(ctx, 31, 0x1E94D8u);
    ctx->pc = 0x1E94D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94D0u;
    // 0x1e94d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E94D0u, 0x1E94D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94D8u;
label_1e94d8:
    // 0x1e94d8: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x1E94D8u;
    {
        const bool branch_taken_0x1e94d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e94d8) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E94E0u;
label_1e94e0:
    // 0x1e94e0: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1E94E0u;
    SET_GPR_U32(ctx, 31, 0x1E94E8u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1E94E0u, 0x1E94E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94E8u;
label_1e94e8:
    // 0x1e94e8: 0x144000cb  bnez        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1E94E8u;
    {
        const bool branch_taken_0x1e94e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e94e8) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E94F0u;
    // 0x1e94f0: 0xc052e38  jal         func_14B8E0
    ctx->pc = 0x1E94F0u;
    SET_GPR_U32(ctx, 31, 0x1E94F8u);
    ctx->pc = 0x14B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8E0u, 0x1E94F0u, 0x1E94F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94F8u;
label_1e94f8:
    // 0x1e94f8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e94f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e94fc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e94fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9500: 0xc07a21c  jal         func_1E8870
    ctx->pc = 0x1E9500u;
    SET_GPR_U32(ctx, 31, 0x1E9508u);
    ctx->pc = 0x1E9504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9500u;
    // 0x1e9504: 0xac222130  sw          $v0, 0x2130($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8870u, 0x1E9500u, 0x1E9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9508u;
label_1e9508:
    // 0x1e9508: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e9508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e950c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e9510: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9510u;
    {
        const bool branch_taken_0x1e9510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E9514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9510u;
        // 0x1e9514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9510) {
            ctx->pc = 0x1E952Cu;
            goto label_1e952c;
        }
    }
    ctx->pc = 0x1E9518u;
    // 0x1e9518: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9518u;
    SET_GPR_U32(ctx, 31, 0x1E9520u);
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9518u, 0x1E9520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9520u;
label_1e9520:
    // 0x1e9520: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e9520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e9524: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x1E9524u;
    SET_GPR_U32(ctx, 31, 0x1E952Cu);
    ctx->pc = 0x1E9528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9524u;
    // 0x1e9528: 0x24848a90  addiu       $a0, $a0, -0x7570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x1E9524u, 0x1E952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E952Cu;
label_1e952c:
    // 0x1e952c: 0xc07a21c  jal         func_1E8870
    ctx->pc = 0x1E952Cu;
    SET_GPR_U32(ctx, 31, 0x1E9534u);
    ctx->pc = 0x1E8870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8870u, 0x1E952Cu, 0x1E9534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9534u;
label_1e9534:
    // 0x1e9534: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e9534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e9538: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e9538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e953c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1e953cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e9540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9544: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9544u;
    SET_GPR_U32(ctx, 31, 0x1E954Cu);
    ctx->pc = 0x1E9548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9544u;
    // 0x1e9548: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9544u, 0x1E954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E954Cu;
label_1e954c:
    // 0x1e954c: 0xc07a220  jal         func_1E8880
    ctx->pc = 0x1E954Cu;
    SET_GPR_U32(ctx, 31, 0x1E9554u);
    ctx->pc = 0x1E9550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E954Cu;
    // 0x1e9550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8880u, 0x1E954Cu, 0x1E9554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9554u;
label_1e9554:
    // 0x1e9554: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x1E9554u;
    {
        const bool branch_taken_0x1e9554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9554) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E955Cu;
label_1e955c:
    // 0x1e955c: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1E955Cu;
    SET_GPR_U32(ctx, 31, 0x1E9564u);
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1E955Cu, 0x1E9564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9564u;
label_1e9564:
    // 0x1e9564: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x1E9564u;
    {
        const bool branch_taken_0x1e9564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9564) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E956Cu;
    // 0x1e956c: 0xc059590  jal         func_165640
    ctx->pc = 0x1E956Cu;
    SET_GPR_U32(ctx, 31, 0x1E9574u);
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x1E956Cu, 0x1E9574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9574u;
label_1e9574:
    // 0x1e9574: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e9574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9578: 0xc07a200  jal         func_1E8800
    ctx->pc = 0x1E9578u;
    SET_GPR_U32(ctx, 31, 0x1E9580u);
    ctx->pc = 0x1E957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9578u;
    // 0x1e957c: 0xac202130  sw          $zero, 0x2130($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8496), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8800u, 0x1E9578u, 0x1E9580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9580u;
label_1e9580:
    // 0x1e9580: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1E9580u;
    SET_GPR_U32(ctx, 31, 0x1E9588u);
    ctx->pc = 0x1E9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9580u;
    // 0x1e9584: 0x3044000f  andi        $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1E9580u, 0x1E9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9588u;
label_1e9588:
    // 0x1e9588: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x1E9588u;
    SET_GPR_U32(ctx, 31, 0x1E9590u);
    ctx->pc = 0x1E958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9588u;
    // 0x1e958c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x1E9588u, 0x1E9590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9590u;
label_1e9590:
    // 0x1e9590: 0xc051c40  jal         func_147100
    ctx->pc = 0x1E9590u;
    SET_GPR_U32(ctx, 31, 0x1E9598u);
    ctx->pc = 0x1E9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9590u;
    // 0x1e9594: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x1E9590u, 0x1E9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9598u;
label_1e9598:
    // 0x1e9598: 0xc079648  jal         func_1E5920
    ctx->pc = 0x1E9598u;
    SET_GPR_U32(ctx, 31, 0x1E95A0u);
    ctx->pc = 0x1E5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5920u, 0x1E9598u, 0x1E95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95A0u;
label_1e95a0:
    // 0x1e95a0: 0xc051bfc  jal         func_146FF0
    ctx->pc = 0x1E95A0u;
    SET_GPR_U32(ctx, 31, 0x1E95A8u);
    ctx->pc = 0x1E95A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E95A0u;
    // 0x1e95a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FF0u, 0x1E95A0u, 0x1E95A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95A8u;
label_1e95a8:
    // 0x1e95a8: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x1E95A8u;
    SET_GPR_U32(ctx, 31, 0x1E95B0u);
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x1E95A8u, 0x1E95B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95B0u;
label_1e95b0:
    // 0x1e95b0: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E95B0u;
    SET_GPR_U32(ctx, 31, 0x1E95B8u);
    ctx->pc = 0x1E95B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E95B0u;
    // 0x1e95b4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E95B0u, 0x1E95B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95B8u;
label_1e95b8:
    // 0x1e95b8: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1E95B8u;
    {
        const bool branch_taken_0x1e95b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e95b8) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E95C0u;
label_1e95c0:
    // 0x1e95c0: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1E95C0u;
    SET_GPR_U32(ctx, 31, 0x1E95C8u);
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1E95C0u, 0x1E95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95C8u;
label_1e95c8:
    // 0x1e95c8: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x1E95C8u;
    {
        const bool branch_taken_0x1e95c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e95c8) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E95D0u;
    // 0x1e95d0: 0xc07a210  jal         func_1E8840
    ctx->pc = 0x1E95D0u;
    SET_GPR_U32(ctx, 31, 0x1E95D8u);
    ctx->pc = 0x1E8840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8840u, 0x1E95D0u, 0x1E95D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95D8u;
label_1e95d8:
    // 0x1e95d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E95D8u;
    {
        const bool branch_taken_0x1e95d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e95d8) {
            ctx->pc = 0x1E9600u;
            goto label_1e9600;
        }
    }
    ctx->pc = 0x1E95E0u;
    // 0x1e95e0: 0xc06cfec  jal         func_1B3FB0
    ctx->pc = 0x1E95E0u;
    SET_GPR_U32(ctx, 31, 0x1E95E8u);
    ctx->pc = 0x1B3FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FB0u, 0x1E95E0u, 0x1E95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95E8u;
label_1e95e8:
    // 0x1e95e8: 0xc06d028  jal         func_1B40A0
    ctx->pc = 0x1E95E8u;
    SET_GPR_U32(ctx, 31, 0x1E95F0u);
    ctx->pc = 0x1B40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B40A0u, 0x1E95E8u, 0x1E95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95F0u;
label_1e95f0:
    // 0x1e95f0: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E95F0u;
    SET_GPR_U32(ctx, 31, 0x1E95F8u);
    ctx->pc = 0x1E95F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E95F0u;
    // 0x1e95f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E95F0u, 0x1E95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E95F8u;
label_1e95f8:
    // 0x1e95f8: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x1E95F8u;
    {
        const bool branch_taken_0x1e95f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e95f8) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9600u;
label_1e9600:
    // 0x1e9600: 0xc059590  jal         func_165640
    ctx->pc = 0x1E9600u;
    SET_GPR_U32(ctx, 31, 0x1E9608u);
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x1E9600u, 0x1E9608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9608u;
label_1e9608:
    // 0x1e9608: 0xc07a200  jal         func_1E8800
    ctx->pc = 0x1E9608u;
    SET_GPR_U32(ctx, 31, 0x1E9610u);
    ctx->pc = 0x1E8800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8800u, 0x1E9608u, 0x1E9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9610u;
label_1e9610:
    // 0x1e9610: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1E9610u;
    SET_GPR_U32(ctx, 31, 0x1E9618u);
    ctx->pc = 0x1E9614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9610u;
    // 0x1e9614: 0x3044000f  andi        $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1E9610u, 0x1E9618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9618u;
label_1e9618:
    // 0x1e9618: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x1E9618u;
    SET_GPR_U32(ctx, 31, 0x1E9620u);
    ctx->pc = 0x1E961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9618u;
    // 0x1e961c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x1E9618u, 0x1E9620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9620u;
label_1e9620:
    // 0x1e9620: 0xc051c40  jal         func_147100
    ctx->pc = 0x1E9620u;
    SET_GPR_U32(ctx, 31, 0x1E9628u);
    ctx->pc = 0x1E9624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9620u;
    // 0x1e9624: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147100u, 0x1E9620u, 0x1E9628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9628u;
label_1e9628:
    // 0x1e9628: 0xc079648  jal         func_1E5920
    ctx->pc = 0x1E9628u;
    SET_GPR_U32(ctx, 31, 0x1E9630u);
    ctx->pc = 0x1E5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5920u, 0x1E9628u, 0x1E9630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9630u;
label_1e9630:
    // 0x1e9630: 0xc051bfc  jal         func_146FF0
    ctx->pc = 0x1E9630u;
    SET_GPR_U32(ctx, 31, 0x1E9638u);
    ctx->pc = 0x1E9634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9630u;
    // 0x1e9634: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FF0u, 0x1E9630u, 0x1E9638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9638u;
label_1e9638:
    // 0x1e9638: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x1E9638u;
    SET_GPR_U32(ctx, 31, 0x1E9640u);
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x1E9638u, 0x1E9640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9640u;
label_1e9640:
    // 0x1e9640: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9640u;
    SET_GPR_U32(ctx, 31, 0x1E9648u);
    ctx->pc = 0x1E9644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9640u;
    // 0x1e9644: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9640u, 0x1E9648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9648u;
label_1e9648:
    // 0x1e9648: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1E9648u;
    {
        const bool branch_taken_0x1e9648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9648) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9650u;
label_1e9650:
    // 0x1e9650: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1E9650u;
    SET_GPR_U32(ctx, 31, 0x1E9658u);
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1E9650u, 0x1E9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9658u;
label_1e9658:
    // 0x1e9658: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9658u;
    {
        const bool branch_taken_0x1e9658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9658) {
            ctx->pc = 0x1E9678u;
            goto label_1e9678;
        }
    }
    ctx->pc = 0x1E9660u;
    // 0x1e9660: 0xc049320  jal         func_124C80
    ctx->pc = 0x1E9660u;
    SET_GPR_U32(ctx, 31, 0x1E9668u);
    ctx->pc = 0x124C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C80u, 0x1E9660u, 0x1E9668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9668u;
label_1e9668:
    // 0x1e9668: 0xc07a184  jal         func_1E8610
    ctx->pc = 0x1E9668u;
    SET_GPR_U32(ctx, 31, 0x1E9670u);
    ctx->pc = 0x1E966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9668u;
    // 0x1e966c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8610u, 0x1E9668u, 0x1E9670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9670u;
label_1e9670:
    // 0x1e9670: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1E9670u;
    {
        const bool branch_taken_0x1e9670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9670) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9678u;
label_1e9678:
    // 0x1e9678: 0xc06cfec  jal         func_1B3FB0
    ctx->pc = 0x1E9678u;
    SET_GPR_U32(ctx, 31, 0x1E9680u);
    ctx->pc = 0x1B3FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FB0u, 0x1E9678u, 0x1E9680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9680u;
label_1e9680:
    // 0x1e9680: 0xc06d028  jal         func_1B40A0
    ctx->pc = 0x1E9680u;
    SET_GPR_U32(ctx, 31, 0x1E9688u);
    ctx->pc = 0x1B40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B40A0u, 0x1E9680u, 0x1E9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9688u;
label_1e9688:
    // 0x1e9688: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9688u;
    SET_GPR_U32(ctx, 31, 0x1E9690u);
    ctx->pc = 0x1E968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9688u;
    // 0x1e968c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9688u, 0x1E9690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9690u;
label_1e9690:
    // 0x1e9690: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1E9690u;
    {
        const bool branch_taken_0x1e9690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9690) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9698u;
label_1e9698:
    // 0x1e9698: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1E9698u;
    SET_GPR_U32(ctx, 31, 0x1E96A0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1E9698u, 0x1E96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96A0u;
label_1e96a0:
    // 0x1e96a0: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1E96A0u;
    {
        const bool branch_taken_0x1e96a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e96a0) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E96A8u;
    // 0x1e96a8: 0xc052e30  jal         func_14B8C0
    ctx->pc = 0x1E96A8u;
    SET_GPR_U32(ctx, 31, 0x1E96B0u);
    ctx->pc = 0x14B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8C0u, 0x1E96A8u, 0x1E96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96B0u;
label_1e96b0:
    // 0x1e96b0: 0xc05d85c  jal         func_176170
    ctx->pc = 0x1E96B0u;
    SET_GPR_U32(ctx, 31, 0x1E96B8u);
    ctx->pc = 0x176170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176170u, 0x1E96B0u, 0x1E96B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96B8u;
label_1e96b8:
    // 0x1e96b8: 0xc07a1a8  jal         func_1E86A0
    ctx->pc = 0x1E96B8u;
    SET_GPR_U32(ctx, 31, 0x1E96C0u);
    ctx->pc = 0x1E86A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E86A0u, 0x1E96B8u, 0x1E96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96C0u;
label_1e96c0:
    // 0x1e96c0: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x1E96C0u;
    SET_GPR_U32(ctx, 31, 0x1E96C8u);
    ctx->pc = 0x1E96C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96C0u;
    // 0x1e96c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x1E96C0u, 0x1E96C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96C8u;
label_1e96c8:
    // 0x1e96c8: 0xc052084  jal         func_148210
    ctx->pc = 0x1E96C8u;
    SET_GPR_U32(ctx, 31, 0x1E96D0u);
    ctx->pc = 0x1E96CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96C8u;
    // 0x1e96cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E96C8u, 0x1E96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96D0u;
label_1e96d0:
    // 0x1e96d0: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x1E96D0u;
    SET_GPR_U32(ctx, 31, 0x1E96D8u);
    ctx->pc = 0x1E96D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96D0u;
    // 0x1e96d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x1E96D0u, 0x1E96D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96D8u;
label_1e96d8:
    // 0x1e96d8: 0xc051b08  jal         func_146C20
    ctx->pc = 0x1E96D8u;
    SET_GPR_U32(ctx, 31, 0x1E96E0u);
    ctx->pc = 0x1E96DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96D8u;
    // 0x1e96dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C20u, 0x1E96D8u, 0x1E96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96E0u;
label_1e96e0:
    // 0x1e96e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e96e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e96e4: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E96E4u;
    SET_GPR_U32(ctx, 31, 0x1E96ECu);
    ctx->pc = 0x1E96E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96E4u;
    // 0x1e96e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E96E4u, 0x1E96ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96ECu;
label_1e96ec:
    // 0x1e96ec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1e96ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1e96f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e96f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e96f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e96f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e96f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e96f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e96fc: 0xc051fd4  jal         func_147F50
    ctx->pc = 0x1E96FCu;
    SET_GPR_U32(ctx, 31, 0x1E9704u);
    ctx->pc = 0x1E9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96FCu;
    // 0x1e9700: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F50u, 0x1E96FCu, 0x1E9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9704u;
label_1e9704:
    // 0x1e9704: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e9704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9708: 0xac2221ec  sw          $v0, 0x21EC($at)
    ctx->pc = 0x1e9708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2C21ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C21ECu, _value); } while (0);
    // 0x1e970c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e970cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9710: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e9710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e9714: 0x8c2421ec  lw          $a0, 0x21EC($at)
    ctx->pc = 0x1e9714u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C21ECu));
    // 0x1e9718: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9718u;
    {
        const bool branch_taken_0x1e9718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e9718) {
            ctx->pc = 0x1E9728u;
            goto label_1e9728;
        }
    }
    ctx->pc = 0x1E9720u;
    // 0x1e9720: 0xc0524c8  jal         func_149320
    ctx->pc = 0x1E9720u;
    SET_GPR_U32(ctx, 31, 0x1E9728u);
    ctx->pc = 0x1E9724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9720u;
    // 0x1e9724: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149320u, 0x1E9720u, 0x1E9728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9728u;
label_1e9728:
    // 0x1e9728: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9728u;
    SET_GPR_U32(ctx, 31, 0x1E9730u);
    ctx->pc = 0x1E972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9728u;
    // 0x1e972c: 0x24040ff1  addiu       $a0, $zero, 0xFF1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4081));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9728u, 0x1E9730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9730u;
label_1e9730:
    // 0x1e9730: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1E9730u;
    {
        const bool branch_taken_0x1e9730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9730) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9738u;
label_1e9738:
    // 0x1e9738: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x1E9738u;
    SET_GPR_U32(ctx, 31, 0x1E9740u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x1E9738u, 0x1E9740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9740u;
label_1e9740:
    // 0x1e9740: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E9740u;
    {
        const bool branch_taken_0x1e9740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9740) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9748u;
    // 0x1e9748: 0xc05d868  jal         func_1761A0
    ctx->pc = 0x1E9748u;
    SET_GPR_U32(ctx, 31, 0x1E9750u);
    ctx->pc = 0x1761A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761A0u, 0x1E9748u, 0x1E9750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9750u;
label_1e9750:
    // 0x1e9750: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E9750u;
    {
        const bool branch_taken_0x1e9750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9750) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9758u;
    // 0x1e9758: 0xc05d884  jal         func_176210
    ctx->pc = 0x1E9758u;
    SET_GPR_U32(ctx, 31, 0x1E9760u);
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x1E9758u, 0x1E9760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9760u;
label_1e9760:
    // 0x1e9760: 0x3401f1c8  ori         $at, $zero, 0xF1C8
    ctx->pc = 0x1e9760u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61896);
    // 0x1e9764: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1e9764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e9768: 0x2a12021  addu        $a0, $s5, $at
    ctx->pc = 0x1e9768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e976c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1e976cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e9770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e9770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9774: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1e9774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e9778: 0xc052e24  jal         func_14B890
    ctx->pc = 0x1E9778u;
    SET_GPR_U32(ctx, 31, 0x1E9780u);
    ctx->pc = 0x1E977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9778u;
    // 0x1e977c: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x1E9778u, 0x1E9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9780u;
label_1e9780:
    // 0x1e9780: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E9780u;
    SET_GPR_U32(ctx, 31, 0x1E9788u);
    ctx->pc = 0x1E9784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9780u;
    // 0x1e9784: 0x24040ff7  addiu       $a0, $zero, 0xFF7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4087));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E9780u, 0x1E9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9788u;
label_1e9788:
    // 0x1e9788: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1E9788u;
    {
        const bool branch_taken_0x1e9788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9788) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9790u;
label_1e9790:
    // 0x1e9790: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x1E9790u;
    SET_GPR_U32(ctx, 31, 0x1E9798u);
    ctx->pc = 0x1E9794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9790u;
    // 0x1e9794: 0x2a12021  addu        $a0, $s5, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x1E9790u, 0x1E9798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9798u;
label_1e9798:
    // 0x1e9798: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1E9798u;
    SET_GPR_U32(ctx, 31, 0x1E97A0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1E9798u, 0x1E97A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97A0u;
label_1e97a0:
    // 0x1e97a0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E97A0u;
    {
        const bool branch_taken_0x1e97a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e97a0) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E97A8u;
    // 0x1e97a8: 0xc052e38  jal         func_14B8E0
    ctx->pc = 0x1E97A8u;
    SET_GPR_U32(ctx, 31, 0x1E97B0u);
    ctx->pc = 0x14B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8E0u, 0x1E97A8u, 0x1E97B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97B0u;
label_1e97b0:
    // 0x1e97b0: 0xc05d878  jal         func_1761E0
    ctx->pc = 0x1E97B0u;
    SET_GPR_U32(ctx, 31, 0x1E97B8u);
    ctx->pc = 0x1761E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761E0u, 0x1E97B0u, 0x1E97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97B8u;
label_1e97b8:
    // 0x1e97b8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1e97b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e97bc: 0xc051008  jal         func_144020
    ctx->pc = 0x1E97BCu;
    SET_GPR_U32(ctx, 31, 0x1E97C4u);
    ctx->pc = 0x1E97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E97BCu;
    // 0x1e97c0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1E97BCu, 0x1E97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97C4u;
label_1e97c4:
    // 0x1e97c4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e97c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e97c8: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1e97c8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1e97cc: 0x8c22f88c  lw          $v0, -0x774($at)
    ctx->pc = 0x1e97ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965388)));
    // 0x1e97d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E97D0u;
    {
        const bool branch_taken_0x1e97d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E97D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E97D0u;
        // 0x1e97d4: 0x24040fff  addiu       $a0, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e97d0) {
            ctx->pc = 0x1E97E4u;
            goto label_1e97e4;
        }
    }
    ctx->pc = 0x1E97D8u;
    // 0x1e97d8: 0xc07dee8  jal         func_1F7BA0
    ctx->pc = 0x1E97D8u;
    SET_GPR_U32(ctx, 31, 0x1E97E0u);
    ctx->pc = 0x1E97DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E97D8u;
    // 0x1e97dc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA0u, 0x1E97D8u, 0x1E97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97E0u;
label_1e97e0:
    // 0x1e97e0: 0x24040fff  addiu       $a0, $zero, 0xFFF
    ctx->pc = 0x1e97e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_1e97e4:
    // 0x1e97e4: 0xc07a218  jal         func_1E8860
    ctx->pc = 0x1E97E4u;
    SET_GPR_U32(ctx, 31, 0x1E97ECu);
    ctx->pc = 0x1E8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8860u, 0x1E97E4u, 0x1E97ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97ECu;
label_1e97ec:
    // 0x1e97ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E97ECu;
    {
        const bool branch_taken_0x1e97ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e97ec) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E97F4u;
label_1e97f4:
    // 0x1e97f4: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1E97F4u;
    SET_GPR_U32(ctx, 31, 0x1E97FCu);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1E97F4u, 0x1E97FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97FCu;
label_1e97fc:
    // 0x1e97fc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E97FCu;
    {
        const bool branch_taken_0x1e97fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E97FCu;
        // 0x1e9800: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e97fc) {
            ctx->pc = 0x1E9818u;
            goto label_1e9818;
        }
    }
    ctx->pc = 0x1E9804u;
    // 0x1e9804: 0xc051008  jal         func_144020
    ctx->pc = 0x1E9804u;
    SET_GPR_U32(ctx, 31, 0x1E980Cu);
    ctx->pc = 0x1E9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9804u;
    // 0x1e9808: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1E9804u, 0x1E980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E980Cu;
label_1e980c:
    // 0x1e980c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e980cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e9810: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1E9810u;
    SET_GPR_U32(ctx, 31, 0x1E9818u);
    ctx->pc = 0x1E9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9810u;
    // 0x1e9814: 0x24848a00  addiu       $a0, $a0, -0x7600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1E9810u, 0x1E9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9818u;
label_1e9818:
    // 0x1e9818: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1e9818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1e981c:
    // 0x1e981c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e981cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e9820: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e9820u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e9824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e9824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9828: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e9828u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e982c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e982cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e9830: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e9830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9834: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e9834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9838: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e9838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e983c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e983cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9840: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9840u;
        // 0x1e9844: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9848u;
    // 0x1e9848: 0x0  nop
    ctx->pc = 0x1e9848u;
    // NOP
    // 0x1e984c: 0x0  nop
    ctx->pc = 0x1e984cu;
    // NOP
    ctx->pc = 0x1e9850u;
}
