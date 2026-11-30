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

// Function: sub_00198510
// Address: 0x198510 - 0x198890
void sub_00198510_0x198510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198510_0x198510");
#endif

    switch (ctx->pc) {
        case 0x198530u: goto label_198530;
        case 0x19853cu: goto label_19853c;
        case 0x19854cu: goto label_19854c;
        case 0x198554u: goto label_198554;
        case 0x198570u: goto label_198570;
        case 0x19862cu: goto label_19862c;
        case 0x198644u: goto label_198644;
        case 0x198680u: goto label_198680;
        case 0x1986ccu: goto label_1986cc;
        case 0x1986ecu: goto label_1986ec;
        case 0x198744u: goto label_198744;
        case 0x19874cu: goto label_19874c;
        case 0x198768u: goto label_198768;
        case 0x1987b8u: goto label_1987b8;
        case 0x198804u: goto label_198804;
        case 0x198850u: goto label_198850;
        case 0x19885cu: goto label_19885c;
        case 0x198870u: goto label_198870;
        default: break;
    }

    ctx->pc = 0x198510u;

    // 0x198510: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x198510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x198514: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x198514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x198518: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x198518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19851c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19851cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x198520: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x198520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x198524: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x198524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198528: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x198528u;
    SET_GPR_U32(ctx, 31, 0x198530u);
    ctx->pc = 0x19852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198528u;
    // 0x19852c: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x198528u, 0x198530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198530u;
label_198530:
    // 0x198530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x198530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198534: 0xc047600  jal         func_11D800
    ctx->pc = 0x198534u;
    SET_GPR_U32(ctx, 31, 0x19853Cu);
    ctx->pc = 0x198538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198534u;
    // 0x198538: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x198534u, 0x19853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19853Cu;
label_19853c:
    // 0x19853c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19853cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198540: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x198540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x198544: 0xc04760c  jal         func_11D830
    ctx->pc = 0x198544u;
    SET_GPR_U32(ctx, 31, 0x19854Cu);
    ctx->pc = 0x198548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198544u;
    // 0x198548: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x198544u, 0x19854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19854Cu;
label_19854c:
    // 0x19854c: 0xc046650  jal         func_119940
    ctx->pc = 0x19854Cu;
    SET_GPR_U32(ctx, 31, 0x198554u);
    ctx->pc = 0x198550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19854Cu;
    // 0x198550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19854Cu, 0x198554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198554u;
label_198554:
    // 0x198554: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x198554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x198558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19855c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19855cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198560: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x198560u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x198564: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x198564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x198568: 0xc047618  jal         func_11D860
    ctx->pc = 0x198568u;
    SET_GPR_U32(ctx, 31, 0x198570u);
    ctx->pc = 0x19856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198568u;
    // 0x19856c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x198568u, 0x198570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198570u;
label_198570:
    // 0x198570: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x198570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x198574: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198578: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x198578u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19857c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19857cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x198580: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198584: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x198584u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x198588: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x198588u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19858c: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19858cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x198590: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198594: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x198594u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x198598: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x198598u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19859c: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19859cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x1985a0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1985a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1985a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1985a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1985a8: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x1985a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1985ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1985acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1985b0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1985b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1985b4: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x1985b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1985b8: 0x8e4d002c  lw          $t5, 0x2C($s2)
    ctx->pc = 0x1985b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1985bc: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x1985bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x1985c0: 0xddac0000  ld          $t4, 0x0($t5)
    ctx->pc = 0x1985c0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1985c4: 0xdda90008  ld          $t1, 0x8($t5)
    ctx->pc = 0x1985c4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1985c8: 0xdda80010  ld          $t0, 0x10($t5)
    ctx->pc = 0x1985c8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1985cc: 0xdda30018  ld          $v1, 0x18($t5)
    ctx->pc = 0x1985ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1985d0: 0xfc4c0000  sd          $t4, 0x0($v0)
    ctx->pc = 0x1985d0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 12));
    // 0x1985d4: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x1985d4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x1985d8: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x1985d8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x1985dc: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x1985dcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x1985e0: 0xddac0020  ld          $t4, 0x20($t5)
    ctx->pc = 0x1985e0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x1985e4: 0xdda90028  ld          $t1, 0x28($t5)
    ctx->pc = 0x1985e4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x1985e8: 0xdda80030  ld          $t0, 0x30($t5)
    ctx->pc = 0x1985e8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x1985ec: 0xdda30038  ld          $v1, 0x38($t5)
    ctx->pc = 0x1985ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x1985f0: 0xfc4c0020  sd          $t4, 0x20($v0)
    ctx->pc = 0x1985f0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 12));
    // 0x1985f4: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x1985f4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x1985f8: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x1985f8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x1985fc: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x1985fcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x198600: 0xdda80040  ld          $t0, 0x40($t5)
    ctx->pc = 0x198600u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x198604: 0xdda30048  ld          $v1, 0x48($t5)
    ctx->pc = 0x198604u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x198608: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x198608u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x19860c: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19860cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x198610: 0x86480030  lh          $t0, 0x30($s2)
    ctx->pc = 0x198610u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x198614: 0x86490032  lh          $t1, 0x32($s2)
    ctx->pc = 0x198614u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 50)));
    // 0x198618: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x198618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x19861c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19861cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x198620: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x198620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x198624: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x198624u;
    SET_GPR_U32(ctx, 31, 0x19862Cu);
    ctx->pc = 0x198628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198624u;
    // 0x198628: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x198624u, 0x19862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19862Cu;
