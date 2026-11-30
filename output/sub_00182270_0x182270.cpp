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

// Function: sub_00182270
// Address: 0x182270 - 0x182510
void sub_00182270_0x182270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182270_0x182270");
#endif

    switch (ctx->pc) {
        case 0x1822e0u: goto label_1822e0;
        case 0x182300u: goto label_182300;
        case 0x182308u: goto label_182308;
        case 0x18232cu: goto label_18232c;
        case 0x182370u: goto label_182370;
        case 0x182378u: goto label_182378;
        case 0x182384u: goto label_182384;
        case 0x182390u: goto label_182390;
        case 0x182420u: goto label_182420;
        case 0x182450u: goto label_182450;
        case 0x182480u: goto label_182480;
        case 0x182494u: goto label_182494;
        case 0x1824d8u: goto label_1824d8;
        case 0x1824ecu: goto label_1824ec;
        default: break;
    }

    ctx->pc = 0x182270u;

    // 0x182270: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x182270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x182274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x182274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x182278: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x182278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18227c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x18227cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x182280: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x182280u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x182284: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x182284u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x182288: 0x94a20198  lhu         $v0, 0x198($a1)
    ctx->pc = 0x182288u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 408)));
    // 0x18228c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18228Cu;
    {
        const bool branch_taken_0x18228c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18228Cu;
        // 0x182290: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18228c) {
            ctx->pc = 0x1822B0u;
            goto label_1822b0;
        }
    }
    ctx->pc = 0x182294u;
    // 0x182294: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x182294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x182298: 0xa6020198  sh          $v0, 0x198($s0)
    ctx->pc = 0x182298u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 408), (uint16_t)GPR_U32(ctx, 2));
    // 0x18229c: 0x96020198  lhu         $v0, 0x198($s0)
    ctx->pc = 0x18229cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 408)));
    // 0x1822a0: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1822a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1822a4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1822A4u;
    {
        const bool branch_taken_0x1822a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1822a4) {
            ctx->pc = 0x1822B0u;
            goto label_1822b0;
        }
    }
    ctx->pc = 0x1822ACu;
    // 0x1822ac: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x1822acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_1822b0:
    // 0x1822b0: 0x9203018a  lbu         $v1, 0x18A($s0)
    ctx->pc = 0x1822b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 394)));
    // 0x1822b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1822b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1822b8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1822B8u;
    {
        const bool branch_taken_0x1822b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1822b8) {
            ctx->pc = 0x1822ECu;
            goto label_1822ec;
        }
    }
    ctx->pc = 0x1822C0u;
    // 0x1822c0: 0x93829210  lbu         $v0, -0x6DF0($gp)
    ctx->pc = 0x1822c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939152)));
    // 0x1822c4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1822C4u;
    {
        const bool branch_taken_0x1822c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1822c4) {
            ctx->pc = 0x1822D0u;
            goto label_1822d0;
        }
    }
    ctx->pc = 0x1822CCu;
    // 0x1822cc: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x1822ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_1822d0:
    // 0x1822d0: 0x86050188  lh          $a1, 0x188($s0)
    ctx->pc = 0x1822d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x1822d4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1822d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1822d8: 0xc05f1f4  jal         func_17C7D0
    ctx->pc = 0x1822D8u;
    SET_GPR_U32(ctx, 31, 0x1822E0u);
    ctx->pc = 0x1822DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822D8u;
    // 0x1822dc: 0x24840d80  addiu       $a0, $a0, 0xD80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C7D0u, 0x1822D8u, 0x1822E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1822E0u;
label_1822e0:
    // 0x1822e0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1822E0u;
    {
        const bool branch_taken_0x1822e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1822e0) {
            ctx->pc = 0x1822ECu;
            goto label_1822ec;
        }
    }
    ctx->pc = 0x1822E8u;
    // 0x1822e8: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x1822e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_1822ec:
    // 0x1822ec: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x1822ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x1822f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1822F0u;
    {
        const bool branch_taken_0x1822f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1822f0) {
            ctx->pc = 0x182308u;
            goto label_182308;
        }
    }
    ctx->pc = 0x1822F8u;
    // 0x1822f8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1822F8u;
    SET_GPR_U32(ctx, 31, 0x182300u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1822F8u, 0x182300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182300u;
label_182300:
    // 0x182300: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x182300u;
    {
        const bool branch_taken_0x182300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182300u;
        // 0x182304: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182300) {
            ctx->pc = 0x1824F0u;
            goto label_1824f0;
        }
    }
    ctx->pc = 0x182308u;
