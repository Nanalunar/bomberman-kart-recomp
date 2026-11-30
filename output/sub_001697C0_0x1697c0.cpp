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

// Function: sub_001697C0
// Address: 0x1697c0 - 0x169ca0
void sub_001697C0_0x1697c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001697C0_0x1697c0");
#endif

    switch (ctx->pc) {
        case 0x1697f4u: goto label_1697f4;
        case 0x169800u: goto label_169800;
        case 0x169810u: goto label_169810;
        case 0x169818u: goto label_169818;
        case 0x169834u: goto label_169834;
        case 0x1698ccu: goto label_1698cc;
        case 0x169904u: goto label_169904;
        case 0x16992cu: goto label_16992c;
        case 0x169948u: goto label_169948;
        case 0x169978u: goto label_169978;
        case 0x169994u: goto label_169994;
        case 0x1699c4u: goto label_1699c4;
        case 0x169a0cu: goto label_169a0c;
        case 0x169a48u: goto label_169a48;
        case 0x169a6cu: goto label_169a6c;
        case 0x169ac8u: goto label_169ac8;
        case 0x169af0u: goto label_169af0;
        case 0x169b08u: goto label_169b08;
        case 0x169b10u: goto label_169b10;
        case 0x169b18u: goto label_169b18;
        case 0x169b30u: goto label_169b30;
        case 0x169b3cu: goto label_169b3c;
        case 0x169b60u: goto label_169b60;
        case 0x169b68u: goto label_169b68;
        case 0x169b80u: goto label_169b80;
        case 0x169be0u: goto label_169be0;
        case 0x169c38u: goto label_169c38;
        case 0x169c44u: goto label_169c44;
        case 0x169c50u: goto label_169c50;
        case 0x169c68u: goto label_169c68;
        default: break;
    }

    ctx->pc = 0x1697c0u;

    // 0x1697c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1697c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1697c4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1697c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1697c8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1697c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1697cc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1697ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1697d0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1697d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1697d4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1697d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1697d8: 0x3c14002c  lui         $s4, 0x2C
    ctx->pc = 0x1697d8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)44 << 16));
    // 0x1697dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1697dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1697e0: 0x2694fa00  addiu       $s4, $s4, -0x600
    ctx->pc = 0x1697e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965760));
    // 0x1697e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1697e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1697e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1697e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1697ec: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1697ECu;
    SET_GPR_U32(ctx, 31, 0x1697F4u);
    ctx->pc = 0x1697F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1697ECu;
    // 0x1697f0: 0x7fb00030  sq          $s0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1697ECu, 0x1697F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1697F4u;
label_1697f4:
    // 0x1697f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1697f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1697f8: 0xc047600  jal         func_11D800
    ctx->pc = 0x1697F8u;
    SET_GPR_U32(ctx, 31, 0x169800u);
    ctx->pc = 0x1697FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1697F8u;
    // 0x1697fc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1697F8u, 0x169800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169800u;
label_169800:
    // 0x169800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169804: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x169804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x169808: 0xc04760c  jal         func_11D830
    ctx->pc = 0x169808u;
    SET_GPR_U32(ctx, 31, 0x169810u);
    ctx->pc = 0x16980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169808u;
    // 0x16980c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x169808u, 0x169810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169810u;
label_169810:
    // 0x169810: 0xc046650  jal         func_119940
    ctx->pc = 0x169810u;
    SET_GPR_U32(ctx, 31, 0x169818u);
    ctx->pc = 0x169814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169810u;
    // 0x169814: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x169810u, 0x169818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169818u;
label_169818:
    // 0x169818: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x169818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16981c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16981cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169824: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x169824u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x169828: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x169828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16982c: 0xc047618  jal         func_11D860
    ctx->pc = 0x16982Cu;
    SET_GPR_U32(ctx, 31, 0x169834u);
    ctx->pc = 0x169830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16982Cu;
    // 0x169830: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16982Cu, 0x169834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169834u;
