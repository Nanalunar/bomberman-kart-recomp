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

// Function: sub_001AEAC0
// Address: 0x1aeac0 - 0x1af3c0
void sub_001AEAC0_0x1aeac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEAC0_0x1aeac0");
#endif

    switch (ctx->pc) {
        case 0x1aeb4cu: goto label_1aeb4c;
        case 0x1aeb74u: goto label_1aeb74;
        case 0x1aeb7cu: goto label_1aeb7c;
        case 0x1aeb90u: goto label_1aeb90;
        case 0x1aebacu: goto label_1aebac;
        case 0x1aebfcu: goto label_1aebfc;
        case 0x1aec04u: goto label_1aec04;
        case 0x1aec28u: goto label_1aec28;
        case 0x1aec50u: goto label_1aec50;
        case 0x1aed38u: goto label_1aed38;
        case 0x1aed6cu: goto label_1aed6c;
        case 0x1aed9cu: goto label_1aed9c;
        case 0x1aedc8u: goto label_1aedc8;
        case 0x1aedd0u: goto label_1aedd0;
        case 0x1aee24u: goto label_1aee24;
        case 0x1aee2cu: goto label_1aee2c;
        case 0x1aee54u: goto label_1aee54;
        case 0x1aee68u: goto label_1aee68;
        case 0x1aee74u: goto label_1aee74;
        case 0x1aee9cu: goto label_1aee9c;
        case 0x1aeea4u: goto label_1aeea4;
        case 0x1aeeccu: goto label_1aeecc;
        case 0x1aeef4u: goto label_1aeef4;
        case 0x1aeefcu: goto label_1aeefc;
        case 0x1aef24u: goto label_1aef24;
        case 0x1aef44u: goto label_1aef44;
        case 0x1aef4cu: goto label_1aef4c;
        case 0x1aef54u: goto label_1aef54;
        case 0x1aef7cu: goto label_1aef7c;
        case 0x1aef9cu: goto label_1aef9c;
        case 0x1aefa4u: goto label_1aefa4;
        case 0x1aefacu: goto label_1aefac;
        case 0x1aefd4u: goto label_1aefd4;
        case 0x1aeff4u: goto label_1aeff4;
        case 0x1aeffcu: goto label_1aeffc;
        case 0x1af004u: goto label_1af004;
        case 0x1af02cu: goto label_1af02c;
        case 0x1af04cu: goto label_1af04c;
        case 0x1af054u: goto label_1af054;
        case 0x1af05cu: goto label_1af05c;
        case 0x1af084u: goto label_1af084;
        case 0x1af0a4u: goto label_1af0a4;
        case 0x1af0acu: goto label_1af0ac;
        case 0x1af0b4u: goto label_1af0b4;
        case 0x1af0dcu: goto label_1af0dc;
        case 0x1af0fcu: goto label_1af0fc;
        case 0x1af104u: goto label_1af104;
        case 0x1af10cu: goto label_1af10c;
        case 0x1af134u: goto label_1af134;
        case 0x1af154u: goto label_1af154;
        case 0x1af15cu: goto label_1af15c;
        case 0x1af164u: goto label_1af164;
        case 0x1af18cu: goto label_1af18c;
        case 0x1af1acu: goto label_1af1ac;
        case 0x1af1b4u: goto label_1af1b4;
        case 0x1af1bcu: goto label_1af1bc;
        case 0x1af1e4u: goto label_1af1e4;
        case 0x1af204u: goto label_1af204;
        case 0x1af20cu: goto label_1af20c;
        case 0x1af214u: goto label_1af214;
        case 0x1af23cu: goto label_1af23c;
        case 0x1af25cu: goto label_1af25c;
        case 0x1af264u: goto label_1af264;
        case 0x1af26cu: goto label_1af26c;
        case 0x1af294u: goto label_1af294;
        case 0x1af2b4u: goto label_1af2b4;
        case 0x1af2bcu: goto label_1af2bc;
        case 0x1af2c4u: goto label_1af2c4;
        case 0x1af2ecu: goto label_1af2ec;
        case 0x1af30cu: goto label_1af30c;
        case 0x1af314u: goto label_1af314;
        case 0x1af31cu: goto label_1af31c;
        case 0x1af344u: goto label_1af344;
        case 0x1af364u: goto label_1af364;
        case 0x1af380u: goto label_1af380;
        default: break;
    }

    ctx->pc = 0x1aeac0u;

    // 0x1aeac0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1aeac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1aeac4: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1aeac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1aeac8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1aeac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1aeacc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aeaccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aead0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1aead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1aead4: 0x3421d38c  ori         $at, $at, 0xD38C
    ctx->pc = 0x1aead4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54156);
    // 0x1aead8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1aead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1aeadc: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1aeadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1aeae0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1aeae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1aeae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aeae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeae8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1aeae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1aeaec: 0x24e74cb0  addiu       $a3, $a3, 0x4CB0
    ctx->pc = 0x1aeaecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19632));
    // 0x1aeaf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aeaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aeaf4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1aeaf4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeaf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aeaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aeafc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1aeafcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aeb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aeb04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aeb04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aeb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aeb0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aeb0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb10: 0x8ca81334  lw          $t0, 0x1334($a1)
    ctx->pc = 0x1aeb10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4916)));
    // 0x1aeb14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1aeb14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb18: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1aeb18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb1c: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1aeb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1aeb20: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x1aeb20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1aeb24: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1aeb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1aeb28: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1aeb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1aeb2c: 0x41a821  addu        $s5, $v0, $at
    ctx->pc = 0x1aeb2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1aeb30: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x1aeb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x1aeb34: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1aeb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1aeb38: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1aeb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1aeb3c: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1aeb3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1aeb40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aeb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb44: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AEB44u;
    SET_GPR_U32(ctx, 31, 0x1AEB4Cu);
    ctx->pc = 0x1AEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB44u;
    // 0x1aeb48: 0x419821  addu        $s3, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AEB44u, 0x1AEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB4Cu;
