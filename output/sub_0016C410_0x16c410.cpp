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

// Function: sub_0016C410
// Address: 0x16c410 - 0x16c7d0
void sub_0016C410_0x16c410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C410_0x16c410");
#endif

    switch (ctx->pc) {
        case 0x16c430u: goto label_16c430;
        case 0x16c43cu: goto label_16c43c;
        case 0x16c44cu: goto label_16c44c;
        case 0x16c454u: goto label_16c454;
        case 0x16c470u: goto label_16c470;
        case 0x16c4e8u: goto label_16c4e8;
        case 0x16c534u: goto label_16c534;
        case 0x16c56cu: goto label_16c56c;
        case 0x16c588u: goto label_16c588;
        case 0x16c5b8u: goto label_16c5b8;
        case 0x16c5d4u: goto label_16c5d4;
        case 0x16c620u: goto label_16c620;
        case 0x16c638u: goto label_16c638;
        case 0x16c64cu: goto label_16c64c;
        case 0x16c6a4u: goto label_16c6a4;
        case 0x16c6c4u: goto label_16c6c4;
        case 0x16c6dcu: goto label_16c6dc;
        case 0x16c6f4u: goto label_16c6f4;
        case 0x16c724u: goto label_16c724;
        case 0x16c77cu: goto label_16c77c;
        case 0x16c788u: goto label_16c788;
        case 0x16c794u: goto label_16c794;
        case 0x16c7acu: goto label_16c7ac;
        default: break;
    }

    ctx->pc = 0x16c410u;

    // 0x16c410: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x16c410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x16c414: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x16c414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x16c418: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x16c418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x16c41c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x16c41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x16c420: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x16c420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x16c424: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16c424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c428: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16C428u;
    SET_GPR_U32(ctx, 31, 0x16C430u);
    ctx->pc = 0x16C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C428u;
    // 0x16c42c: 0x7fb00030  sq          $s0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16C428u, 0x16C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C430u;
label_16c430:
    // 0x16c430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c434: 0xc047600  jal         func_11D800
    ctx->pc = 0x16C434u;
    SET_GPR_U32(ctx, 31, 0x16C43Cu);
    ctx->pc = 0x16C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C434u;
    // 0x16c438: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16C434u, 0x16C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C43Cu;
label_16c43c:
    // 0x16c43c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c440: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16c440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16c444: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16C444u;
    SET_GPR_U32(ctx, 31, 0x16C44Cu);
    ctx->pc = 0x16C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C444u;
    // 0x16c448: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16C444u, 0x16C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C44Cu;
label_16c44c:
    // 0x16c44c: 0xc046650  jal         func_119940
    ctx->pc = 0x16C44Cu;
    SET_GPR_U32(ctx, 31, 0x16C454u);
    ctx->pc = 0x16C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C44Cu;
    // 0x16c450: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16C44Cu, 0x16C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C454u;
label_16c454:
    // 0x16c454: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16c454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c45c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c460: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16c460u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16c464: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16c464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c468: 0xc047618  jal         func_11D860
    ctx->pc = 0x16C468u;
    SET_GPR_U32(ctx, 31, 0x16C470u);
    ctx->pc = 0x16C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C468u;
    // 0x16c46c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16C468u, 0x16C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C470u;
label_16c470:
    // 0x16c470: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x16c470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16c474: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c478: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16c478u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c47c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x16c47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16c480: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16c480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16c484: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16c484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c488: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c48c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16c48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16c490: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x16c490u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c494: 0x2463fc88  addiu       $v1, $v1, -0x378
    ctx->pc = 0x16c494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966408));
    // 0x16c498: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c49c: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x16c49cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x16c4a0: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x16c4a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c4a4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16c4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16c4a8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c4ac: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16c4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16c4b0: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x16c4b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c4b4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c4b8: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16c4bc: 0xa024d93b  sb          $a0, -0x26C5($at)
    ctx->pc = 0x16c4bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c4c0: 0x92430274  lbu         $v1, 0x274($s2)
    ctx->pc = 0x16c4c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 628)));
    // 0x16c4c4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16C4C4u;
    {
        const bool branch_taken_0x16c4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c4c4) {
            ctx->pc = 0x16C4E8u;
            goto label_16c4e8;
        }
    }
    ctx->pc = 0x16C4CCu;
    // 0x16c4cc: 0xc64c00dc  lwc1        $f12, 0xDC($s2)
    ctx->pc = 0x16c4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16c4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c4d4: 0x2405ff68  addiu       $a1, $zero, -0x98
    ctx->pc = 0x16c4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967144));
    // 0x16c4d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c4dc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c4dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c4e0: 0xc05d9dc  jal         func_176770
    ctx->pc = 0x16C4E0u;
    SET_GPR_U32(ctx, 31, 0x16C4E8u);
    ctx->pc = 0x16C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C4E0u;
    // 0x16c4e4: 0x24081000  addiu       $t0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176770u, 0x16C4E0u, 0x16C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C4E8u;