label_169834:
    // 0x169834: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x169834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x169838: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x169838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16983c: 0x8424fd0c  lh          $a0, -0x2F4($at)
    ctx->pc = 0x16983cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x2BFD0Cu));
    // 0x169840: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x169840u;
    {
        const bool branch_taken_0x169840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x169844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169840u;
        // 0x169844: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169840) {
            ctx->pc = 0x16984Cu;
            goto label_16984c;
        }
    }
    ctx->pc = 0x169848u;
    // 0x169848: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x169848u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16984c:
    // 0x16984c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16984cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x169850: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169854: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x169854u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x169858: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16985c: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16985cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169860: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x169860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x169864: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169868: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169868u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16986c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16986cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x169870: 0x2405ff04  addiu       $a1, $zero, -0xFC
    ctx->pc = 0x169870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967044));
    // 0x169874: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169878: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x169878u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16987c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16987cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169880: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x169880u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x169884: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169888: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x169888u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16988c: 0x86220044  lh          $v0, 0x44($s1)
    ctx->pc = 0x16988cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x169890: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x169890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x169894: 0x8622005c  lh          $v0, 0x5C($s1)
    ctx->pc = 0x169894u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x169898: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x169898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16989c: 0x92220277  lbu         $v0, 0x277($s1)
    ctx->pc = 0x16989cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 631)));
    // 0x1698a0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1698a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1698a4: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1698a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1698a8: 0x86220060  lh          $v0, 0x60($s1)
    ctx->pc = 0x1698a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x1698ac: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x1698acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x1698b0: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1698b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1698b4: 0x86280034  lh          $t0, 0x34($s1)
    ctx->pc = 0x1698b4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1698b8: 0x86290040  lh          $t1, 0x40($s1)
    ctx->pc = 0x1698b8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1698bc: 0x862a0058  lh          $t2, 0x58($s1)
    ctx->pc = 0x1698bcu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1698c0: 0x862b0038  lh          $t3, 0x38($s1)
    ctx->pc = 0x1698c0u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1698c4: 0xc05d8b4  jal         func_1762D0
    ctx->pc = 0x1698C4u;
    SET_GPR_U32(ctx, 31, 0x1698CCu);
    ctx->pc = 0x1698C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1698C4u;
    // 0x1698c8: 0x2406ff66  addiu       $a2, $zero, -0x9A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762D0u, 0x1698C4u, 0x1698CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1698CCu;
label_1698cc:
    // 0x1698cc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1698ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1698d0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1698d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1698d4: 0x8c29fcd0  lw          $t1, -0x330($at)
    ctx->pc = 0x1698d4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x1698d8: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x1698d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x1698dc: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x1698dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x1698e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1698e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1698e4: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x1698e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x1698e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1698e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1698ec: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1698ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1698f0: 0xaf8991e0  sw          $t1, -0x6E20($gp)
    ctx->pc = 0x1698f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 9));
    // 0x1698f4: 0x86290010  lh          $t1, 0x10($s1)
    ctx->pc = 0x1698f4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1698f8: 0x862a0074  lh          $t2, 0x74($s1)
    ctx->pc = 0x1698f8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x1698fc: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x1698FCu;
    SET_GPR_U32(ctx, 31, 0x169904u);
    ctx->pc = 0x169900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1698FCu;
    // 0x169900: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x1698FCu, 0x169904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169904u;
label_169904:
    // 0x169904: 0x92230274  lbu         $v1, 0x274($s1)
    ctx->pc = 0x169904u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 628)));
    // 0x169908: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x169908u;
    {
        const bool branch_taken_0x169908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169908u;
        // 0x16990c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169908) {
            ctx->pc = 0x169930u;
            goto label_169930;
        }
    }
    ctx->pc = 0x169910u;
    // 0x169910: 0xc62c00dc  lwc1        $f12, 0xDC($s1)
    ctx->pc = 0x169910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x169914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16991c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16991cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169920: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169920u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169924: 0xc05d998  jal         func_176660
    ctx->pc = 0x169924u;
    SET_GPR_U32(ctx, 31, 0x16992Cu);
    ctx->pc = 0x169928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169924u;
    // 0x169928: 0x24081000  addiu       $t0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176660u, 0x169924u, 0x16992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16992Cu;