label_1aeb4c:
    // 0x1aeb4c: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aeb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aeb50: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1aeb50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1aeb54: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AEB54u;
    {
        const bool branch_taken_0x1aeb54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB54u;
        // 0x1aeb58: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb54) {
            ctx->pc = 0x1AEB7Cu;
            goto label_1aeb7c;
        }
    }
    ctx->pc = 0x1AEB5Cu;
    // 0x1aeb5c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aeb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aeb60: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1aeb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1aeb64: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1aeb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1aeb68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aeb68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb6c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AEB6Cu;
    SET_GPR_U32(ctx, 31, 0x1AEB74u);
    ctx->pc = 0x1AEB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB6Cu;
    // 0x1aeb70: 0x24e74cc0  addiu       $a3, $a3, 0x4CC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AEB6Cu, 0x1AEB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB74u;
label_1aeb74:
    // 0x1aeb74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AEB74u;
    {
        const bool branch_taken_0x1aeb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB74u;
        // 0x1aeb78: 0x8e081328  lw          $t0, 0x1328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb74) {
            ctx->pc = 0x1AEB94u;
            goto label_1aeb94;
        }
    }
    ctx->pc = 0x1AEB7Cu;
label_1aeb7c:
    // 0x1aeb7c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1aeb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1aeb80: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1aeb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1aeb84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aeb84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeb88: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AEB88u;
    SET_GPR_U32(ctx, 31, 0x1AEB90u);
    ctx->pc = 0x1AEB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB88u;
    // 0x1aeb8c: 0x24e74cc8  addiu       $a3, $a3, 0x4CC8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AEB88u, 0x1AEB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB90u;
label_1aeb90:
    // 0x1aeb90: 0x8e081328  lw          $t0, 0x1328($s0)
    ctx->pc = 0x1aeb90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
label_1aeb94:
    // 0x1aeb94: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aeb94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aeb98: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1aeb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1aeb9c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1aeb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aeba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aeba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeba4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AEBA4u;
    SET_GPR_U32(ctx, 31, 0x1AEBACu);
    ctx->pc = 0x1AEBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEBA4u;
    // 0x1aeba8: 0x24e74cd0  addiu       $a3, $a3, 0x4CD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AEBA4u, 0x1AEBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEBACu;
label_1aebac:
    // 0x1aebac: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1aebacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1aebb0: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x1aebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1aebb4: 0x24424200  addiu       $v0, $v0, 0x4200
    ctx->pc = 0x1aebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16896));
    // 0x1aebb8: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x1aebb8u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x264200u));
    // 0x1aebbc: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1aebbcu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x264210u));
    // 0x1aebc0: 0x78420020  lq          $v0, 0x20($v0)
    ctx->pc = 0x1aebc0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x264220u));
    // 0x1aebc4: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1aebc4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1aebc8: 0x7ca30010  sq          $v1, 0x10($a1)
    ctx->pc = 0x1aebc8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 3));
    // 0x1aebcc: 0x7ca20020  sq          $v0, 0x20($a1)
    ctx->pc = 0x1aebccu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
    // 0x1aebd0: 0x8e021334  lw          $v0, 0x1334($s0)
    ctx->pc = 0x1aebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1aebd4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AEBD4u;
    {
        const bool branch_taken_0x1aebd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aebd4) {
            ctx->pc = 0x1AEBFCu;
            goto label_1aebfc;
        }
    }
    ctx->pc = 0x1AEBDCu;
    // 0x1aebdc: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aebe0: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1aebe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1aebe4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1aebe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1aebe8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aebec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1aebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1aebf0: 0x8c470190  lw          $a3, 0x190($v0)
    ctx->pc = 0x1aebf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 400)));
    // 0x1aebf4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AEBF4u;
    SET_GPR_U32(ctx, 31, 0x1AEBFCu);
    ctx->pc = 0x1AEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEBF4u;
    // 0x1aebf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AEBF4u, 0x1AEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEBFCu;
label_1aebfc:
    // 0x1aebfc: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AEBFCu;
    SET_GPR_U32(ctx, 31, 0x1AEC04u);
    ctx->pc = 0x1AEC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEBFCu;
    // 0x1aec00: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AEBFCu, 0x1AEC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEC04u;
label_1aec04:
    // 0x1aec04: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aec04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aec08: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aec0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec10: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aec10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aec14: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1aec14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1aec18: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AEC18u;
    {
        const bool branch_taken_0x1aec18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aec18) {
            ctx->pc = 0x1AECE4u;
            goto label_1aece4;
        }
    }
    ctx->pc = 0x1AEC20u;
    // 0x1aec20: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AEC20u;
    SET_GPR_U32(ctx, 31, 0x1AEC28u);
    ctx->pc = 0x1AEC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEC20u;
    // 0x1aec24: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AEC20u, 0x1AEC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEC28u;
label_1aec28:
    // 0x1aec28: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aec28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aec2c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aec30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec34: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aec34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aec38: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1aec38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1aec3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AEC3Cu;
    {
        const bool branch_taken_0x1aec3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aec3c) {
            ctx->pc = 0x1AEC48u;
            goto label_1aec48;
        }
    }
    ctx->pc = 0x1AEC44u;
    // 0x1aec44: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x1aec44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1aec48:
    // 0x1aec48: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AEC48u;
    SET_GPR_U32(ctx, 31, 0x1AEC50u);
    ctx->pc = 0x1AEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEC48u;
    // 0x1aec4c: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AEC48u, 0x1AEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEC50u;
