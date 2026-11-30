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

// Function: sub_001A52D0
// Address: 0x1a52d0 - 0x1a5410
void sub_001A52D0_0x1a52d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A52D0_0x1a52d0");
#endif

    switch (ctx->pc) {
        case 0x1a530cu: goto label_1a530c;
        case 0x1a5330u: goto label_1a5330;
        case 0x1a5340u: goto label_1a5340;
        case 0x1a536cu: goto label_1a536c;
        case 0x1a5378u: goto label_1a5378;
        case 0x1a5388u: goto label_1a5388;
        case 0x1a53a4u: goto label_1a53a4;
        case 0x1a53c4u: goto label_1a53c4;
        case 0x1a53ccu: goto label_1a53cc;
        case 0x1a53f8u: goto label_1a53f8;
        default: break;
    }

    ctx->pc = 0x1a52d0u;

    // 0x1a52d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a52d4: 0x24060570  addiu       $a2, $zero, 0x570
    ctx->pc = 0x1a52d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1392));
    // 0x1a52d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a52d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a52dc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1a52dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1a52e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a52e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a52e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a52e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a52e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a52e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a52ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a52ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a52f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a52f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a52f4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a52f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a52f8: 0x24845210  addiu       $a0, $a0, 0x5210
    ctx->pc = 0x1a52f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21008));
    // 0x1a52fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a52fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5300: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a5300u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5304: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1A5304u;
    SET_GPR_U32(ctx, 31, 0x1A530Cu);
    ctx->pc = 0x1A5308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5304u;
    // 0x1a5308: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1A5304u, 0x1A530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A530Cu;
label_1a530c:
    // 0x1a530c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a530cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5310: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A5310u;
    {
        const bool branch_taken_0x1a5310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5310) {
            ctx->pc = 0x1A53F8u;
            goto label_1a53f8;
        }
    }
    ctx->pc = 0x1A5318u;
    // 0x1a5318: 0xae1204a8  sw          $s2, 0x4A8($s0)
    ctx->pc = 0x1a5318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1192), GPR_U32(ctx, 18));
    // 0x1a531c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1a531cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1a5320: 0xae0004b4  sw          $zero, 0x4B4($s0)
    ctx->pc = 0x1a5320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1204), GPR_U32(ctx, 0));
    // 0x1a5324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a5324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5328: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1A5328u;
    SET_GPR_U32(ctx, 31, 0x1A5330u);
    ctx->pc = 0x1A532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5328u;
    // 0x1a532c: 0xae020480  sw          $v0, 0x480($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1A5328u, 0x1A5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5330u;
label_1a5330:
    // 0x1a5330: 0xae0204b8  sw          $v0, 0x4B8($s0)
    ctx->pc = 0x1a5330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 2));
    // 0x1a5334: 0xae0004bc  sw          $zero, 0x4BC($s0)
    ctx->pc = 0x1a5334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 0));
    // 0x1a5338: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1A5338u;
    SET_GPR_U32(ctx, 31, 0x1A5340u);
    ctx->pc = 0x1A533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5338u;
    // 0x1a533c: 0x8e0404a8  lw          $a0, 0x4A8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1A5338u, 0x1A5340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5340u;
label_1a5340:
    // 0x1a5340: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1a5340u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5344: 0x26050410  addiu       $a1, $s0, 0x410
    ctx->pc = 0x1a5344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x1a5348: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1a5348u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a534c: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x1a534cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x1a5350: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1a5350u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a5354: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1a5354u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a5358: 0x7e070410  sq          $a3, 0x410($s0)
    ctx->pc = 0x1a5358u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1040), GPR_VEC(ctx, 7));
    // 0x1a535c: 0x7e060420  sq          $a2, 0x420($s0)
    ctx->pc = 0x1a535cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1056), GPR_VEC(ctx, 6));
    // 0x1a5360: 0x7e030430  sq          $v1, 0x430($s0)
    ctx->pc = 0x1a5360u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1072), GPR_VEC(ctx, 3));
    // 0x1a5364: 0xc046204  jal         func_118810
    ctx->pc = 0x1A5364u;
    SET_GPR_U32(ctx, 31, 0x1A536Cu);
    ctx->pc = 0x1A5368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5364u;
    // 0x1a5368: 0x7e020440  sq          $v0, 0x440($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 1088), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118810u, 0x1A5364u, 0x1A536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A536Cu;