label_19862c:
    // 0x19862c: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x19862cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x198630: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x198630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198634: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x198634u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x198638: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x198638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19863c: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x19863cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x198640: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x198640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
label_198644:
    // 0x198644: 0x86430036  lh          $v1, 0x36($s2)
    ctx->pc = 0x198644u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x198648: 0x1470000d  bne         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x198648u;
    {
        const bool branch_taken_0x198648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x19864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198648u;
        // 0x19864c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198648) {
            ctx->pc = 0x198680u;
            goto label_198680;
        }
    }
    ctx->pc = 0x198650u;
    // 0x198650: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198654: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x198654u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x198658: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x198658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19865c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19865cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198660: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x198660u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x198664: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198668: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x198668u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19866c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19866cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198670: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x198670u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x198674: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198678: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x198678u;
    {
        const bool branch_taken_0x198678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198678u;
        // 0x19867c: 0xa024d93b  sb          $a0, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198678) {
            ctx->pc = 0x1986B4u;
            goto label_1986b4;
        }
    }
    ctx->pc = 0x198680u;
label_198680:
    // 0x198680: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x198680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x198684: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198688: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x198688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19868c: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x19868cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x198690: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198694: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x198694u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x198698: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x198698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19869c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19869cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1986a0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1986a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1986a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1986a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1986a8: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x1986a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1986ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1986acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1986b0: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x1986b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
label_1986b4:
    // 0x1986b4: 0x0  nop
    ctx->pc = 0x1986b4u;
    // NOP
    // 0x1986b8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1986b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1986bc: 0x24630970  addiu       $v1, $v1, 0x970
    ctx->pc = 0x1986bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2416));
    // 0x1986c0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1986c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1986c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1986C4u;
    {
        const bool branch_taken_0x1986c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1986C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1986C4u;
        // 0x1986c8: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1986c4) {
            ctx->pc = 0x1986F0u;
            goto label_1986f0;
        }
    }
    ctx->pc = 0x1986CCu;
label_1986cc:
    // 0x1986cc: 0x0  nop
    ctx->pc = 0x1986ccu;
    // NOP
    // 0x1986d0: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x1986d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1986d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1986d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1986d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1986dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986e0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1986e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1986e4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1986E4u;
    SET_GPR_U32(ctx, 31, 0x1986ECu);
    ctx->pc = 0x1986E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1986E4u;
    // 0x1986e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1986E4u, 0x1986ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1986ECu;
label_1986ec:
    // 0x1986ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1986ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1986f0:
    // 0x1986f0: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1986f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1986f4: 0x288300ff  slti        $v1, $a0, 0xFF
    ctx->pc = 0x1986f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1986f8: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1986F8u;
    {
        const bool branch_taken_0x1986f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1986f8) {
            ctx->pc = 0x1986CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1986cc;
        }
    }
    ctx->pc = 0x198700u;
    // 0x198700: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x198700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x198704: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x198704u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x198708: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x198708u;
    {
        const bool branch_taken_0x198708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198708u;
        // 0x19870c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198708) {
            ctx->pc = 0x198644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198644;
        }
    }
    ctx->pc = 0x198710u;
    // 0x198710: 0x86430034  lh          $v1, 0x34($s2)
    ctx->pc = 0x198710u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x198714: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x198714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x198718: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x198718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x19871c: 0x84630038  lh          $v1, 0x38($v1)
    ctx->pc = 0x19871cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x198720: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x198720u;
    {
        const bool branch_taken_0x198720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198720) {
            ctx->pc = 0x19874Cu;
            goto label_19874c;
        }
    }
    ctx->pc = 0x198728u;
    // 0x198728: 0x86440036  lh          $a0, 0x36($s2)
    ctx->pc = 0x198728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x19872c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19872cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198730: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198730u;
    {
        const bool branch_taken_0x198730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x198734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198730u;
        // 0x198734: 0x6406006c  daddiu      $a2, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198730) {
            ctx->pc = 0x198744u;
            goto label_198744;
        }
    }
    ctx->pc = 0x198738u;
    // 0x198738: 0x64060080  daddiu      $a2, $zero, 0x80
    ctx->pc = 0x198738u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x19873c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19873Cu;
    {
        const bool branch_taken_0x19873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19873Cu;
        // 0x198740: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19873c) {
            ctx->pc = 0x19876Cu;
            goto label_19876c;
        }
    }
    ctx->pc = 0x198744u;