label_1aec50:
    // 0x1aec50: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aec50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aec54: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aec58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aec58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aec5c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aec5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aec60: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1aec60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1aec64: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AEC64u;
    {
        const bool branch_taken_0x1aec64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aec64) {
            ctx->pc = 0x1AEC70u;
            goto label_1aec70;
        }
    }
    ctx->pc = 0x1AEC6Cu;
    // 0x1aec6c: 0x2411fff8  addiu       $s1, $zero, -0x8
    ctx->pc = 0x1aec6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1aec70:
    // 0x1aec70: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1aec70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aec74: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1aec74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1aec78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AEC78u;
    {
        const bool branch_taken_0x1aec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aec78) {
            ctx->pc = 0x1AEC8Cu;
            goto label_1aec8c;
        }
    }
    ctx->pc = 0x1AEC80u;
    // 0x1aec80: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aec80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aec84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aec84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aec88: 0xae021348  sw          $v0, 0x1348($s0)
    ctx->pc = 0x1aec88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4936), GPR_U32(ctx, 2));
label_1aec8c:
    // 0x1aec8c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1aec8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aec90: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1aec90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1aec94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AEC94u;
    {
        const bool branch_taken_0x1aec94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aec94) {
            ctx->pc = 0x1AECA8u;
            goto label_1aeca8;
        }
    }
    ctx->pc = 0x1AEC9Cu;
    // 0x1aec9c: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aeca0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1aeca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1aeca4: 0xae021348  sw          $v0, 0x1348($s0)
    ctx->pc = 0x1aeca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4936), GPR_U32(ctx, 2));
label_1aeca8:
    // 0x1aeca8: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1aeca8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aecac: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1aecacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1aecb0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AECB0u;
    {
        const bool branch_taken_0x1aecb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECB0u;
        // 0x1aecb4: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aecb0) {
            ctx->pc = 0x1AECBCu;
            goto label_1aecbc;
        }
    }
    ctx->pc = 0x1AECB8u;
    // 0x1aecb8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1aecb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aecbc:
    // 0x1aecbc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AECBCu;
    {
        const bool branch_taken_0x1aecbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aecbc) {
            ctx->pc = 0x1AECC8u;
            goto label_1aecc8;
        }
    }
    ctx->pc = 0x1AECC4u;
    // 0x1aecc4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1aecc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aecc8:
    // 0x1aecc8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1aecc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1aeccc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AECCCu;
    {
        const bool branch_taken_0x1aeccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECCCu;
        // 0x1aecd0: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeccc) {
            ctx->pc = 0x1AECD8u;
            goto label_1aecd8;
        }
    }
    ctx->pc = 0x1AECD4u;
    // 0x1aecd4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1aecd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aecd8:
    // 0x1aecd8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AECD8u;
    {
        const bool branch_taken_0x1aecd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aecd8) {
            ctx->pc = 0x1AECE4u;
            goto label_1aece4;
        }
    }
    ctx->pc = 0x1AECE0u;
    // 0x1aece0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1aece0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aece4:
    // 0x1aece4: 0x8e021328  lw          $v0, 0x1328($s0)
    ctx->pc = 0x1aece4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1aece8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1aece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1aecec: 0xae021328  sw          $v0, 0x1328($s0)
    ctx->pc = 0x1aececu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4904), GPR_U32(ctx, 2));
    // 0x1aecf0: 0x8e021328  lw          $v0, 0x1328($s0)
    ctx->pc = 0x1aecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1aecf4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1aecf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1aecf8: 0xae021328  sw          $v0, 0x1328($s0)
    ctx->pc = 0x1aecf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4904), GPR_U32(ctx, 2));
    // 0x1aecfc: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aed00: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AED00u;
    {
        const bool branch_taken_0x1aed00 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED00u;
        // 0x1aed04: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed00) {
            ctx->pc = 0x1AED0Cu;
            goto label_1aed0c;
        }
    }
    ctx->pc = 0x1AED08u;
    // 0x1aed08: 0xae021348  sw          $v0, 0x1348($s0)
    ctx->pc = 0x1aed08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4936), GPR_U32(ctx, 2));
label_1aed0c:
    // 0x1aed0c: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aed10: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x1aed10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1aed14: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AED14u;
    {
        const bool branch_taken_0x1aed14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aed14) {
            ctx->pc = 0x1AED20u;
            goto label_1aed20;
        }
    }
    ctx->pc = 0x1AED1Cu;
    // 0x1aed1c: 0xae001348  sw          $zero, 0x1348($s0)
    ctx->pc = 0x1aed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4936), GPR_U32(ctx, 0));
label_1aed20:
    // 0x1aed20: 0x8e021310  lw          $v0, 0x1310($s0)
    ctx->pc = 0x1aed20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4880)));
    // 0x1aed24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aed28: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AED28u;
    {
        const bool branch_taken_0x1aed28 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED28u;
        // 0x1aed2c: 0xae021310  sw          $v0, 0x1310($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed28) {
            ctx->pc = 0x1AED88u;
            goto label_1aed88;
        }
    }
    ctx->pc = 0x1AED30u;
    // 0x1aed30: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AED30u;
    SET_GPR_U32(ctx, 31, 0x1AED38u);
    ctx->pc = 0x1AED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED30u;
    // 0x1aed34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AED30u, 0x1AED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED38u;
label_1aed38:
    // 0x1aed38: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1aed38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1aed3c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AED3Cu;
    {
        const bool branch_taken_0x1aed3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aed3c) {
            ctx->pc = 0x1AED84u;
            goto label_1aed84;
        }
    }
    ctx->pc = 0x1AED44u;
    // 0x1aed44: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1aed44u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1aed48: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1aed48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aed4c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1aed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1aed50: 0x28900  sll         $s1, $v0, 4
    ctx->pc = 0x1aed50u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aed54: 0x233a021  addu        $s4, $s1, $s3
    ctx->pc = 0x1aed54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1aed58: 0x7e830010  sq          $v1, 0x10($s4)
    ctx->pc = 0x1aed58u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), GPR_VEC(ctx, 3));
    // 0x1aed5c: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1aed5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1aed60: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1aed60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aed64: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AED64u;
    SET_GPR_U32(ctx, 31, 0x1AED6Cu);
    ctx->pc = 0x1AED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED64u;
    // 0x1aed68: 0x26860010  addiu       $a2, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AED64u, 0x1AED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED6Cu;
