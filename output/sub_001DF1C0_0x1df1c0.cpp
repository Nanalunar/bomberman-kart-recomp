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

// Function: sub_001DF1C0
// Address: 0x1df1c0 - 0x1df550
void sub_001DF1C0_0x1df1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF1C0_0x1df1c0");
#endif

    switch (ctx->pc) {
        case 0x1df210u: goto label_1df210;
        case 0x1df228u: goto label_1df228;
        case 0x1df240u: goto label_1df240;
        case 0x1df24cu: goto label_1df24c;
        case 0x1df27cu: goto label_1df27c;
        case 0x1df2a4u: goto label_1df2a4;
        case 0x1df2e8u: goto label_1df2e8;
        case 0x1df2f0u: goto label_1df2f0;
        case 0x1df308u: goto label_1df308;
        case 0x1df314u: goto label_1df314;
        case 0x1df33cu: goto label_1df33c;
        case 0x1df364u: goto label_1df364;
        case 0x1df378u: goto label_1df378;
        case 0x1df380u: goto label_1df380;
        case 0x1df39cu: goto label_1df39c;
        case 0x1df3ecu: goto label_1df3ec;
        case 0x1df400u: goto label_1df400;
        case 0x1df408u: goto label_1df408;
        case 0x1df424u: goto label_1df424;
        case 0x1df470u: goto label_1df470;
        case 0x1df484u: goto label_1df484;
        case 0x1df48cu: goto label_1df48c;
        case 0x1df4acu: goto label_1df4ac;
        case 0x1df4f8u: goto label_1df4f8;
        default: break;
    }

    ctx->pc = 0x1df1c0u;

    // 0x1df1c0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1df1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1df1c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1df1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1df1c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1df1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1df1cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1df1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1df1d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1df1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1df1d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1df1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1df1d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1df1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1df1dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1df1dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1df1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1df1e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1df1e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df1ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1df1ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df1f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1df1f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df1fc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1df1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df200: 0x8cb602ec  lw          $s6, 0x2EC($a1)
    ctx->pc = 0x1df200u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1df204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1df204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df208: 0x8cb702f0  lw          $s7, 0x2F0($a1)
    ctx->pc = 0x1df208u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1df20c: 0x0  nop
    ctx->pc = 0x1df20cu;
    // NOP
label_1df210:
    // 0x1df210: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1df210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1df214: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1df214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1df218: 0x246400a0  addiu       $a0, $v1, 0xA0
    ctx->pc = 0x1df218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1df21c: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1df21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1df220: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DF220u;
    SET_GPR_U32(ctx, 31, 0x1DF228u);
    ctx->pc = 0x1DF224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF220u;
    // 0x1df224: 0x26a60290  addiu       $a2, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DF220u, 0x1DF228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF228u;
label_1df228:
    // 0x1df228: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1df228u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1df22c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1df22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1df230: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DF230u;
    {
        const bool branch_taken_0x1df230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF230u;
        // 0x1df234: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df230) {
            ctx->pc = 0x1DF210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df210;
        }
    }
    ctx->pc = 0x1DF238u;
    // 0x1df238: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DF238u;
    SET_GPR_U32(ctx, 31, 0x1DF240u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DF238u, 0x1DF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF240u;
label_1df240:
    // 0x1df240: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1df240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1df244: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1DF244u;
    SET_GPR_U32(ctx, 31, 0x1DF24Cu);
    ctx->pc = 0x1DF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF244u;
    // 0x1df248: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1DF244u, 0x1DF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF24Cu;
label_1df24c:
    // 0x1df24c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1df24cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df250: 0x13c000b0  beqz        $fp, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1DF250u;
    {
        const bool branch_taken_0x1df250 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df250) {
            ctx->pc = 0x1DF514u;
            goto label_1df514;
        }
    }
    ctx->pc = 0x1DF258u;
    // 0x1df258: 0x8ea20214  lw          $v0, 0x214($s5)
    ctx->pc = 0x1df258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    // 0x1df25c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1df25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df260: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1df260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1df264: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1df264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df268: 0x26a80290  addiu       $t0, $s5, 0x290
    ctx->pc = 0x1df268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1df26c: 0x26e90040  addiu       $t1, $s7, 0x40
    ctx->pc = 0x1df26cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
    // 0x1df270: 0x26ca0010  addiu       $t2, $s6, 0x10
    ctx->pc = 0x1df270u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1df274: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1DF274u;
    SET_GPR_U32(ctx, 31, 0x1DF27Cu);
    ctx->pc = 0x1DF278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF274u;
    // 0x1df278: 0x24470050  addiu       $a3, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1DF274u, 0x1DF27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF27Cu;