label_16c4e8:
    // 0x16c4e8: 0x86430044  lh          $v1, 0x44($s2)
    ctx->pc = 0x16c4e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x16c4ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c4f0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c4f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c4f4: 0x2405ff04  addiu       $a1, $zero, -0xFC
    ctx->pc = 0x16c4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967044));
    // 0x16c4f8: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x16c4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x16c4fc: 0x8642005c  lh          $v0, 0x5C($s2)
    ctx->pc = 0x16c4fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x16c500: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x16c500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16c504: 0x92420277  lbu         $v0, 0x277($s2)
    ctx->pc = 0x16c504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 631)));
    // 0x16c508: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x16c508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x16c50c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x16c50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x16c510: 0x86420060  lh          $v0, 0x60($s2)
    ctx->pc = 0x16c510u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x16c514: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x16c514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x16c518: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x16c518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x16c51c: 0x86480034  lh          $t0, 0x34($s2)
    ctx->pc = 0x16c51cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x16c520: 0x86490040  lh          $t1, 0x40($s2)
    ctx->pc = 0x16c520u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x16c524: 0x864a0058  lh          $t2, 0x58($s2)
    ctx->pc = 0x16c524u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x16c528: 0x864b0038  lh          $t3, 0x38($s2)
    ctx->pc = 0x16c528u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x16c52c: 0xc05d8b4  jal         func_1762D0
    ctx->pc = 0x16C52Cu;
    SET_GPR_U32(ctx, 31, 0x16C534u);
    ctx->pc = 0x16C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C52Cu;
    // 0x16c530: 0x2406ff66  addiu       $a2, $zero, -0x9A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762D0u, 0x16C52Cu, 0x16C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C534u;
label_16c534:
    // 0x16c534: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16c534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16c538: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16c538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16c53c: 0x8c29fcd0  lw          $t1, -0x330($at)
    ctx->pc = 0x16c53cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16c540: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16c540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16c544: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16c544u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16c548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c54c: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16c54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16c550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c554: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c554u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c558: 0xaf8991e0  sw          $t1, -0x6E20($gp)
    ctx->pc = 0x16c558u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 9));
    // 0x16c55c: 0x86490010  lh          $t1, 0x10($s2)
    ctx->pc = 0x16c55cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x16c560: 0x864a0074  lh          $t2, 0x74($s2)
    ctx->pc = 0x16c560u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x16c564: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x16C564u;
    SET_GPR_U32(ctx, 31, 0x16C56Cu);
    ctx->pc = 0x16C568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C564u;
    // 0x16c568: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x16C564u, 0x16C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C56Cu;
label_16c56c:
    // 0x16c56c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c570: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16c570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16c574: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c578: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c578u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c57c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x16c57cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16c580: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x16C580u;
    SET_GPR_U32(ctx, 31, 0x16C588u);
    ctx->pc = 0x16C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C580u;
    // 0x16c584: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x16C580u, 0x16C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C588u;
label_16c588:
    // 0x16c588: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x16c588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x16c58c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c590: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16c590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16c594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c598: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c598u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c59c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16c59cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16c5a0: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x16c5a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16c5a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x16c5a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5a8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16c5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16c5ac: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x16c5acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c5b0: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x16C5B0u;
    SET_GPR_U32(ctx, 31, 0x16C5B8u);
    ctx->pc = 0x16C5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C5B0u;
    // 0x16c5b4: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x16C5B0u, 0x16C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C5B8u;
label_16c5b8:
    // 0x16c5b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5bc: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16c5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16c5c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5c4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c5c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c5c8: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x16c5c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16c5cc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x16C5CCu;
    SET_GPR_U32(ctx, 31, 0x16C5D4u);
    ctx->pc = 0x16C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C5CCu;
    // 0x16c5d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x16C5CCu, 0x16C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C5D4u;