label_1aed6c:
    // 0x1aed6c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1aed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1aed70: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x1aed70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed74: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1aed74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1aed78: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1aed78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1aed7c: 0x8e021328  lw          $v0, 0x1328($s0)
    ctx->pc = 0x1aed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1aed80: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1aed80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_1aed84:
    // 0x1aed84: 0xae001310  sw          $zero, 0x1310($s0)
    ctx->pc = 0x1aed84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 0));
label_1aed88:
    // 0x1aed88: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1aed88u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1aed8c: 0x27a301d0  addiu       $v1, $sp, 0x1D0
    ctx->pc = 0x1aed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1aed90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aed90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed94: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1aed94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed98: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1aed98u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1aed9c:
    // 0x1aed9c: 0x2742021  addu        $a0, $s3, $s4
    ctx->pc = 0x1aed9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1aeda0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aeda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aeda4: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1aeda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1aeda8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AEDA8u;
    {
        const bool branch_taken_0x1aeda8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aeda8) {
            ctx->pc = 0x1AEE2Cu;
            goto label_1aee2c;
        }
    }
    ctx->pc = 0x1AEDB0u;
    // 0x1aedb0: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1aedb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aedb4: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x1aedb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1aedb8: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x1aedb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1aedbc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1aedbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aedc0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AEDC0u;
    SET_GPR_U32(ctx, 31, 0x1AEDC8u);
    ctx->pc = 0x1AEDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEDC0u;
    // 0x1aedc4: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AEDC0u, 0x1AEDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDC8u;
label_1aedc8:
    // 0x1aedc8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AEDC8u;
    SET_GPR_U32(ctx, 31, 0x1AEDD0u);
    ctx->pc = 0x1AEDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEDC8u;
    // 0x1aedcc: 0x27a401c0  addiu       $a0, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AEDC8u, 0x1AEDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDD0u;
label_1aedd0:
    // 0x1aedd0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1aedd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1aedd4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aedd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aedd8: 0x0  nop
    ctx->pc = 0x1aedd8u;
    // NOP
    // 0x1aeddc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1aeddcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aede0: 0x0  nop
    ctx->pc = 0x1aede0u;
    // NOP
    // 0x1aede4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1AEDE4u;
    {
        const bool branch_taken_0x1aede4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aede4) {
            ctx->pc = 0x1AEE2Cu;
            goto label_1aee2c;
        }
    }
    ctx->pc = 0x1AEDECu;
    // 0x1aedec: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AEDECu;
    {
        const bool branch_taken_0x1aedec = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDECu;
        // 0x1aedf0: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedec) {
            ctx->pc = 0x1AEE0Cu;
            goto label_1aee0c;
        }
    }
    ctx->pc = 0x1AEDF4u;
    // 0x1aedf4: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1aedf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1aedf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1aedf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aedfc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1aedfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1aee00: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1aee00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aee04: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1aee04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1aee08: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1aee08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_1aee0c:
    // 0x1aee0c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1aee0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aee10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aee14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aee18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aee1c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AEE1Cu;
    SET_GPR_U32(ctx, 31, 0x1AEE24u);
    ctx->pc = 0x1AEE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE1Cu;
    // 0x1aee20: 0x24e74720  addiu       $a3, $a3, 0x4720 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AEE1Cu, 0x1AEE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE24u;
label_1aee24:
    // 0x1aee24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEE24u;
    {
        const bool branch_taken_0x1aee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aee24) {
            ctx->pc = 0x1AEE3Cu;
            goto label_1aee3c;
        }
    }
    ctx->pc = 0x1AEE2Cu;
label_1aee2c:
    // 0x1aee2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1aee2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1aee30: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x1aee30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1aee34: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1AEE34u;
    {
        const bool branch_taken_0x1aee34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE34u;
        // 0x1aee38: 0x26940030  addiu       $s4, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee34) {
            ctx->pc = 0x1AED9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aed9c;
        }
    }
    ctx->pc = 0x1AEE3Cu;
label_1aee3c:
    // 0x1aee3c: 0x0  nop
    ctx->pc = 0x1aee3cu;
    // NOP
    // 0x1aee40: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AEE40u;
    {
        const bool branch_taken_0x1aee40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE40u;
        // 0x1aee44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee40) {
            ctx->pc = 0x1AEE54u;
            goto label_1aee54;
        }
    }
    ctx->pc = 0x1AEE48u;
    // 0x1aee48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1aee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee4c: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AEE4Cu;
    SET_GPR_U32(ctx, 31, 0x1AEE54u);
    ctx->pc = 0x1AEE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE4Cu;
    // 0x1aee50: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AEE4Cu, 0x1AEE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE54u;
label_1aee54:
    // 0x1aee54: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AEE54u;
    {
        const bool branch_taken_0x1aee54 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE54u;
        // 0x1aee58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee54) {
            ctx->pc = 0x1AEE6Cu;
            goto label_1aee6c;
        }
    }
    ctx->pc = 0x1AEE5Cu;
    // 0x1aee5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aee5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee60: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AEE60u;
    SET_GPR_U32(ctx, 31, 0x1AEE68u);
    ctx->pc = 0x1AEE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE60u;
    // 0x1aee64: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AEE60u, 0x1AEE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE68u;
label_1aee68:
    // 0x1aee68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aee6c:
    // 0x1aee6c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AEE6Cu;
    SET_GPR_U32(ctx, 31, 0x1AEE74u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AEE6Cu, 0x1AEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE74u;
label_1aee74:
    // 0x1aee74: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1aee74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aee78: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1aee78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aee7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1aee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aee80: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1aee80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aee84: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1aee84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1aee88: 0x1060013f  beqz        $v1, . + 4 + (0x13F << 2)
    ctx->pc = 0x1AEE88u;
    {
        const bool branch_taken_0x1aee88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE88u;
        // 0x1aee8c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee88) {
            ctx->pc = 0x1AF388u;
            goto label_1af388;
        }
    }
    ctx->pc = 0x1AEE90u;
    // 0x1aee90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aee90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee94: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AEE94u;
    SET_GPR_U32(ctx, 31, 0x1AEE9Cu);
    ctx->pc = 0x1AEE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE94u;
    // 0x1aee98: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AEE94u, 0x1AEE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE9Cu;
