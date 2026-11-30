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

// Function: sub_001B7170
// Address: 0x1b7170 - 0x1b7450
void sub_001B7170_0x1b7170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7170_0x1b7170");
#endif

    switch (ctx->pc) {
        case 0x1b71ccu: goto label_1b71cc;
        case 0x1b71e0u: goto label_1b71e0;
        case 0x1b7208u: goto label_1b7208;
        case 0x1b7214u: goto label_1b7214;
        case 0x1b7234u: goto label_1b7234;
        case 0x1b7254u: goto label_1b7254;
        case 0x1b7274u: goto label_1b7274;
        case 0x1b728cu: goto label_1b728c;
        case 0x1b72b4u: goto label_1b72b4;
        case 0x1b72c8u: goto label_1b72c8;
        case 0x1b72e0u: goto label_1b72e0;
        case 0x1b72ecu: goto label_1b72ec;
        case 0x1b7314u: goto label_1b7314;
        case 0x1b731cu: goto label_1b731c;
        case 0x1b7340u: goto label_1b7340;
        case 0x1b7348u: goto label_1b7348;
        case 0x1b7358u: goto label_1b7358;
        case 0x1b7370u: goto label_1b7370;
        case 0x1b738cu: goto label_1b738c;
        case 0x1b73acu: goto label_1b73ac;
        case 0x1b73b4u: goto label_1b73b4;
        case 0x1b73c0u: goto label_1b73c0;
        case 0x1b73d8u: goto label_1b73d8;
        case 0x1b73fcu: goto label_1b73fc;
        case 0x1b7414u: goto label_1b7414;
        default: break;
    }

    ctx->pc = 0x1b7170u;

    // 0x1b7170: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1b7170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1b7174: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b7174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b7178: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b7178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b717c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b717cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b7180: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b7180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7184: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b7184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b7188: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b7188u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b718c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b718cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b7190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b7190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b7194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b719c: 0x8ca30108  lw          $v1, 0x108($a1)
    ctx->pc = 0x1b719cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
    // 0x1b71a0: 0x1462005e  bne         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B71A0u;
    {
        const bool branch_taken_0x1b71a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71A0u;
        // 0x1b71a4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71a0) {
            ctx->pc = 0x1B731Cu;
            goto label_1b731c;
        }
    }
    ctx->pc = 0x1B71A8u;
    // 0x1b71a8: 0x8e820278  lw          $v0, 0x278($s4)
    ctx->pc = 0x1b71a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 632)));
    // 0x1b71ac: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B71ACu;
    {
        const bool branch_taken_0x1b71ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b71ac) {
            ctx->pc = 0x1B7274u;
            goto label_1b7274;
        }
    }
    ctx->pc = 0x1B71B4u;
    // 0x1b71b4: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x1b71b4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b71b8: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1b71b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b71bc: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x1b71bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1b71c0: 0x10200095  beqz        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x1B71C0u;
    {
        const bool branch_taken_0x1b71c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71C0u;
        // 0x1b71c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71c0) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B71C8u;
    // 0x1b71c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b71c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b71cc:
    // 0x1b71cc: 0x8e820210  lw          $v0, 0x210($s4)
    ctx->pc = 0x1b71ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 528)));
    // 0x1b71d0: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1b71d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b71d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b71d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b71d8: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x1b71d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b71dc: 0x0  nop
    ctx->pc = 0x1b71dcu;
    // NOP