label_182308:
    // 0x182308: 0x96020198  lhu         $v0, 0x198($s0)
    ctx->pc = 0x182308u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 408)));
    // 0x18230c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x18230Cu;
    {
        const bool branch_taken_0x18230c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18230Cu;
        // 0x182310: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18230c) {
            ctx->pc = 0x1823C4u;
            goto label_1823c4;
        }
    }
    ctx->pc = 0x182314u;
    // 0x182314: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x182314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x182318: 0xafa7007c  sw          $a3, 0x7C($sp)
    ctx->pc = 0x182318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 7));
    // 0x18231c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18231cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182320: 0xc60c0160  lwc1        $f12, 0x160($s0)
    ctx->pc = 0x182320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x182324: 0xc04da90  jal         func_136A40
    ctx->pc = 0x182324u;
    SET_GPR_U32(ctx, 31, 0x18232Cu);
    ctx->pc = 0x182328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182324u;
    // 0x182328: 0x26060150  addiu       $a2, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x182324u, 0x18232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18232Cu;
label_18232c:
    // 0x18232c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18232Cu;
    {
        const bool branch_taken_0x18232c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18232Cu;
        // 0x182330: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18232c) {
            ctx->pc = 0x182388u;
            goto label_182388;
        }
    }
    ctx->pc = 0x182334u;
    // 0x182334: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x182334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x182338: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x182338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x18233c: 0x9042018b  lbu         $v0, 0x18B($v0)
    ctx->pc = 0x18233cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 395)));
    // 0x182340: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x182340u;
    {
        const bool branch_taken_0x182340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182340) {
            ctx->pc = 0x182384u;
            goto label_182384;
        }
    }
    ctx->pc = 0x182348u;
    // 0x182348: 0xa6030182  sh          $v1, 0x182($s0)
    ctx->pc = 0x182348u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 386), (uint16_t)GPR_U32(ctx, 3));
    // 0x18234c: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x18234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x182350: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x182350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182354: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x182354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x182358: 0xa043018b  sb          $v1, 0x18B($v0)
    ctx->pc = 0x182358u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 3));
    // 0x18235c: 0x86040182  lh          $a0, 0x182($s0)
    ctx->pc = 0x18235cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 386)));
    // 0x182360: 0x8e050178  lw          $a1, 0x178($s0)
    ctx->pc = 0x182360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x182364: 0x9207018a  lbu         $a3, 0x18A($s0)
    ctx->pc = 0x182364u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 394)));
    // 0x182368: 0xc0602d4  jal         func_180B50
    ctx->pc = 0x182368u;
    SET_GPR_U32(ctx, 31, 0x182370u);
    ctx->pc = 0x18236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182368u;
    // 0x18236c: 0x26060100  addiu       $a2, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180B50u, 0x182368u, 0x182370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182370u;
label_182370:
    // 0x182370: 0xc051b20  jal         func_146C80
    ctx->pc = 0x182370u;
    SET_GPR_U32(ctx, 31, 0x182378u);
    ctx->pc = 0x182374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182370u;
    // 0x182374: 0x86040182  lh          $a0, 0x182($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 386)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x182370u, 0x182378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182378u;
label_182378:
    // 0x182378: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x182378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18237c: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x18237Cu;
    SET_GPR_U32(ctx, 31, 0x182384u);
    ctx->pc = 0x182380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18237Cu;
    // 0x182380: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x18237Cu, 0x182384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182384u;
label_182384:
    // 0x182384: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x182384u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182388:
    // 0x182388: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x182388u;
    {
        const bool branch_taken_0x182388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182388) {
            ctx->pc = 0x1823ACu;
            goto label_1823ac;
        }
    }
    ctx->pc = 0x182390u;
label_182390:
    // 0x182390: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x182390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x182394: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x182394u;
    {
        const bool branch_taken_0x182394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x182398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182394u;
        // 0x182398: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182394) {
            ctx->pc = 0x1823A0u;
            goto label_1823a0;
        }
    }
    ctx->pc = 0x18239Cu;
    // 0x18239c: 0xa040018b  sb          $zero, 0x18B($v0)
    ctx->pc = 0x18239cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 0));