label_16992c:
    // 0x16992c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16992cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_169930:
    // 0x169930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169938: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169938u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16993c: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x16993cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x169940: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x169940u;
    SET_GPR_U32(ctx, 31, 0x169948u);
    ctx->pc = 0x169944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169940u;
    // 0x169944: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x169940u, 0x169948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169948u;
label_169948:
    // 0x169948: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x169948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x16994c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16994cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169954: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169958: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169958u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16995c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16995cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169960: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x169960u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x169964: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x169964u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169968: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x169968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16996c: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x16996cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169970: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x169970u;
    SET_GPR_U32(ctx, 31, 0x169978u);
    ctx->pc = 0x169974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169970u;
    // 0x169974: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x169970u, 0x169978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169978u;
label_169978:
    // 0x169978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16997c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16997cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169984: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169984u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169988: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x169988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16998c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x16998Cu;
    SET_GPR_U32(ctx, 31, 0x169994u);
    ctx->pc = 0x169990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16998Cu;
    // 0x169990: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x16998Cu, 0x169994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169994u;
label_169994:
    // 0x169994: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x169994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x169998: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16999c: 0x2463f9e4  addiu       $v1, $v1, -0x61C
    ctx->pc = 0x16999cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965732));
    // 0x1699a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1699a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1699a4: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x1699a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x1699a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1699a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1699ac: 0x8629001c  lh          $t1, 0x1C($s1)
    ctx->pc = 0x1699acu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1699b0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1699b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1699b4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1699b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1699b8: 0x240a0013  addiu       $t2, $zero, 0x13
    ctx->pc = 0x1699b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1699bc: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x1699BCu;
    SET_GPR_U32(ctx, 31, 0x1699C4u);
    ctx->pc = 0x1699C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1699BCu;
    // 0x1699c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x1699BCu, 0x1699C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1699C4u;
label_1699c4:
    // 0x1699c4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1699c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1699c8: 0x8e8402f0  lw          $a0, 0x2F0($s4)
    ctx->pc = 0x1699c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 752)));
    // 0x1699cc: 0x8c23fcd0  lw          $v1, -0x330($at)
    ctx->pc = 0x1699ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x1699d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1699d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1699d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1699d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1699d8: 0xaf8491dc  sw          $a0, -0x6E24($gp)
    ctx->pc = 0x1699d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 4));
    // 0x1699dc: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x1699dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x1699e0: 0x8683030c  lh          $v1, 0x30C($s4)
    ctx->pc = 0x1699e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 780)));
    // 0x1699e4: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1699E4u;
    {
        const bool branch_taken_0x1699e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1699e4) {
            ctx->pc = 0x169A84u;
            goto label_169a84;
        }
    }
    ctx->pc = 0x1699ECu;
    // 0x1699ec: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1699ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1699f0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1699f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1699f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1699f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1699f8: 0x24120040  addiu       $s2, $zero, 0x40
    ctx->pc = 0x1699f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1699fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1699fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169a00: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x169a00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169a04: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x169a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x169a08: 0x43b00a  movz        $s6, $v0, $v1
    ctx->pc = 0x169a08u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
label_169a0c:
    // 0x169a0c: 0x2351821  addu        $v1, $s1, $s5
    ctx->pc = 0x169a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x169a10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x169a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x169a14: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x169a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x169a18: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x169A18u;
    {
        const bool branch_taken_0x169a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x169A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A18u;
        // 0x169a1c: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169a18) {
            ctx->pc = 0x169A70u;
            goto label_169a70;
        }
    }
    ctx->pc = 0x169A20u;
    // 0x169a20: 0x12343c  dsll32      $a2, $s2, 16
    ctx->pc = 0x169a20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 16));
    // 0x169a24: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x169a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x169a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169a2c: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x169a2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169a30: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x169a30u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x169a34: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x169a34u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x169a38: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x169a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x169a3c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169a3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169a40: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x169A40u;
    SET_GPR_U32(ctx, 31, 0x169A48u);
    ctx->pc = 0x169A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169A40u;
    // 0x169a44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x169A40u, 0x169A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A48u;