label_1b71e0:
    // 0x1b71e0: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b71e0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b71e4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b71e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b71e8: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b71e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b71ec: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b71ecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b71f0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b71f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b71f4: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b71f4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b71f8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B71F8u;
    {
        const bool branch_taken_0x1b71f8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B71FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71F8u;
        // 0x1b71fc: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71f8) {
            ctx->pc = 0x1B71E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b71e0;
        }
    }
    ctx->pc = 0x1B7200u;
    // 0x1b7200: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B7200u;
    SET_GPR_U32(ctx, 31, 0x1B7208u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B7200u, 0x1B7208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7208u;
label_1b7208:
    // 0x1b7208: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b7208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b720c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B720Cu;
    SET_GPR_U32(ctx, 31, 0x1B7214u);
    ctx->pc = 0x1B7210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B720Cu;
    // 0x1b7210: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B720Cu, 0x1B7214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7214u;
label_1b7214:
    // 0x1b7214: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b7214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7218: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B7218u;
    {
        const bool branch_taken_0x1b7218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7218) {
            ctx->pc = 0x1B7258u;
            goto label_1b7258;
        }
    }
    ctx->pc = 0x1B7220u;
    // 0x1b7220: 0xc64c0030  lwc1        $f12, 0x30($s2)
    ctx->pc = 0x1b7220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b7224: 0xc64d0034  lwc1        $f13, 0x34($s2)
    ctx->pc = 0x1b7224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b7228: 0xc64e0038  lwc1        $f14, 0x38($s2)
    ctx->pc = 0x1b7228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b722c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B722Cu;
    SET_GPR_U32(ctx, 31, 0x1B7234u);
    ctx->pc = 0x1B7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B722Cu;
    // 0x1b7230: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B722Cu, 0x1B7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7234u;
label_1b7234:
    // 0x1b7234: 0x8e870214  lw          $a3, 0x214($s4)
    ctx->pc = 0x1b7234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1b7238: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b7238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b723c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b723cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7240: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1b7240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7244: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x1b7244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1b7248: 0x26890230  addiu       $t1, $s4, 0x230
    ctx->pc = 0x1b7248u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 560));
    // 0x1b724c: 0xc047e88  jal         func_11FA20
    ctx->pc = 0x1B724Cu;
    SET_GPR_U32(ctx, 31, 0x1B7254u);
    ctx->pc = 0x1B7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B724Cu;
    // 0x1b7250: 0x268a0220  addiu       $t2, $s4, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA20u, 0x1B724Cu, 0x1B7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7254u;
label_1b7254:
    // 0x1b7254: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b7254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7258:
    // 0x1b7258: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b7258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b725c: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x1b725cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1b7260: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1b7260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1b7264: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1B7264u;
    {
        const bool branch_taken_0x1b7264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7264u;
        // 0x1b7268: 0x26730080  addiu       $s3, $s3, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7264) {
            ctx->pc = 0x1B71CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b71cc;
        }
    }
    ctx->pc = 0x1B726Cu;
    // 0x1b726c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1B726Cu;
    {
        const bool branch_taken_0x1b726c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B726Cu;
        // 0x1b7270: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b726c) {
            ctx->pc = 0x1B741Cu;
            goto label_1b741c;
        }
    }
    ctx->pc = 0x1B7274u;
label_1b7274:
    // 0x1b7274: 0x7a820290  lq          $v0, 0x290($s4)
    ctx->pc = 0x1b7274u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 656)));
    // 0x1b7278: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x1b7278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b727c: 0x26860190  addiu       $a2, $s4, 0x190
    ctx->pc = 0x1b727cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1b7280: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1b7280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b7284: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b7284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7288: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1b7288u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1b728c:
    // 0x1b728c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b728cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b7290: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b7290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b7294: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b7294u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b7298: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b7298u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b729c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b729cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b72a0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b72a0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b72a4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B72A4u;
    {
        const bool branch_taken_0x1b72a4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72A4u;
        // 0x1b72a8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72a4) {
            ctx->pc = 0x1B728Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b728c;
        }
    }
    ctx->pc = 0x1B72ACu;
    // 0x1b72ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b72acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b72b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b72b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b72b4:
    // 0x1b72b4: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1b72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1b72b8: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x1b72b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b72bc: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x1b72bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1b72c0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B72C0u;
    SET_GPR_U32(ctx, 31, 0x1B72C8u);
    ctx->pc = 0x1B72C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B72C0u;
    // 0x1b72c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B72C0u, 0x1B72C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B72C8u;