label_1a536c:
    // 0x1a536c: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x1a536cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x1a5370: 0xc046144  jal         func_118510
    ctx->pc = 0x1A5370u;
    SET_GPR_U32(ctx, 31, 0x1A5378u);
    ctx->pc = 0x1A5374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5370u;
    // 0x1a5374: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x1A5370u, 0x1A5378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5378u;
label_1a5378:
    // 0x1a5378: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x1a5378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x1a537c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a537cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5380: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1A5380u;
    SET_GPR_U32(ctx, 31, 0x1A5388u);
    ctx->pc = 0x1A5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5380u;
    // 0x1a5384: 0x26060410  addiu       $a2, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1A5380u, 0x1A5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5388u;
label_1a5388:
    // 0x1a5388: 0x7a020470  lq          $v0, 0x470($s0)
    ctx->pc = 0x1a5388u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x1a538c: 0x26050470  addiu       $a1, $s0, 0x470
    ctx->pc = 0x1a538cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x1a5390: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x1a5390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x1a5394: 0x7e020490  sq          $v0, 0x490($s0)
    ctx->pc = 0x1a5394u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1168), GPR_VEC(ctx, 2));
    // 0x1a5398: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1a5398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a539c: 0xc046380  jal         func_118E00
    ctx->pc = 0x1A539Cu;
    SET_GPR_U32(ctx, 31, 0x1A53A4u);
    ctx->pc = 0x1A53A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A539Cu;
    // 0x1a53a0: 0xe60004a4  swc1        $f0, 0x4A4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1188), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x1A539Cu, 0x1A53A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53A4u;
label_1a53a4:
    // 0x1a53a4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a53a8: 0x24421170  addiu       $v0, $v0, 0x1170
    ctx->pc = 0x1a53a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4464));
    // 0x1a53ac: 0xae0204cc  sw          $v0, 0x4CC($s0)
    ctx->pc = 0x1a53acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1228), GPR_U32(ctx, 2));
    // 0x1a53b0: 0x8e0204cc  lw          $v0, 0x4CC($s0)
    ctx->pc = 0x1a53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1228)));
    // 0x1a53b4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1a53b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a53b8: 0xe60004c4  swc1        $f0, 0x4C4($s0)
    ctx->pc = 0x1a53b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1220), bits); }
    // 0x1a53bc: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A53BCu;
    SET_GPR_U32(ctx, 31, 0x1A53C4u);
    ctx->pc = 0x1A53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A53BCu;
    // 0x1a53c0: 0xae0004d0  sw          $zero, 0x4D0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A53BCu, 0x1A53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53C4u;
label_1a53c4:
    // 0x1a53c4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A53C4u;
    SET_GPR_U32(ctx, 31, 0x1A53CCu);
    ctx->pc = 0x1A53C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A53C4u;
    // 0x1a53c8: 0xae0204d4  sw          $v0, 0x4D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A53C4u, 0x1A53CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53CCu;
label_1a53cc:
    // 0x1a53cc: 0xae0204d8  sw          $v0, 0x4D8($s0)
    ctx->pc = 0x1a53ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1240), GPR_U32(ctx, 2));
    // 0x1a53d0: 0x260404e0  addiu       $a0, $s0, 0x4E0
    ctx->pc = 0x1a53d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1248));
    // 0x1a53d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a53d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a53d8: 0xa6020560  sh          $v0, 0x560($s0)
    ctx->pc = 0x1a53d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1376), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a53dc: 0xa60004dc  sh          $zero, 0x4DC($s0)
    ctx->pc = 0x1a53dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1244), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a53e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a53e4: 0x8e0604d4  lw          $a2, 0x4D4($s0)
    ctx->pc = 0x1a53e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1236)));
    // 0x1a53e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a53e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a53ec: 0x8e0704d8  lw          $a3, 0x4D8($s0)
    ctx->pc = 0x1a53ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1240)));
    // 0x1a53f0: 0xc05f640  jal         func_17D900
    ctx->pc = 0x1A53F0u;
    SET_GPR_U32(ctx, 31, 0x1A53F8u);
    ctx->pc = 0x1A53F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A53F0u;
    // 0x1a53f4: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D900u, 0x1A53F0u, 0x1A53F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53F8u;
label_1a53f8:
    // 0x1a53f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a53f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a53fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a53fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5408: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5408u;
        // 0x1a540c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5410u;
}