label_1aee9c:
    // 0x1aee9c: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AEE9Cu;
    SET_GPR_U32(ctx, 31, 0x1AEEA4u);
    ctx->pc = 0x1AEEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE9Cu;
    // 0x1aeea0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AEE9Cu, 0x1AEEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEEA4u;
label_1aeea4:
    // 0x1aeea4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1aeea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeea8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aeea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aeeac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1aeeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aeeb0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1aeeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aeeb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1aeeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aeeb8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1aeeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1aeebc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1aeebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1aeec0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1aeec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1aeec4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1AEEC4u;
    SET_GPR_U32(ctx, 31, 0x1AEECCu);
    ctx->pc = 0x1AEEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEEC4u;
    // 0x1aeec8: 0xac440020  sw          $a0, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1AEEC4u, 0x1AEECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEECCu;
label_1aeecc:
    // 0x1aeecc: 0x2042fffd  addi        $v0, $v0, -0x3
    ctx->pc = 0x1aeeccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x1aeed0: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x1aeed0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1aeed4: 0x1020010f  beqz        $at, . + 4 + (0x10F << 2)
    ctx->pc = 0x1AEED4u;
    {
        const bool branch_taken_0x1aeed4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEED4u;
        // 0x1aeed8: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeed4) {
            ctx->pc = 0x1AF314u;
            goto label_1af314;
        }
    }
    ctx->pc = 0x1AEEDCu;
    // 0x1aeedc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aeedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aeee0: 0x24635020  addiu       $v1, $v1, 0x5020
    ctx->pc = 0x1aeee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20512));
    // 0x1aeee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aeee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aeee8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aeee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aeeec: 0x400008  jr          $v0
    ctx->pc = 0x1AEEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AEEF4u: goto label_1aeef4;
            case 0x1AEF4Cu: goto label_1aef4c;
            case 0x1AEFA4u: goto label_1aefa4;
            case 0x1AEFFCu: goto label_1aeffc;
            case 0x1AF054u: goto label_1af054;
            case 0x1AF0ACu: goto label_1af0ac;
            case 0x1AF104u: goto label_1af104;
            case 0x1AF15Cu: goto label_1af15c;
            case 0x1AF1B4u: goto label_1af1b4;
            case 0x1AF20Cu: goto label_1af20c;
            case 0x1AF264u: goto label_1af264;
            case 0x1AF2BCu: goto label_1af2bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEEECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AEEF4u;
label_1aeef4:
    // 0x1aeef4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEEF4u;
    SET_GPR_U32(ctx, 31, 0x1AEEFCu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEEF4u, 0x1AEEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEEFCu;
label_1aeefc:
    // 0x1aeefc: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aeefcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aef00: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aef00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aef04: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aef04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aef08: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aef08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aef0c: 0x0  nop
    ctx->pc = 0x1aef0cu;
    // NOP
    // 0x1aef10: 0x0  nop
    ctx->pc = 0x1aef10u;
    // NOP
    // 0x1aef14: 0x1010  mfhi        $v0
    ctx->pc = 0x1aef14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aef18: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aef18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aef1c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEF1Cu;
    SET_GPR_U32(ctx, 31, 0x1AEF24u);
    ctx->pc = 0x1AEF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF1Cu;
    // 0x1aef20: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEF1Cu, 0x1AEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF24u;
label_1aef24:
    // 0x1aef24: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aef24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aef28: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aef28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aef2c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aef2cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aef30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aef30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef34: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1aef34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1aef38: 0x3810  mfhi        $a3
    ctx->pc = 0x1aef38u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aef3c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AEF3Cu;
    SET_GPR_U32(ctx, 31, 0x1AEF44u);
    ctx->pc = 0x1AEF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF3Cu;
    // 0x1aef40: 0x24a54ce0  addiu       $a1, $a1, 0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AEF3Cu, 0x1AEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF44u;
label_1aef44:
    // 0x1aef44: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x1AEF44u;
    {
        const bool branch_taken_0x1aef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF44u;
        // 0x1aef48: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef44) {
            ctx->pc = 0x1AF368u;
            goto label_1af368;
        }
    }
    ctx->pc = 0x1AEF4Cu;