label_169a48:
    // 0x169a48: 0x12343c  dsll32      $a2, $s2, 16
    ctx->pc = 0x169a48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 16));
    // 0x169a4c: 0x134c3c  dsll32      $t1, $s3, 16
    ctx->pc = 0x169a4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) << (32 + 16));
    // 0x169a50: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x169a50u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x169a54: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x169a54u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x169a58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169a5c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x169a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x169a60: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169a60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169a64: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x169A64u;
    SET_GPR_U32(ctx, 31, 0x169A6Cu);
    ctx->pc = 0x169A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169A64u;
    // 0x169a68: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x169A64u, 0x169A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A6Cu;
label_169a6c:
    // 0x169a6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x169a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_169a70:
    // 0x169a70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x169a70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x169a74: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x169a74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x169a78: 0x26520030  addiu       $s2, $s2, 0x30
    ctx->pc = 0x169a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x169a7c: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x169A7Cu;
    {
        const bool branch_taken_0x169a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A7Cu;
        // 0x169a80: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169a7c) {
            ctx->pc = 0x169A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169a0c;
        }
    }
    ctx->pc = 0x169A84u;
label_169a84:
    // 0x169a84: 0x0  nop
    ctx->pc = 0x169a84u;
    // NOP
    // 0x169a88: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x169a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x169a8c: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x169A8Cu;
    {
        const bool branch_taken_0x169a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A8Cu;
        // 0x169a90: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169a8c) {
            ctx->pc = 0x169BE8u;
            goto label_169be8;
        }
    }
    ctx->pc = 0x169A94u;
    // 0x169a94: 0x92220275  lbu         $v0, 0x275($s1)
    ctx->pc = 0x169a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x169a98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169a9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169aa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169aa4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169aa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169aa8: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x169aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x169aac: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x169aacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x169ab0: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x169ab0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x169ab4: 0x240b0011  addiu       $t3, $zero, 0x11
    ctx->pc = 0x169ab4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x169ab8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x169ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x169abc: 0x86220070  lh          $v0, 0x70($s1)
    ctx->pc = 0x169abcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x169ac0: 0xc05de2c  jal         func_1778B0
    ctx->pc = 0x169AC0u;
    SET_GPR_U32(ctx, 31, 0x169AC8u);
    ctx->pc = 0x169AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169AC0u;
    // 0x169ac4: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1778B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1778B0u, 0x169AC0u, 0x169AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169AC8u;
label_169ac8:
    // 0x169ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x169ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169acc: 0x86220272  lh          $v0, 0x272($s1)
    ctx->pc = 0x169accu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 626)));
    // 0x169ad0: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x169AD0u;
    {
        const bool branch_taken_0x169ad0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x169AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169AD0u;
        // 0x169ad4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169ad0) {
            ctx->pc = 0x169B34u;
            goto label_169b34;
        }
    }
    ctx->pc = 0x169AD8u;
    // 0x169ad8: 0x8683030c  lh          $v1, 0x30C($s4)
    ctx->pc = 0x169ad8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 780)));
    // 0x169adc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x169adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169ae0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x169AE0u;
    {
        const bool branch_taken_0x169ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x169ae0) {
            ctx->pc = 0x169B10u;
            goto label_169b10;
        }
    }
    ctx->pc = 0x169AE8u;
    // 0x169ae8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x169AE8u;
    SET_GPR_U32(ctx, 31, 0x169AF0u);
    ctx->pc = 0x169AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169AE8u;
    // 0x169aec: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x169AE8u, 0x169AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169AF0u;