label_1823a0:
    // 0x1823a0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1823a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1823a4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1823a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1823a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1823a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1823ac:
    // 0x1823ac: 0x0  nop
    ctx->pc = 0x1823acu;
    // NOP
    // 0x1823b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1823b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1823b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1823b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1823b8: 0x2882000c  slti        $v0, $a0, 0xC
    ctx->pc = 0x1823b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1823bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1823BCu;
    {
        const bool branch_taken_0x1823bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1823bc) {
            ctx->pc = 0x182390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182390;
        }
    }
    ctx->pc = 0x1823C4u;
label_1823c4:
    // 0x1823c4: 0x0  nop
    ctx->pc = 0x1823c4u;
    // NOP
    // 0x1823c8: 0x8e030170  lw          $v1, 0x170($s0)
    ctx->pc = 0x1823c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1823cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1823ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1823d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1823D0u;
    {
        const bool branch_taken_0x1823d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1823D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823D0u;
        // 0x1823d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823d0) {
            ctx->pc = 0x1823E0u;
            goto label_1823e0;
        }
    }
    ctx->pc = 0x1823D8u;
    // 0x1823d8: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1823D8u;
    {
        const bool branch_taken_0x1823d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1823d8) {
            ctx->pc = 0x182464u;
            goto label_182464;
        }
    }
    ctx->pc = 0x1823E0u;
label_1823e0:
    // 0x1823e0: 0x8e030174  lw          $v1, 0x174($s0)
    ctx->pc = 0x1823e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    // 0x1823e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1823e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1823e8: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1823E8u;
    {
        const bool branch_taken_0x1823e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1823e8) {
            ctx->pc = 0x182464u;
            goto label_182464;
        }
    }
    ctx->pc = 0x1823F0u;
    // 0x1823f0: 0x7a060100  lq          $a2, 0x100($s0)
    ctx->pc = 0x1823f0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1823f4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1823f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1823f8: 0x7a050110  lq          $a1, 0x110($s0)
    ctx->pc = 0x1823f8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1823fc: 0x7a030120  lq          $v1, 0x120($s0)
    ctx->pc = 0x1823fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x182400: 0x7a020130  lq          $v0, 0x130($s0)
    ctx->pc = 0x182400u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x182404: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x182404u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x182408: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x182408u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x18240c: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x18240cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x182410: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x182410u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x182414: 0x86050184  lh          $a1, 0x184($s0)
    ctx->pc = 0x182414u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x182418: 0xc045d64  jal         func_117590
    ctx->pc = 0x182418u;
    SET_GPR_U32(ctx, 31, 0x182420u);
    ctx->pc = 0x18241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182418u;
    // 0x18241c: 0x26040100  addiu       $a0, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x182418u, 0x182420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182420u;
label_182420:
    // 0x182420: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x182420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x182424: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x182424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x182428: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x182428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x18242c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18242cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x182430: 0xe6140130  swc1        $f20, 0x130($s0)
    ctx->pc = 0x182430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 304), bits); }
    // 0x182434: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x182434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x182438: 0xe6150134  swc1        $f21, 0x134($s0)
    ctx->pc = 0x182438u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 308), bits); }
    // 0x18243c: 0xc7b60068  lwc1        $f22, 0x68($sp)
    ctx->pc = 0x18243cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x182440: 0xe6160138  swc1        $f22, 0x138($s0)
    ctx->pc = 0x182440u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 312), bits); }
    // 0x182444: 0x8e0601c4  lw          $a2, 0x1C4($s0)
    ctx->pc = 0x182444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x182448: 0xc074b50  jal         func_1D2D40
    ctx->pc = 0x182448u;
    SET_GPR_U32(ctx, 31, 0x182450u);
    ctx->pc = 0x18244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182448u;
    // 0x18244c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D40u, 0x182448u, 0x182450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182450u;
label_182450:
    // 0x182450: 0xe6140130  swc1        $f20, 0x130($s0)
    ctx->pc = 0x182450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 304), bits); }
    // 0x182454: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x182454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x182458: 0xe6150134  swc1        $f21, 0x134($s0)
    ctx->pc = 0x182458u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 308), bits); }
    // 0x18245c: 0xe6160138  swc1        $f22, 0x138($s0)
    ctx->pc = 0x18245cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 312), bits); }
    // 0x182460: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x182460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