label_1b72c8:
    // 0x1b72c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b72c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b72cc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1b72ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b72d0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B72D0u;
    {
        const bool branch_taken_0x1b72d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B72D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72D0u;
        // 0x1b72d4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72d0) {
            ctx->pc = 0x1B72B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b72b4;
        }
    }
    ctx->pc = 0x1B72D8u;
    // 0x1b72d8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B72D8u;
    SET_GPR_U32(ctx, 31, 0x1B72E0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B72D8u, 0x1B72E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B72E0u;
label_1b72e0:
    // 0x1b72e0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b72e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b72e4: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B72E4u;
    SET_GPR_U32(ctx, 31, 0x1B72ECu);
    ctx->pc = 0x1B72E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B72E4u;
    // 0x1b72e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B72E4u, 0x1B72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B72ECu;
label_1b72ec:
    // 0x1b72ec: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1B72ECu;
    {
        const bool branch_taken_0x1b72ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b72ec) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B72F4u;
    // 0x1b72f4: 0x8e870214  lw          $a3, 0x214($s4)
    ctx->pc = 0x1b72f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1b72f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b72f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b72fc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1b72fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7300: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b7300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7304: 0x27a80150  addiu       $t0, $sp, 0x150
    ctx->pc = 0x1b7304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b7308: 0x26890230  addiu       $t1, $s4, 0x230
    ctx->pc = 0x1b7308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 560));
    // 0x1b730c: 0xc047e88  jal         func_11FA20
    ctx->pc = 0x1B730Cu;
    SET_GPR_U32(ctx, 31, 0x1B7314u);
    ctx->pc = 0x1B7310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B730Cu;
    // 0x1b7310: 0x268a0220  addiu       $t2, $s4, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA20u, 0x1B730Cu, 0x1B7314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7314u;
label_1b7314:
    // 0x1b7314: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1B7314u;
    {
        const bool branch_taken_0x1b7314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7314u;
        // 0x1b7318: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7314) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B731Cu;
label_1b731c:
    // 0x1b731c: 0x8e820278  lw          $v0, 0x278($s4)
    ctx->pc = 0x1b731cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 632)));
    // 0x1b7320: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B7320u;
    {
        const bool branch_taken_0x1b7320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7320) {
            ctx->pc = 0x1B73ACu;
            goto label_1b73ac;
        }
    }
    ctx->pc = 0x1B7328u;
    // 0x1b7328: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1b7328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b732c: 0x24510010  addiu       $s1, $v0, 0x10
    ctx->pc = 0x1b732cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b7330: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1b7330u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b7334: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1B7334u;
    {
        const bool branch_taken_0x1b7334 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7334u;
        // 0x1b7338: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7334) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B733Cu;
    // 0x1b733c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b733cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7340:
    // 0x1b7340: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B7340u;
    SET_GPR_U32(ctx, 31, 0x1B7348u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B7340u, 0x1B7348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7348u;
label_1b7348:
    // 0x1b7348: 0x8e830210  lw          $v1, 0x210($s4)
    ctx->pc = 0x1b7348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 528)));
    // 0x1b734c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b734cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7350: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B7350u;
    SET_GPR_U32(ctx, 31, 0x1B7358u);
    ctx->pc = 0x1B7354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7350u;
    // 0x1b7354: 0x722021  addu        $a0, $v1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B7350u, 0x1B7358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7358u;
label_1b7358:
    // 0x1b7358: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1b7358u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b735c: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x1B735Cu;
    {
        const bool branch_taken_0x1b735c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B735Cu;
        // 0x1b7360: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b735c) {
            ctx->pc = 0x1B7390u;
            goto label_1b7390;
        }
    }
    ctx->pc = 0x1B7364u;
    // 0x1b7364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7368: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B7368u;
    SET_GPR_U32(ctx, 31, 0x1B7370u);
    ctx->pc = 0x1B736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7368u;
    // 0x1b736c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B7368u, 0x1B7370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7370u;