label_198744:
    // 0x198744: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x198744u;
    {
        const bool branch_taken_0x198744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198744u;
        // 0x198748: 0x64100050  daddiu      $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198744) {
            ctx->pc = 0x19876Cu;
            goto label_19876c;
        }
    }
    ctx->pc = 0x19874Cu;
label_19874c:
    // 0x19874c: 0x86440036  lh          $a0, 0x36($s2)
    ctx->pc = 0x19874cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x198750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x198750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198754: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198754u;
    {
        const bool branch_taken_0x198754 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x198758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198754u;
        // 0x198758: 0x64060050  daddiu      $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198754) {
            ctx->pc = 0x198768u;
            goto label_198768;
        }
    }
    ctx->pc = 0x19875Cu;
    // 0x19875c: 0x64060050  daddiu      $a2, $zero, 0x50
    ctx->pc = 0x19875cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
    // 0x198760: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x198760u;
    {
        const bool branch_taken_0x198760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198760u;
        // 0x198764: 0x64100080  daddiu      $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198760) {
            ctx->pc = 0x19876Cu;
            goto label_19876c;
        }
    }
    ctx->pc = 0x198768u;
label_198768:
    // 0x198768: 0x6410006c  daddiu      $s0, $zero, 0x6C
    ctx->pc = 0x198768u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
label_19876c:
    // 0x19876c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19876cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198770: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x198770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x198774: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x198774u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x198778: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x198778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19877c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19877cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198784: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x198784u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x198788: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x198788u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19878c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19878cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x198790: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198794: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x198794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x198798: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x198798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19879c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19879cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1987a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987a4: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x1987a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1987a8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1987a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987ac: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x1987acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1987b0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1987B0u;
    SET_GPR_U32(ctx, 31, 0x1987B8u);
    ctx->pc = 0x1987B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1987B0u;
    // 0x1987b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1987B0u, 0x1987B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1987B8u;
label_1987b8:
    // 0x1987b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1987b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987bc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1987bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1987c0: 0xa030d938  sb          $s0, -0x26C8($at)
    ctx->pc = 0x1987c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1987c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1987c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1987c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1987ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987d0: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1987d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1987d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1987d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1987d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1987dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1987dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987e0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1987e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1987e4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1987e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1987e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1987e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987ec: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1987ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1987f0: 0xa030d939  sb          $s0, -0x26C7($at)
    ctx->pc = 0x1987f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1987f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1987f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1987f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1987fc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1987FCu;
    SET_GPR_U32(ctx, 31, 0x198804u);
    ctx->pc = 0x198800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1987FCu;
    // 0x198800: 0xa030d93a  sb          $s0, -0x26C6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1987FCu, 0x198804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198804u;
label_198804:
    // 0x198804: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x198804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x198808: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19880c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19880cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x198810: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x198810u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x198814: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198818: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x198818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19881c: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x19881cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x198820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198824: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198828: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x198828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19882c: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x19882cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x198830: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x198830u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x198834: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x198834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198838: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x198838u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19883c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19883cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x198840: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x198840u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x198844: 0x86490034  lh          $t1, 0x34($s2)
    ctx->pc = 0x198844u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x198848: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x198848u;
    SET_GPR_U32(ctx, 31, 0x198850u);
    ctx->pc = 0x19884Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198848u;
    // 0x19884c: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x198848u, 0x198850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198850u;
label_198850:
    // 0x198850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198854: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x198854u;
    SET_GPR_U32(ctx, 31, 0x19885Cu);
    ctx->pc = 0x198858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198854u;
    // 0x198858: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x198854u, 0x19885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19885Cu;
label_19885c:
    // 0x19885c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19885cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x198860: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x198860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x198864: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x198864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198868: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x198868u;
    SET_GPR_U32(ctx, 31, 0x198870u);
    ctx->pc = 0x19886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198868u;
    // 0x19886c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x198868u, 0x198870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198870u;
label_198870:
    // 0x198870: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x198870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198874: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x198874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x198878: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x198878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19887c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19887cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198880: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x198880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x198884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198888: 0x3e00008  jr          $ra
    ctx->pc = 0x198888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198888u;
        // 0x19888c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198890u;
}