label_16c5d4:
    // 0x16c5d4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16c5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16c5d8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16c5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16c5dc: 0x2463f9e4  addiu       $v1, $v1, -0x61C
    ctx->pc = 0x16c5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965732));
    // 0x16c5e0: 0xa78491e4  sh          $a0, -0x6E1C($gp)
    ctx->pc = 0x16c5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 4));
    // 0x16c5e4: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16c5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16c5e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5ec: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x16c5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16c5f0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x16c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16c5f4: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16c5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16c5f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5fc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c5fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c600: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16c600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c604: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x16c604u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c608: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x16c608u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c60c: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x16c60cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16c610: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x16c610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x16c614: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x16c614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x16c618: 0xc05bc80  jal         func_16F200
    ctx->pc = 0x16C618u;
    SET_GPR_U32(ctx, 31, 0x16C620u);
    ctx->pc = 0x16C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C618u;
    // 0x16c61c: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F200u, 0x16C618u, 0x16C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C620u;
label_16c620:
    // 0x16c620: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c624: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16c624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c628: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16c62c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16c62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c630: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16C630u;
    {
        const bool branch_taken_0x16c630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C630u;
        // 0x16c634: 0xa78291e4  sh          $v0, -0x6E1C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c630) {
            ctx->pc = 0x16C660u;
            goto label_16c660;
        }
    }
    ctx->pc = 0x16C638u;
label_16c638:
    // 0x16c638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c63c: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x16c63cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x16c640: 0x8c47007c  lw          $a3, 0x7C($v0)
    ctx->pc = 0x16c640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x16c644: 0xc05b568  jal         func_16D5A0
    ctx->pc = 0x16C644u;
    SET_GPR_U32(ctx, 31, 0x16C64Cu);
    ctx->pc = 0x16C648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C644u;
    // 0x16c648: 0x240600d0  addiu       $a2, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5A0u, 0x16C644u, 0x16C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C64Cu;
label_16c64c:
    // 0x16c64c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c650: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x16c650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x16c654: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x16c654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x16c658: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x16c658u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c65c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16c65cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_16c660:
    // 0x16c660: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x16c660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x16c664: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x16c664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x16c668: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16c668u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16c66c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x16c66cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16c670: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x16C670u;
    {
        const bool branch_taken_0x16c670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C670u;
        // 0x16c674: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c670) {
            ctx->pc = 0x16C638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c638;
        }
    }
    ctx->pc = 0x16C678u;
    // 0x16c678: 0x8e420064  lw          $v0, 0x64($s2)
    ctx->pc = 0x16c678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x16c67c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16C67Cu;
    {
        const bool branch_taken_0x16c67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c67c) {
            ctx->pc = 0x16C6F4u;
            goto label_16c6f4;
        }
    }
    ctx->pc = 0x16C684u;
    // 0x16c684: 0x86490070  lh          $t1, 0x70($s2)
    ctx->pc = 0x16c684u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x16c688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c68c: 0x92480275  lbu         $t0, 0x275($s2)
    ctx->pc = 0x16c68cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 629)));
    // 0x16c690: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16c690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16c694: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16c694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16c698: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c698u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c69c: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16C69Cu;
    SET_GPR_U32(ctx, 31, 0x16C6A4u);
    ctx->pc = 0x16C6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C69Cu;
    // 0x16c6a0: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16C69Cu, 0x16C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6A4u;
label_16c6a4:
    // 0x16c6a4: 0x86490070  lh          $t1, 0x70($s2)
    ctx->pc = 0x16c6a4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x16c6a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c6ac: 0x92480275  lbu         $t0, 0x275($s2)
    ctx->pc = 0x16c6acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 629)));
    // 0x16c6b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16c6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16c6b4: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16c6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16c6b8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c6b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c6bc: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16C6BCu;
    SET_GPR_U32(ctx, 31, 0x16C6C4u);
    ctx->pc = 0x16C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C6BCu;
    // 0x16c6c0: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16C6BCu, 0x16C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6C4u;