label_1aef4c:
    // 0x1aef4c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEF4Cu;
    SET_GPR_U32(ctx, 31, 0x1AEF54u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEF4Cu, 0x1AEF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF54u;
label_1aef54:
    // 0x1aef54: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aef54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aef58: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aef58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aef5c: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aef5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aef60: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aef60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aef64: 0x0  nop
    ctx->pc = 0x1aef64u;
    // NOP
    // 0x1aef68: 0x0  nop
    ctx->pc = 0x1aef68u;
    // NOP
    // 0x1aef6c: 0x1010  mfhi        $v0
    ctx->pc = 0x1aef6cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aef70: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aef70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aef74: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEF74u;
    SET_GPR_U32(ctx, 31, 0x1AEF7Cu);
    ctx->pc = 0x1AEF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF74u;
    // 0x1aef78: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEF74u, 0x1AEF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF7Cu;
label_1aef7c:
    // 0x1aef7c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aef7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aef80: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aef80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aef84: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aef84u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aef88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aef88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef8c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1aef8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1aef90: 0x3810  mfhi        $a3
    ctx->pc = 0x1aef90u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aef94: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AEF94u;
    SET_GPR_U32(ctx, 31, 0x1AEF9Cu);
    ctx->pc = 0x1AEF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF94u;
    // 0x1aef98: 0x24a54d20  addiu       $a1, $a1, 0x4D20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AEF94u, 0x1AEF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF9Cu;
label_1aef9c:
    // 0x1aef9c: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x1AEF9Cu;
    {
        const bool branch_taken_0x1aef9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aef9c) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AEFA4u;
label_1aefa4:
    // 0x1aefa4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEFA4u;
    SET_GPR_U32(ctx, 31, 0x1AEFACu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEFA4u, 0x1AEFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFACu;
label_1aefac:
    // 0x1aefac: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aefacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aefb0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aefb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aefb4: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aefb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aefb8: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aefb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aefbc: 0x0  nop
    ctx->pc = 0x1aefbcu;
    // NOP
    // 0x1aefc0: 0x0  nop
    ctx->pc = 0x1aefc0u;
    // NOP
    // 0x1aefc4: 0x1010  mfhi        $v0
    ctx->pc = 0x1aefc4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aefc8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aefc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aefcc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEFCCu;
    SET_GPR_U32(ctx, 31, 0x1AEFD4u);
    ctx->pc = 0x1AEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFCCu;
    // 0x1aefd0: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEFCCu, 0x1AEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFD4u;
label_1aefd4:
    // 0x1aefd4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aefd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aefd8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aefd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aefdc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aefdcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aefe0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aefe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aefe4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1aefe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1aefe8: 0x3810  mfhi        $a3
    ctx->pc = 0x1aefe8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aefec: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AEFECu;
    SET_GPR_U32(ctx, 31, 0x1AEFF4u);
    ctx->pc = 0x1AEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFECu;
    // 0x1aeff0: 0x24a54d60  addiu       $a1, $a1, 0x4D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AEFECu, 0x1AEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFF4u;
label_1aeff4:
    // 0x1aeff4: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1AEFF4u;
    {
        const bool branch_taken_0x1aeff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aeff4) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AEFFCu;
label_1aeffc:
    // 0x1aeffc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEFFCu;
    SET_GPR_U32(ctx, 31, 0x1AF004u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEFFCu, 0x1AF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF004u;
label_1af004:
    // 0x1af004: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af008: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af008u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af00c: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af00cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af010: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af014: 0x0  nop
    ctx->pc = 0x1af014u;
    // NOP
    // 0x1af018: 0x0  nop
    ctx->pc = 0x1af018u;
    // NOP
    // 0x1af01c: 0x1010  mfhi        $v0
    ctx->pc = 0x1af01cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af020: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af020u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af024: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF024u;
    SET_GPR_U32(ctx, 31, 0x1AF02Cu);
    ctx->pc = 0x1AF028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF024u;
    // 0x1af028: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF024u, 0x1AF02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF02Cu;
label_1af02c:
    // 0x1af02c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af030: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af034: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af034u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af038: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af03c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af040: 0x3810  mfhi        $a3
    ctx->pc = 0x1af040u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af044: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF044u;
    SET_GPR_U32(ctx, 31, 0x1AF04Cu);
    ctx->pc = 0x1AF048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF044u;
    // 0x1af048: 0x24a54da0  addiu       $a1, $a1, 0x4DA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF044u, 0x1AF04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF04Cu;
label_1af04c:
    // 0x1af04c: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x1AF04Cu;
    {
        const bool branch_taken_0x1af04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af04c) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF054u;
label_1af054:
    // 0x1af054: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF054u;
    SET_GPR_U32(ctx, 31, 0x1AF05Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF054u, 0x1AF05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF05Cu;
label_1af05c:
    // 0x1af05c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af060: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af060u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af064: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af068: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af06c: 0x0  nop
    ctx->pc = 0x1af06cu;
    // NOP
    // 0x1af070: 0x0  nop
    ctx->pc = 0x1af070u;
    // NOP
    // 0x1af074: 0x1010  mfhi        $v0
    ctx->pc = 0x1af074u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af078: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af078u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af07c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF07Cu;
    SET_GPR_U32(ctx, 31, 0x1AF084u);
    ctx->pc = 0x1AF080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF07Cu;
    // 0x1af080: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF07Cu, 0x1AF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF084u;
label_1af084:
    // 0x1af084: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af088: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af08c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af08cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af090: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af094: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af098: 0x3810  mfhi        $a3
    ctx->pc = 0x1af098u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af09c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF09Cu;
    SET_GPR_U32(ctx, 31, 0x1AF0A4u);
    ctx->pc = 0x1AF0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF09Cu;
    // 0x1af0a0: 0x24a54de0  addiu       $a1, $a1, 0x4DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF09Cu, 0x1AF0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0A4u;
label_1af0a4:
    // 0x1af0a4: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x1AF0A4u;
    {
        const bool branch_taken_0x1af0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af0a4) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF0ACu;
label_1af0ac:
    // 0x1af0ac: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF0ACu;
    SET_GPR_U32(ctx, 31, 0x1AF0B4u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF0ACu, 0x1AF0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0B4u;
label_1af0b4:
    // 0x1af0b4: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af0b8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af0bc: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af0bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af0c0: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af0c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af0c4: 0x0  nop
    ctx->pc = 0x1af0c4u;
    // NOP
    // 0x1af0c8: 0x0  nop
    ctx->pc = 0x1af0c8u;
    // NOP
    // 0x1af0cc: 0x1010  mfhi        $v0
    ctx->pc = 0x1af0ccu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af0d0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af0d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af0d4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF0D4u;
    SET_GPR_U32(ctx, 31, 0x1AF0DCu);
    ctx->pc = 0x1AF0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0D4u;
    // 0x1af0d8: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF0D4u, 0x1AF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0DCu;
label_1af0dc:
    // 0x1af0dc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af0e0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af0e4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af0e4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af0e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af0ec: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af0f0: 0x3810  mfhi        $a3
    ctx->pc = 0x1af0f0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af0f4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF0F4u;
    SET_GPR_U32(ctx, 31, 0x1AF0FCu);
    ctx->pc = 0x1AF0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF0F4u;
    // 0x1af0f8: 0x24a54e20  addiu       $a1, $a1, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF0F4u, 0x1AF0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0FCu;
label_1af0fc:
    // 0x1af0fc: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x1AF0FCu;
    {
        const bool branch_taken_0x1af0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af0fc) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF104u;
label_1af104:
    // 0x1af104: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF104u;
    SET_GPR_U32(ctx, 31, 0x1AF10Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF104u, 0x1AF10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF10Cu;
label_1af10c:
    // 0x1af10c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af10cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af110: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af110u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af114: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af118: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af11c: 0x0  nop
    ctx->pc = 0x1af11cu;
    // NOP
    // 0x1af120: 0x0  nop
    ctx->pc = 0x1af120u;
    // NOP
    // 0x1af124: 0x1010  mfhi        $v0
    ctx->pc = 0x1af124u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af128: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af128u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af12c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF12Cu;
    SET_GPR_U32(ctx, 31, 0x1AF134u);
    ctx->pc = 0x1AF130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF12Cu;
    // 0x1af130: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF12Cu, 0x1AF134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF134u;
label_1af134:
    // 0x1af134: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af138: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af13c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af13cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af140: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af144: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af148: 0x3810  mfhi        $a3
    ctx->pc = 0x1af148u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af14c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF14Cu;
    SET_GPR_U32(ctx, 31, 0x1AF154u);
    ctx->pc = 0x1AF150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF14Cu;
    // 0x1af150: 0x24a54e60  addiu       $a1, $a1, 0x4E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF14Cu, 0x1AF154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF154u;
label_1af154:
    // 0x1af154: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1AF154u;
    {
        const bool branch_taken_0x1af154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af154) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF15Cu;
label_1af15c:
    // 0x1af15c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF15Cu;
    SET_GPR_U32(ctx, 31, 0x1AF164u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF15Cu, 0x1AF164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF164u;
label_1af164:
    // 0x1af164: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af168: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af168u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af16c: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af16cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af170: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af174: 0x0  nop
    ctx->pc = 0x1af174u;
    // NOP
    // 0x1af178: 0x0  nop
    ctx->pc = 0x1af178u;
    // NOP
    // 0x1af17c: 0x1010  mfhi        $v0
    ctx->pc = 0x1af17cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af180: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af180u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af184: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF184u;
    SET_GPR_U32(ctx, 31, 0x1AF18Cu);
    ctx->pc = 0x1AF188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF184u;
    // 0x1af188: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF184u, 0x1AF18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF18Cu;
label_1af18c:
    // 0x1af18c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af190: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af194: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af194u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af198: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af19c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af1a0: 0x3810  mfhi        $a3
    ctx->pc = 0x1af1a0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af1a4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF1A4u;
    SET_GPR_U32(ctx, 31, 0x1AF1ACu);
    ctx->pc = 0x1AF1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF1A4u;
    // 0x1af1a8: 0x24a54ea0  addiu       $a1, $a1, 0x4EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF1A4u, 0x1AF1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF1ACu;
label_1af1ac:
    // 0x1af1ac: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1AF1ACu;
    {
        const bool branch_taken_0x1af1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af1ac) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF1B4u;
label_1af1b4:
    // 0x1af1b4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF1B4u;
    SET_GPR_U32(ctx, 31, 0x1AF1BCu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF1B4u, 0x1AF1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF1BCu;
label_1af1bc:
    // 0x1af1bc: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af1c0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af1c4: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af1c8: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af1c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af1cc: 0x0  nop
    ctx->pc = 0x1af1ccu;
    // NOP
    // 0x1af1d0: 0x0  nop
    ctx->pc = 0x1af1d0u;
    // NOP
    // 0x1af1d4: 0x1010  mfhi        $v0
    ctx->pc = 0x1af1d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af1d8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af1d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af1dc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF1DCu;
    SET_GPR_U32(ctx, 31, 0x1AF1E4u);
    ctx->pc = 0x1AF1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF1DCu;
    // 0x1af1e0: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF1DCu, 0x1AF1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF1E4u;
label_1af1e4:
    // 0x1af1e4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af1e8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af1ec: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af1ecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af1f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af1f4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af1f8: 0x3810  mfhi        $a3
    ctx->pc = 0x1af1f8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af1fc: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF1FCu;
    SET_GPR_U32(ctx, 31, 0x1AF204u);
    ctx->pc = 0x1AF200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF1FCu;
    // 0x1af200: 0x24a54ee0  addiu       $a1, $a1, 0x4EE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF1FCu, 0x1AF204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF204u;
label_1af204:
    // 0x1af204: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1AF204u;
    {
        const bool branch_taken_0x1af204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af204) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF20Cu;
label_1af20c:
    // 0x1af20c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF20Cu;
    SET_GPR_U32(ctx, 31, 0x1AF214u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF20Cu, 0x1AF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF214u;
label_1af214:
    // 0x1af214: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af218: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af218u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af21c: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af21cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af220: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af224: 0x0  nop
    ctx->pc = 0x1af224u;
    // NOP
    // 0x1af228: 0x0  nop
    ctx->pc = 0x1af228u;
    // NOP
    // 0x1af22c: 0x1010  mfhi        $v0
    ctx->pc = 0x1af22cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af230: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af230u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af234: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF234u;
    SET_GPR_U32(ctx, 31, 0x1AF23Cu);
    ctx->pc = 0x1AF238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF234u;
    // 0x1af238: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF234u, 0x1AF23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF23Cu;
label_1af23c:
    // 0x1af23c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af240: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af244: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af244u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af248: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af24c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af250: 0x3810  mfhi        $a3
    ctx->pc = 0x1af250u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af254: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF254u;
    SET_GPR_U32(ctx, 31, 0x1AF25Cu);
    ctx->pc = 0x1AF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF254u;
    // 0x1af258: 0x24a54f20  addiu       $a1, $a1, 0x4F20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF254u, 0x1AF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF25Cu;
label_1af25c:
    // 0x1af25c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1AF25Cu;
    {
        const bool branch_taken_0x1af25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af25c) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF264u;
label_1af264:
    // 0x1af264: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF264u;
    SET_GPR_U32(ctx, 31, 0x1AF26Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF264u, 0x1AF26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF26Cu;
label_1af26c:
    // 0x1af26c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af270: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af270u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af274: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af278: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af27c: 0x0  nop
    ctx->pc = 0x1af27cu;
    // NOP
    // 0x1af280: 0x0  nop
    ctx->pc = 0x1af280u;
    // NOP
    // 0x1af284: 0x1010  mfhi        $v0
    ctx->pc = 0x1af284u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af288: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af288u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af28c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF28Cu;
    SET_GPR_U32(ctx, 31, 0x1AF294u);
    ctx->pc = 0x1AF290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF28Cu;
    // 0x1af290: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF28Cu, 0x1AF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF294u;
label_1af294:
    // 0x1af294: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af298: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af29c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af29cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af2a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af2a4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af2a8: 0x3810  mfhi        $a3
    ctx->pc = 0x1af2a8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af2ac: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF2ACu;
    SET_GPR_U32(ctx, 31, 0x1AF2B4u);
    ctx->pc = 0x1AF2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF2ACu;
    // 0x1af2b0: 0x24a54f60  addiu       $a1, $a1, 0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF2ACu, 0x1AF2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2B4u;
label_1af2b4:
    // 0x1af2b4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1AF2B4u;
    {
        const bool branch_taken_0x1af2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af2b4) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF2BCu;
label_1af2bc:
    // 0x1af2bc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF2BCu;
    SET_GPR_U32(ctx, 31, 0x1AF2C4u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF2BCu, 0x1AF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2C4u;
label_1af2c4:
    // 0x1af2c4: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af2c8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af2cc: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af2d0: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af2d4: 0x0  nop
    ctx->pc = 0x1af2d4u;
    // NOP
    // 0x1af2d8: 0x0  nop
    ctx->pc = 0x1af2d8u;
    // NOP
    // 0x1af2dc: 0x1010  mfhi        $v0
    ctx->pc = 0x1af2dcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af2e0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af2e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af2e4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AF2E4u;
    SET_GPR_U32(ctx, 31, 0x1AF2ECu);
    ctx->pc = 0x1AF2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF2E4u;
    // 0x1af2e8: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AF2E4u, 0x1AF2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2ECu;
label_1af2ec:
    // 0x1af2ec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af2f0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af2f4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af2f4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af2f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af2f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af2fc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af300: 0x3810  mfhi        $a3
    ctx->pc = 0x1af300u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af304: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF304u;
    SET_GPR_U32(ctx, 31, 0x1AF30Cu);
    ctx->pc = 0x1AF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF304u;
    // 0x1af308: 0x24a54fa0  addiu       $a1, $a1, 0x4FA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF304u, 0x1AF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF30Cu;
label_1af30c:
    // 0x1af30c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AF30Cu;
    {
        const bool branch_taken_0x1af30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af30c) {
            ctx->pc = 0x1AF364u;
            goto label_1af364;
        }
    }
    ctx->pc = 0x1AF314u;
label_1af314:
    // 0x1af314: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AF314u;
    SET_GPR_U32(ctx, 31, 0x1AF31Cu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AF314u, 0x1AF31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF31Cu;
label_1af31c:
    // 0x1af31c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1af31cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1af320: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1af320u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1af324: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1af324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1af328: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1af328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af32c: 0x0  nop
    ctx->pc = 0x1af32cu;
    // NOP
    // 0x1af330: 0x0  nop
    ctx->pc = 0x1af330u;
    // NOP
    // 0x1af334: 0x1010  mfhi        $v0
    ctx->pc = 0x1af334u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af338: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af338u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af33c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AF33Cu;
    SET_GPR_U32(ctx, 31, 0x1AF344u);
    ctx->pc = 0x1AF340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF33Cu;
    // 0x1af340: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AF33Cu, 0x1AF344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF344u;
label_1af344:
    // 0x1af344: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1af344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af348: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1af348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1af34c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1af34cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af350: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1af350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af354: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af358: 0x3810  mfhi        $a3
    ctx->pc = 0x1af358u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1af35c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AF35Cu;
    SET_GPR_U32(ctx, 31, 0x1AF364u);
    ctx->pc = 0x1AF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF35Cu;
    // 0x1af360: 0x24a54fe0  addiu       $a1, $a1, 0x4FE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AF35Cu, 0x1AF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF364u;
label_1af364:
    // 0x1af364: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1af364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1af368:
    // 0x1af368: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1af368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af36c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1af36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1af370: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1af370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1af374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1af374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af378: 0xc044620  jal         func_111880
    ctx->pc = 0x1AF378u;
    SET_GPR_U32(ctx, 31, 0x1AF380u);
    ctx->pc = 0x1AF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF378u;
    // 0x1af37c: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AF378u, 0x1AF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF380u;
label_1af380:
    // 0x1af380: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1af380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1af384: 0xae031344  sw          $v1, 0x1344($s0)
    ctx->pc = 0x1af384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4932), GPR_U32(ctx, 3));
label_1af388:
    // 0x1af388: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1af388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1af38c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1af38cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1af390: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1af390u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1af394: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1af394u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1af398: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1af398u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1af39c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1af39cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1af3a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1af3a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af3a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1af3a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af3a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF3ACu;
        // 0x1af3b0: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF3B4u;
    // 0x1af3b4: 0x0  nop
    ctx->pc = 0x1af3b4u;
    // NOP
    // 0x1af3b8: 0x0  nop
    ctx->pc = 0x1af3b8u;
    // NOP
    // 0x1af3bc: 0x0  nop
    ctx->pc = 0x1af3bcu;
    // NOP
    ctx->pc = 0x1af3c0u;
}