label_169af0:
    // 0x169af0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x169af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x169af4: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x169af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x169af8: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x169af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x169afc: 0x2406ffb0  addiu       $a2, $zero, -0x50
    ctx->pc = 0x169afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x169b00: 0xc05e610  jal         func_179840
    ctx->pc = 0x169B00u;
    SET_GPR_U32(ctx, 31, 0x169B08u);
    ctx->pc = 0x169B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B00u;
    // 0x169b04: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x169B00u, 0x169B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B08u;
label_169b08:
    // 0x169b08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x169B08u;
    {
        const bool branch_taken_0x169b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169b08) {
            ctx->pc = 0x169B30u;
            goto label_169b30;
        }
    }
    ctx->pc = 0x169B10u;
label_169b10:
    // 0x169b10: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x169B10u;
    SET_GPR_U32(ctx, 31, 0x169B18u);
    ctx->pc = 0x169B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B10u;
    // 0x169b14: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x169B10u, 0x169B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B18u;
label_169b18:
    // 0x169b18: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x169b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x169b1c: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x169b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x169b20: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x169b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x169b24: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x169b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169b28: 0xc05e610  jal         func_179840
    ctx->pc = 0x169B28u;
    SET_GPR_U32(ctx, 31, 0x169B30u);
    ctx->pc = 0x169B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B28u;
    // 0x169b2c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x169B28u, 0x169B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B30u;
label_169b30:
    // 0x169b30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x169b30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_169b34:
    // 0x169b34: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x169B34u;
    {
        const bool branch_taken_0x169b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169B34u;
        // 0x169b38: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169b34) {
            ctx->pc = 0x169B90u;
            goto label_169b90;
        }
    }
    ctx->pc = 0x169B3Cu;
label_169b3c:
    // 0x169b3c: 0x8683030c  lh          $v1, 0x30C($s4)
    ctx->pc = 0x169b3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 780)));
    // 0x169b40: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x169b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169b44: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x169B44u;
    {
        const bool branch_taken_0x169b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x169B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169B44u;
        // 0x169b48: 0x2321021  addu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169b44) {
            ctx->pc = 0x169B68u;
            goto label_169b68;
        }
    }
    ctx->pc = 0x169B4Cu;
    // 0x169b4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169b50: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x169b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x169b54: 0x8c47007c  lw          $a3, 0x7C($v0)
    ctx->pc = 0x169b54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x169b58: 0xc05b568  jal         func_16D5A0
    ctx->pc = 0x169B58u;
    SET_GPR_U32(ctx, 31, 0x169B60u);
    ctx->pc = 0x169B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B58u;
    // 0x169b5c: 0x240600d0  addiu       $a2, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5A0u, 0x169B58u, 0x169B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B60u;
label_169b60:
    // 0x169b60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x169B60u;
    {
        const bool branch_taken_0x169b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169B60u;
        // 0x169b64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169b60) {
            ctx->pc = 0x169B84u;
            goto label_169b84;
        }
    }
    ctx->pc = 0x169B68u;
label_169b68:
    // 0x169b68: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x169b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x169b6c: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x169b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x169b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169b74: 0x8c47007c  lw          $a3, 0x7C($v0)
    ctx->pc = 0x169b74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x169b78: 0xc05b568  jal         func_16D5A0
    ctx->pc = 0x169B78u;
    SET_GPR_U32(ctx, 31, 0x169B80u);
    ctx->pc = 0x169B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B78u;
    // 0x169b7c: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5A0u, 0x169B78u, 0x169B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B80u;