label_1df27c:
    // 0x1df27c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1df27cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df280: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1df280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1df284: 0x8ea20214  lw          $v0, 0x214($s5)
    ctx->pc = 0x1df284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    // 0x1df288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1df288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df28c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1df28cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df290: 0x26a80290  addiu       $t0, $s5, 0x290
    ctx->pc = 0x1df290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1df294: 0x26e90080  addiu       $t1, $s7, 0x80
    ctx->pc = 0x1df294u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 128));
    // 0x1df298: 0x26ca0020  addiu       $t2, $s6, 0x20
    ctx->pc = 0x1df298u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x1df29c: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1DF29Cu;
    SET_GPR_U32(ctx, 31, 0x1DF2A4u);
    ctx->pc = 0x1DF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF29Cu;
    // 0x1df2a0: 0x244700a0  addiu       $a3, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1DF29Cu, 0x1DF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF2A4u;
label_1df2a4:
    // 0x1df2a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1df2a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2a8: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x1df2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1df2ac: 0x7ae20000  lq          $v0, 0x0($s7)
    ctx->pc = 0x1df2acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1df2b0: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x1df2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1df2b4: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1df2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1df2b8: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1df2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1df2bc: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x1df2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1df2c0: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x1df2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x1df2c4: 0x7ae20010  lq          $v0, 0x10($s7)
    ctx->pc = 0x1df2c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x1df2c8: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1df2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1df2cc: 0x7ae20020  lq          $v0, 0x20($s7)
    ctx->pc = 0x1df2ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x1df2d0: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x1df2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x1df2d4: 0x7ae20030  lq          $v0, 0x30($s7)
    ctx->pc = 0x1df2d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 48)));
    // 0x1df2d8: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1df2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1df2dc: 0x7ac20000  lq          $v0, 0x0($s6)
    ctx->pc = 0x1df2dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1df2e0: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1DF2E0u;
    {
        const bool branch_taken_0x1df2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF2E0u;
        // 0x1df2e4: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df2e0) {
            ctx->pc = 0x1DF504u;
            goto label_1df504;
        }
    }
    ctx->pc = 0x1DF2E8u;
label_1df2e8:
    // 0x1df2e8: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DF2E8u;
    SET_GPR_U32(ctx, 31, 0x1DF2F0u);
    ctx->pc = 0x1DF2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF2E8u;
    // 0x1df2ec: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DF2E8u, 0x1DF2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF2F0u;
label_1df2f0:
    // 0x1df2f0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1df2f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1df2f4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1df2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1df2f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1df2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df2fc: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1df2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1df300: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DF300u;
    SET_GPR_U32(ctx, 31, 0x1DF308u);
    ctx->pc = 0x1DF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF300u;
    // 0x1df304: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DF300u, 0x1DF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF308u;
label_1df308:
    // 0x1df308: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1df308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1df30c: 0xc046102  jal         func_118408
    ctx->pc = 0x1DF30Cu;
    SET_GPR_U32(ctx, 31, 0x1DF314u);
    ctx->pc = 0x1DF310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF30Cu;
    // 0x1df310: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1DF30Cu, 0x1DF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF314u;