label_182464:
    // 0x182464: 0x7a020150  lq          $v0, 0x150($s0)
    ctx->pc = 0x182464u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x182468: 0x7e0201a0  sq          $v0, 0x1A0($s0)
    ctx->pc = 0x182468u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 416), GPR_VEC(ctx, 2));
    // 0x18246c: 0x96020198  lhu         $v0, 0x198($s0)
    ctx->pc = 0x18246cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 408)));
    // 0x182470: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x182470u;
    {
        const bool branch_taken_0x182470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182470u;
        // 0x182474: 0x26050150  addiu       $a1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182470) {
            ctx->pc = 0x1824A0u;
            goto label_1824a0;
        }
    }
    ctx->pc = 0x182478u;
    // 0x182478: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x182478u;
    SET_GPR_U32(ctx, 31, 0x182480u);
    ctx->pc = 0x18247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182478u;
    // 0x18247c: 0x8e0401c4  lw          $a0, 0x1C4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x182478u, 0x182480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182480u;
label_182480:
    // 0x182480: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x182480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x182484: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x182484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x182488: 0x8e0401c4  lw          $a0, 0x1C4($s0)
    ctx->pc = 0x182488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x18248c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x18248Cu;
    SET_GPR_U32(ctx, 31, 0x182494u);
    ctx->pc = 0x182490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18248Cu;
    // 0x182490: 0x260601c8  addiu       $a2, $s0, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x18248Cu, 0x182494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182494u;
label_182494:
    // 0x182494: 0xc60101c0  lwc1        $f1, 0x1C0($s0)
    ctx->pc = 0x182494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182498: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x182498u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18249c: 0xe6000154  swc1        $f0, 0x154($s0)
    ctx->pc = 0x18249cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 340), bits); }
label_1824a0:
    // 0x1824a0: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x1824a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1824a4: 0xe6000130  swc1        $f0, 0x130($s0)
    ctx->pc = 0x1824a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 304), bits); }
    // 0x1824a8: 0xc6000154  lwc1        $f0, 0x154($s0)
    ctx->pc = 0x1824a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1824ac: 0xe6000134  swc1        $f0, 0x134($s0)
    ctx->pc = 0x1824acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 308), bits); }
    // 0x1824b0: 0xc6000158  lwc1        $f0, 0x158($s0)
    ctx->pc = 0x1824b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1824b4: 0xe6000138  swc1        $f0, 0x138($s0)
    ctx->pc = 0x1824b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 312), bits); }
    // 0x1824b8: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x1824b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x1824bc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1824BCu;
    {
        const bool branch_taken_0x1824bc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1824C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1824BCu;
        // 0x1824c0: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1824bc) {
            ctx->pc = 0x1824CCu;
            goto label_1824cc;
        }
    }
    ctx->pc = 0x1824C4u;
    // 0x1824c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1824c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1824c8: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x1824c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
label_1824cc:
    // 0x1824cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1824ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1824d0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1824D0u;
    SET_GPR_U32(ctx, 31, 0x1824D8u);
    ctx->pc = 0x1824D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1824D0u;
    // 0x1824d4: 0x248421c0  addiu       $a0, $a0, 0x21C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1824D0u, 0x1824D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1824D8u;
label_1824d8:
    // 0x1824d8: 0x3c02bdaa  lui         $v0, 0xBDAA
    ctx->pc = 0x1824d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48554 << 16));
    // 0x1824dc: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1824dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1824e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1824e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1824e4: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x1824E4u;
    SET_GPR_U32(ctx, 31, 0x1824ECu);
    ctx->pc = 0x1824E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1824E4u;
    // 0x1824e8: 0x26040144  addiu       $a0, $s0, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x1824E4u, 0x1824ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1824ECu;
label_1824ec:
    // 0x1824ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1824ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1824f0:
    // 0x1824f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1824f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1824f4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1824f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1824f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1824f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1824fc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1824fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x182500: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x182500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x182504: 0x3e00008  jr          $ra
    ctx->pc = 0x182504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182504u;
        // 0x182508: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18250Cu;
    // 0x18250c: 0x0  nop
    ctx->pc = 0x18250cu;
    // NOP
    ctx->pc = 0x182510u;
}