label_1b7370:
    // 0x1b7370: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b7370u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7374: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1b7374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7378: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b7378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b737c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b737cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b7380: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1b7380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7384: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1B7384u;
    SET_GPR_U32(ctx, 31, 0x1B738Cu);
    ctx->pc = 0x1B7388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7384u;
    // 0x1b7388: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1B7384u, 0x1B738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B738Cu;
label_1b738c:
    // 0x1b738c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b738cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7390:
    // 0x1b7390: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b7390u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b7394: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x1b7394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b7398: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x1b7398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1b739c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B739Cu;
    {
        const bool branch_taken_0x1b739c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B739Cu;
        // 0x1b73a0: 0x26520080  addiu       $s2, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b739c) {
            ctx->pc = 0x1B7340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7340;
        }
    }
    ctx->pc = 0x1B73A4u;
    // 0x1b73a4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1B73A4u;
    {
        const bool branch_taken_0x1b73a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b73a4) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B73ACu;
label_1b73ac:
    // 0x1b73ac: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B73ACu;
    SET_GPR_U32(ctx, 31, 0x1B73B4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B73ACu, 0x1B73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73B4u;
label_1b73b4:
    // 0x1b73b4: 0x26840190  addiu       $a0, $s4, 0x190
    ctx->pc = 0x1b73b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1b73b8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B73B8u;
    SET_GPR_U32(ctx, 31, 0x1B73C0u);
    ctx->pc = 0x1B73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B73B8u;
    // 0x1b73bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B73B8u, 0x1B73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73C0u;
label_1b73c0:
    // 0x1b73c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b73c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b73c4: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B73C4u;
    {
        const bool branch_taken_0x1b73c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b73c4) {
            ctx->pc = 0x1B7418u;
            goto label_1b7418;
        }
    }
    ctx->pc = 0x1B73CCu;
    // 0x1b73cc: 0x86850280  lh          $a1, 0x280($s4)
    ctx->pc = 0x1b73ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 640)));
    // 0x1b73d0: 0xc045d64  jal         func_117590
    ctx->pc = 0x1B73D0u;
    SET_GPR_U32(ctx, 31, 0x1B73D8u);
    ctx->pc = 0x1B73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B73D0u;
    // 0x1b73d4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1B73D0u, 0x1B73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73D8u;
label_1b73d8:
    // 0x1b73d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b73dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b73dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b73e0: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1b73e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x1b73e4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1b73e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b73e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b73e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b73ec: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1b73ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1b73f0: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x1b73f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x1b73f4: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B73F4u;
    SET_GPR_U32(ctx, 31, 0x1B73FCu);
    ctx->pc = 0x1B73F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B73F4u;
    // 0x1b73f8: 0xafa000b8  sw          $zero, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B73F4u, 0x1B73FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73FCu;
label_1b73fc:
    // 0x1b73fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b73fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7400: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1b7400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b7404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7408: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b7408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b740c: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1B740Cu;
    SET_GPR_U32(ctx, 31, 0x1B7414u);
    ctx->pc = 0x1B7410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B740Cu;
    // 0x1b7410: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1B740Cu, 0x1B7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7414u;
label_1b7414:
    // 0x1b7414: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b7414u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7418:
    // 0x1b7418: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1b7418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b741c:
    // 0x1b741c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b741cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7420: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b7420u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7424: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7428: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b742c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b742cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7430: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7438: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b743c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B743Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B743Cu;
        // 0x1b7440: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B743Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7444u;
    // 0x1b7444: 0x0  nop
    ctx->pc = 0x1b7444u;
    // NOP
    // 0x1b7448: 0x0  nop
    ctx->pc = 0x1b7448u;
    // NOP
    // 0x1b744c: 0x0  nop
    ctx->pc = 0x1b744cu;
    // NOP
    ctx->pc = 0x1b7450u;
}