label_1df314:
    // 0x1df314: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1df314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1df318: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1df318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1df31c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1df31cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df320: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1df320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1df324: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1df324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df328: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1df328u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1df32c: 0x0  nop
    ctx->pc = 0x1df32cu;
    // NOP
    // 0x1df330: 0x0  nop
    ctx->pc = 0x1df330u;
    // NOP
    // 0x1df334: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DF334u;
    SET_GPR_U32(ctx, 31, 0x1DF33Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DF334u, 0x1DF33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF33Cu;
label_1df33c:
    // 0x1df33c: 0x7aa20290  lq          $v0, 0x290($s5)
    ctx->pc = 0x1df33cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 656)));
    // 0x1df340: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1df340u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df344: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1df344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df348: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1df348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1df34c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1df34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df350: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1df350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1df354: 0x7d020000  sq          $v0, 0x0($t0)
    ctx->pc = 0x1df354u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 2));
    // 0x1df358: 0x8ea70214  lw          $a3, 0x214($s5)
    ctx->pc = 0x1df358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    // 0x1df35c: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1DF35Cu;
    SET_GPR_U32(ctx, 31, 0x1DF364u);
    ctx->pc = 0x1DF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF35Cu;
    // 0x1df360: 0x27aa0180  addiu       $t2, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1DF35Cu, 0x1DF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF364u;
label_1df364:
    // 0x1df364: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1df364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df368: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1df368u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df36c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1df36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df370: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DF370u;
    SET_GPR_U32(ctx, 31, 0x1DF378u);
    ctx->pc = 0x1DF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF370u;
    // 0x1df374: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DF370u, 0x1DF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF378u;
label_1df378:
    // 0x1df378: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1df378u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df37c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1df37cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df380:
    // 0x1df380: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1df380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1df384: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x1df384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1df388: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1df388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1df38c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1df38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1df390: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df394: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DF394u;
    SET_GPR_U32(ctx, 31, 0x1DF39Cu);
    ctx->pc = 0x1DF398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF394u;
    // 0x1df398: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DF394u, 0x1DF39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF39Cu;
label_1df39c:
    // 0x1df39c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1df39cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1df3a0: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1df3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1df3a4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DF3A4u;
    {
        const bool branch_taken_0x1df3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF3A4u;
        // 0x1df3a8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df3a4) {
            ctx->pc = 0x1DF380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df380;
        }
    }
    ctx->pc = 0x1DF3ACu;
    // 0x1df3ac: 0x27b3018c  addiu       $s3, $sp, 0x18C
    ctx->pc = 0x1df3acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x1df3b0: 0x3c023f59  lui         $v0, 0x3F59
    ctx->pc = 0x1df3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16217 << 16));
    // 0x1df3b4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1df3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1df3b8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1df3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1df3bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1df3bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df3c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1df3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3c4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1df3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1df3c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1df3c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3cc: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1df3ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df3d0: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1df3d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1df3d4: 0x27aa0180  addiu       $t2, $sp, 0x180
    ctx->pc = 0x1df3d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1df3d8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1df3d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1df3dc: 0x0  nop
    ctx->pc = 0x1df3dcu;
    // NOP
    // 0x1df3e0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1df3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1df3e4: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1DF3E4u;
    SET_GPR_U32(ctx, 31, 0x1DF3ECu);
    ctx->pc = 0x1DF3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF3E4u;
    // 0x1df3e8: 0x8ea70214  lw          $a3, 0x214($s5) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1DF3E4u, 0x1DF3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF3ECu;
label_1df3ec:
    // 0x1df3ec: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1df3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df3f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1df3f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1df3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3f8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DF3F8u;
    SET_GPR_U32(ctx, 31, 0x1DF400u);
    ctx->pc = 0x1DF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF3F8u;
    // 0x1df3fc: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DF3F8u, 0x1DF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF400u;
label_1df400:
    // 0x1df400: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1df400u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df404: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1df404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df408:
    // 0x1df408: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1df408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1df40c: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x1df40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1df410: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1df410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1df414: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1df414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1df418: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df41c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DF41Cu;
    SET_GPR_U32(ctx, 31, 0x1DF424u);
    ctx->pc = 0x1DF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF41Cu;
    // 0x1df420: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DF41Cu, 0x1DF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF424u;