label_16c6c4:
    // 0x16c6c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c6c8: 0x86420272  lh          $v0, 0x272($s2)
    ctx->pc = 0x16c6c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 626)));
    // 0x16c6cc: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16C6CCu;
    {
        const bool branch_taken_0x16c6cc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16c6cc) {
            ctx->pc = 0x16C6F4u;
            goto label_16c6f4;
        }
    }
    ctx->pc = 0x16C6D4u;
    // 0x16c6d4: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16C6D4u;
    SET_GPR_U32(ctx, 31, 0x16C6DCu);
    ctx->pc = 0x16C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C6D4u;
    // 0x16c6d8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16C6D4u, 0x16C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6DCu;
label_16c6dc:
    // 0x16c6dc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x16c6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16c6e0: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16c6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16c6e4: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x16c6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x16c6e8: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x16c6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x16c6ec: 0xc05e610  jal         func_179840
    ctx->pc = 0x16C6ECu;
    SET_GPR_U32(ctx, 31, 0x16C6F4u);
    ctx->pc = 0x16C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C6ECu;
    // 0x16c6f0: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16C6ECu, 0x16C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6F4u;
label_16c6f4:
    // 0x16c6f4: 0x92420274  lbu         $v0, 0x274($s2)
    ctx->pc = 0x16c6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 628)));
    // 0x16c6f8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16C6F8u;
    {
        const bool branch_taken_0x16c6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F8u;
        // 0x16c6fc: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6f8) {
            ctx->pc = 0x16C72Cu;
            goto label_16c72c;
        }
    }
    ctx->pc = 0x16C700u;
    // 0x16c700: 0x86490000  lh          $t1, 0x0($s2)
    ctx->pc = 0x16c700u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16c704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c708: 0x964b0020  lhu         $t3, 0x20($s2)
    ctx->pc = 0x16c708u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x16c70c: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x16c70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x16c710: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x16c710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x16c714: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c714u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c718: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16c718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16c71c: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16C71Cu;
    SET_GPR_U32(ctx, 31, 0x16C724u);
    ctx->pc = 0x16C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C71Cu;
    // 0x16c720: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16C71Cu, 0x16C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C724u;
label_16c724:
    // 0x16c724: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c728: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16c728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16c72c:
    // 0x16c72c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c730: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16c730u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c734: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16c734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16c738: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c73c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c740: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16c740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c744: 0x2405ff8a  addiu       $a1, $zero, -0x76
    ctx->pc = 0x16c744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x16c748: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c74c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x16c74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16c750: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16c750u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c754: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c754u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c758: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c75c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16c75cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16c760: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16c760u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c764: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c768: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16c768u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c76c: 0x86481284  lh          $t0, 0x1284($s2)
    ctx->pc = 0x16c76cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4740)));
    // 0x16c770: 0x86491286  lh          $t1, 0x1286($s2)
    ctx->pc = 0x16c770u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4742)));
    // 0x16c774: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16C774u;
    SET_GPR_U32(ctx, 31, 0x16C77Cu);
    ctx->pc = 0x16C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C774u;
    // 0x16c778: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16C774u, 0x16C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C77Cu;
label_16c77c:
    // 0x16c77c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c780: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16C780u;
    SET_GPR_U32(ctx, 31, 0x16C788u);
    ctx->pc = 0x16C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C780u;
    // 0x16c784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16C780u, 0x16C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C788u;
label_16c788:
    // 0x16c788: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x16c788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16c78c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16C78Cu;
    SET_GPR_U32(ctx, 31, 0x16C794u);
    ctx->pc = 0x16C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C78Cu;
    // 0x16c790: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16C78Cu, 0x16C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C794u;
label_16c794:
    // 0x16c794: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16c794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16c798: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16c798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16c79c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16c79cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16c7a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16c7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c7a4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16C7A4u;
    SET_GPR_U32(ctx, 31, 0x16C7ACu);
    ctx->pc = 0x16C7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7A4u;
    // 0x16c7a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16C7A4u, 0x16C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C7ACu;
label_16c7ac:
    // 0x16c7ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16c7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c7b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x16c7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16c7b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x16c7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16c7b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x16c7b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16c7bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x16c7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16c7c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x16c7c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16c7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x16C7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7C4u;
        // 0x16c7c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C7CCu;
    // 0x16c7cc: 0x0  nop
    ctx->pc = 0x16c7ccu;
    // NOP
    ctx->pc = 0x16c7d0u;
}