label_169b80:
    // 0x169b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x169b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_169b84:
    // 0x169b84: 0x0  nop
    ctx->pc = 0x169b84u;
    // NOP
    // 0x169b88: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x169b88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x169b8c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x169b8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_169b90:
    // 0x169b90: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x169b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x169b94: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x169b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x169b98: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x169B98u;
    {
        const bool branch_taken_0x169b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169b98) {
            ctx->pc = 0x169B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169b3c;
        }
    }
    ctx->pc = 0x169BA0u;
    // 0x169ba0: 0x92220274  lbu         $v0, 0x274($s1)
    ctx->pc = 0x169ba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 628)));
    // 0x169ba4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x169BA4u;
    {
        const bool branch_taken_0x169ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x169ba4) {
            ctx->pc = 0x169BE4u;
            goto label_169be4;
        }
    }
    ctx->pc = 0x169BACu;
    // 0x169bac: 0x8683030c  lh          $v1, 0x30C($s4)
    ctx->pc = 0x169bacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 780)));
    // 0x169bb0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x169bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169bb4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x169BB4u;
    {
        const bool branch_taken_0x169bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x169bb4) {
            ctx->pc = 0x169BE4u;
            goto label_169be4;
        }
    }
    ctx->pc = 0x169BBCu;
    // 0x169bbc: 0x86290000  lh          $t1, 0x0($s1)
    ctx->pc = 0x169bbcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x169bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169bc4: 0x962b0020  lhu         $t3, 0x20($s1)
    ctx->pc = 0x169bc4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x169bc8: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x169bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x169bcc: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x169bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x169bd0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169bd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169bd4: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x169bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x169bd8: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x169BD8u;
    SET_GPR_U32(ctx, 31, 0x169BE0u);
    ctx->pc = 0x169BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169BD8u;
    // 0x169bdc: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x169BD8u, 0x169BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169BE0u;
label_169be0:
    // 0x169be0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x169be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_169be4:
    // 0x169be4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x169be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_169be8:
    // 0x169be8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169bec: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x169becu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169bf0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x169bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x169bf4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169bfc: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x169bfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x169c00: 0x2405ff2c  addiu       $a1, $zero, -0xD4
    ctx->pc = 0x169c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967084));
    // 0x169c04: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169c08: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x169c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x169c0c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x169c0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x169c10: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169c10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169c14: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169c18: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x169c18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x169c1c: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x169c1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x169c20: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169c24: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x169c24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x169c28: 0x86281284  lh          $t0, 0x1284($s1)
    ctx->pc = 0x169c28u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4740)));
    // 0x169c2c: 0x86291286  lh          $t1, 0x1286($s1)
    ctx->pc = 0x169c2cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4742)));
    // 0x169c30: 0xc05e304  jal         func_178C10
    ctx->pc = 0x169C30u;
    SET_GPR_U32(ctx, 31, 0x169C38u);
    ctx->pc = 0x169C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169C30u;
    // 0x169c34: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x169C30u, 0x169C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C38u;
label_169c38:
    // 0x169c38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x169c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c3c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x169C3Cu;
    SET_GPR_U32(ctx, 31, 0x169C44u);
    ctx->pc = 0x169C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169C3Cu;
    // 0x169c40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x169C3Cu, 0x169C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C44u;
label_169c44:
    // 0x169c44: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x169c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x169c48: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x169C48u;
    SET_GPR_U32(ctx, 31, 0x169C50u);
    ctx->pc = 0x169C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169C48u;
    // 0x169c4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x169C48u, 0x169C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C50u;
label_169c50:
    // 0x169c50: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x169c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x169c54: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x169c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169c58: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x169c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169c5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x169c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c60: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x169C60u;
    SET_GPR_U32(ctx, 31, 0x169C68u);
    ctx->pc = 0x169C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169C60u;
    // 0x169c64: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x169C60u, 0x169C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C68u;
label_169c68:
    // 0x169c68: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x169c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c6c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x169c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x169c70: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x169c70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x169c74: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x169c74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169c78: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x169c78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x169c7c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x169c7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x169c80: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x169c80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x169c84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x169c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x169c88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x169c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x169c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x169C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C8Cu;
        // 0x169c90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169C94u;
    // 0x169c94: 0x0  nop
    ctx->pc = 0x169c94u;
    // NOP
    // 0x169c98: 0x0  nop
    ctx->pc = 0x169c98u;
    // NOP
    // 0x169c9c: 0x0  nop
    ctx->pc = 0x169c9cu;
    // NOP
    ctx->pc = 0x169ca0u;
}