label_1df424:
    // 0x1df424: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1df424u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1df428: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x1df428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1df42c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DF42Cu;
    {
        const bool branch_taken_0x1df42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF42Cu;
        // 0x1df430: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df42c) {
            ctx->pc = 0x1DF408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df408;
        }
    }
    ctx->pc = 0x1DF434u;
    // 0x1df434: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1df434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1df438: 0x3c023f59  lui         $v0, 0x3F59
    ctx->pc = 0x1df438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16217 << 16));
    // 0x1df43c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1df43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1df440: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1df440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df444: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1df444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df448: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1df448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1df44c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1df44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df450: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1df450u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df454: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1df454u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1df458: 0x27aa0180  addiu       $t2, $sp, 0x180
    ctx->pc = 0x1df458u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1df45c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1df45cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1df460: 0x0  nop
    ctx->pc = 0x1df460u;
    // NOP
    // 0x1df464: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1df464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1df468: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1DF468u;
    SET_GPR_U32(ctx, 31, 0x1DF470u);
    ctx->pc = 0x1DF46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF468u;
    // 0x1df46c: 0x8ea70214  lw          $a3, 0x214($s5) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1DF468u, 0x1DF470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF470u;
label_1df470:
    // 0x1df470: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1df470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df474: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1df474u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df478: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1df478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df47c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DF47Cu;
    SET_GPR_U32(ctx, 31, 0x1DF484u);
    ctx->pc = 0x1DF480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF47Cu;
    // 0x1df480: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DF47Cu, 0x1DF484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF484u;
label_1df484:
    // 0x1df484: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1df484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df488: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1df488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df48c:
    // 0x1df48c: 0x0  nop
    ctx->pc = 0x1df48cu;
    // NOP
    // 0x1df490: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1df490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1df494: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x1df494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1df498: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1df498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1df49c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1df49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1df4a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df4a4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DF4A4u;
    SET_GPR_U32(ctx, 31, 0x1DF4ACu);
    ctx->pc = 0x1DF4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF4A4u;
    // 0x1df4a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DF4A4u, 0x1DF4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4ACu;
label_1df4ac:
    // 0x1df4ac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1df4acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1df4b0: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x1df4b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1df4b4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DF4B4u;
    {
        const bool branch_taken_0x1df4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4B4u;
        // 0x1df4b8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4b4) {
            ctx->pc = 0x1DF48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df48c;
        }
    }
    ctx->pc = 0x1DF4BCu;
    // 0x1df4bc: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1df4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1df4c0: 0x3c023f59  lui         $v0, 0x3F59
    ctx->pc = 0x1df4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16217 << 16));
    // 0x1df4c4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1df4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1df4c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1df4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df4cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1df4ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df4d0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1df4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1df4d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1df4d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df4d8: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1df4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1df4dc: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1df4dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1df4e0: 0x27aa0180  addiu       $t2, $sp, 0x180
    ctx->pc = 0x1df4e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1df4e4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1df4e4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1df4e8: 0x0  nop
    ctx->pc = 0x1df4e8u;
    // NOP
    // 0x1df4ec: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1df4ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1df4f0: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1DF4F0u;
    SET_GPR_U32(ctx, 31, 0x1DF4F8u);
    ctx->pc = 0x1DF4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF4F0u;
    // 0x1df4f4: 0x8ea70214  lw          $a3, 0x214($s5) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1DF4F0u, 0x1DF4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4F8u;
label_1df4f8:
    // 0x1df4f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1df4f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df4fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1df4fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1df500: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x1df500u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_1df504:
    // 0x1df504: 0x0  nop
    ctx->pc = 0x1df504u;
    // NOP
    // 0x1df508: 0x3d11024  and         $v0, $fp, $s1
    ctx->pc = 0x1df508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 17));
    // 0x1df50c: 0x1440ff76  bnez        $v0, . + 4 + (-0x8A << 2)
    ctx->pc = 0x1DF50Cu;
    {
        const bool branch_taken_0x1df50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df50c) {
            ctx->pc = 0x1DF2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df2e8;
        }
    }
    ctx->pc = 0x1DF514u;
label_1df514:
    // 0x1df514: 0x0  nop
    ctx->pc = 0x1df514u;
    // NOP
    // 0x1df518: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1df518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df51c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1df51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1df520: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1df520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1df524: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1df524u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1df528: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1df528u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1df52c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1df52cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1df530: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1df530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df534: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1df534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1df538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df53c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1df53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df544: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF544u;
        // 0x1df548: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF54Cu;
    // 0x1df54c: 0x0  nop
    ctx->pc = 0x1df54cu;
    // NOP
    ctx->pc = 0x1df550u;
}
