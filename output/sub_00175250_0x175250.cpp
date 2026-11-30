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

// Function: sub_00175250
// Address: 0x175250 - 0x175480
void sub_00175250_0x175250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175250_0x175250");
#endif

    switch (ctx->pc) {
        case 0x175268u: goto label_175268;
        case 0x175274u: goto label_175274;
        case 0x175284u: goto label_175284;
        case 0x17528cu: goto label_17528c;
        case 0x1752a8u: goto label_1752a8;
        case 0x175318u: goto label_175318;
        case 0x175388u: goto label_175388;
        case 0x1753d4u: goto label_1753d4;
        case 0x17543cu: goto label_17543c;
        case 0x17544cu: goto label_17544c;
        case 0x175460u: goto label_175460;
        default: break;
    }

    ctx->pc = 0x175250u;

    // 0x175250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x175250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x175254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x175254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x175258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x175258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17525c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17525cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175260: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x175260u;
    SET_GPR_U32(ctx, 31, 0x175268u);
    ctx->pc = 0x175264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175260u;
    // 0x175264: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x175260u, 0x175268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175268u;
label_175268:
    // 0x175268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17526c: 0xc047600  jal         func_11D800
    ctx->pc = 0x17526Cu;
    SET_GPR_U32(ctx, 31, 0x175274u);
    ctx->pc = 0x175270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17526Cu;
    // 0x175270: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x17526Cu, 0x175274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175274u;
label_175274:
    // 0x175274: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175278: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x175278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x17527c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x17527Cu;
    SET_GPR_U32(ctx, 31, 0x175284u);
    ctx->pc = 0x175280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17527Cu;
    // 0x175280: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x17527Cu, 0x175284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175284u;
label_175284:
    // 0x175284: 0xc046650  jal         func_119940
    ctx->pc = 0x175284u;
    SET_GPR_U32(ctx, 31, 0x17528Cu);
    ctx->pc = 0x175288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175284u;
    // 0x175288: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x175284u, 0x17528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17528Cu;
label_17528c:
    // 0x17528c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x17528cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x175290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x175290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175298: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x175298u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x17529c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x17529cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1752a0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1752A0u;
    SET_GPR_U32(ctx, 31, 0x1752A8u);
    ctx->pc = 0x1752A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1752A0u;
    // 0x1752a4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1752A0u, 0x1752A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1752A8u;
label_1752a8:
    // 0x1752a8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1752a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1752ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1752acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1752b0: 0x8c24fcd0  lw          $a0, -0x330($at)
    ctx->pc = 0x1752b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x1752b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1752b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1752b8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1752b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1752bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1752bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1752c0: 0xaf8491e0  sw          $a0, -0x6E20($gp)
    ctx->pc = 0x1752c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 4));
    // 0x1752c4: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x1752c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1752c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1752c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1752cc: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x1752ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1752d0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1752d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1752d4: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x1752d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1752d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1752d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1752dc: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x1752dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1752e0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1752e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1752e4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1752e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1752e8: 0x92220269  lbu         $v0, 0x269($s1)
    ctx->pc = 0x1752e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 617)));
    // 0x1752ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1752ECu;
    {
        const bool branch_taken_0x1752ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1752ec) {
            ctx->pc = 0x17531Cu;
            goto label_17531c;
        }
    }
    ctx->pc = 0x1752F4u;
    // 0x1752f4: 0x962b0000  lhu         $t3, 0x0($s1)
    ctx->pc = 0x1752f4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1752f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1752f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1752fc: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1752fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x175300: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x175300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x175304: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x175304u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x175308: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x175308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x17530c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x17530cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x175310: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x175310u;
    SET_GPR_U32(ctx, 31, 0x175318u);
    ctx->pc = 0x175314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175310u;
    // 0x175314: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x175310u, 0x175318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175318u;
label_175318:
    // 0x175318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x175318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17531c:
    // 0x17531c: 0x9222026a  lbu         $v0, 0x26A($s1)
    ctx->pc = 0x17531cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 618)));
    // 0x175320: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x175320u;
    {
        const bool branch_taken_0x175320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175320u;
        // 0x175324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175320) {
            ctx->pc = 0x175444u;
            goto label_175444;
        }
    }
    ctx->pc = 0x175328u;
    // 0x175328: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x175328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x17532c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17532cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175330: 0xac22d984  sw          $v0, -0x267C($at)
    ctx->pc = 0x175330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D984u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D984u, _value); } while (0);
    // 0x175334: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x175334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x175338: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17533c: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x17533cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x175340: 0xac22d98c  sw          $v0, -0x2674($at)
    ctx->pc = 0x175340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D98Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D98Cu, _value); } while (0);
    // 0x175344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x175344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175348: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17534c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17534cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x175350: 0xa025d978  sb          $a1, -0x2688($at)
    ctx->pc = 0x175350u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D978u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D978u, _value); } while (0);
    // 0x175354: 0x2406ffee  addiu       $a2, $zero, -0x12
    ctx->pc = 0x175354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967278));
    // 0x175358: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17535c: 0x24070058  addiu       $a3, $zero, 0x58
    ctx->pc = 0x17535cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x175360: 0xa025d97b  sb          $a1, -0x2685($at)
    ctx->pc = 0x175360u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D97Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Bu, _value); } while (0);
    // 0x175364: 0x24080024  addiu       $t0, $zero, 0x24
    ctx->pc = 0x175364u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x175368: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17536c: 0x2405ffd4  addiu       $a1, $zero, -0x2C
    ctx->pc = 0x17536cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967252));
    // 0x175370: 0xac22d97c  sw          $v0, -0x2684($at)
    ctx->pc = 0x175370u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D97Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D97Cu, _value); } while (0);
    // 0x175374: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175378: 0xa023d979  sb          $v1, -0x2687($at)
    ctx->pc = 0x175378u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D979u, _value); } while (0);
    // 0x17537c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17537cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175380: 0xc05be1c  jal         func_16F870
    ctx->pc = 0x175380u;
    SET_GPR_U32(ctx, 31, 0x175388u);
    ctx->pc = 0x175384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175380u;
    // 0x175384: 0xa023d97a  sb          $v1, -0x2686($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957434), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F870u, 0x175380u, 0x175388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175388u;
label_175388:
    // 0x175388: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x175388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17538c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17538cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175390: 0xa023d978  sb          $v1, -0x2688($at)
    ctx->pc = 0x175390u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D978u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D978u, _value); } while (0);
    // 0x175394: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x175394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x175398: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x175398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17539c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17539cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1753a0: 0xac23d97c  sw          $v1, -0x2684($at)
    ctx->pc = 0x1753a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D97Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D97Cu, _value); } while (0);
    // 0x1753a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1753a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1753a8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1753a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1753ac: 0x2405ffd8  addiu       $a1, $zero, -0x28
    ctx->pc = 0x1753acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x1753b0: 0xa027d979  sb          $a3, -0x2687($at)
    ctx->pc = 0x1753b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D979u, _value); } while (0);
    // 0x1753b4: 0x2406fff2  addiu       $a2, $zero, -0xE
    ctx->pc = 0x1753b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
    // 0x1753b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1753b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1753bc: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x1753bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1753c0: 0xa027d97a  sb          $a3, -0x2686($at)
    ctx->pc = 0x1753c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D97Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Au, _value); } while (0);
    // 0x1753c4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1753c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1753c8: 0xa027d97b  sb          $a3, -0x2685($at)
    ctx->pc = 0x1753c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D97Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Bu, _value); } while (0);
    // 0x1753cc: 0xc05be1c  jal         func_16F870
    ctx->pc = 0x1753CCu;
    SET_GPR_U32(ctx, 31, 0x1753D4u);
    ctx->pc = 0x1753D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1753CCu;
    // 0x1753d0: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F870u, 0x1753CCu, 0x1753D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1753D4u;
label_1753d4:
    // 0x1753d4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1753d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1753d8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1753d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1753dc: 0x2463fa90  addiu       $v1, $v1, -0x570
    ctx->pc = 0x1753dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965904));
    // 0x1753e0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1753e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1753e4: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x1753e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x1753e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1753e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1753ec: 0xa027d938  sb          $a3, -0x26C8($at)
    ctx->pc = 0x1753ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1753f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1753f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1753f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1753f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1753f8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1753f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1753fc: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1753fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x175400: 0x2405ff06  addiu       $a1, $zero, -0xFA
    ctx->pc = 0x175400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967046));
    // 0x175404: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175408: 0x240600b9  addiu       $a2, $zero, 0xB9
    ctx->pc = 0x175408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x17540c: 0xa027d939  sb          $a3, -0x26C7($at)
    ctx->pc = 0x17540cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x175410: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x175410u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175414: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175418: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x175418u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x17541c: 0xa027d93a  sb          $a3, -0x26C6($at)
    ctx->pc = 0x17541cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x175420: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x175420u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175424: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175428: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x175428u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17542c: 0xa027d93b  sb          $a3, -0x26C5($at)
    ctx->pc = 0x17542cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x175430: 0xc62c0218  lwc1        $f12, 0x218($s1)
    ctx->pc = 0x175430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x175434: 0xc05dde8  jal         func_1777A0
    ctx->pc = 0x175434u;
    SET_GPR_U32(ctx, 31, 0x17543Cu);
    ctx->pc = 0x175438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175434u;
    // 0x175438: 0x3407fffa  ori         $a3, $zero, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777A0u, 0x175434u, 0x17543Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17543Cu;
label_17543c:
    // 0x17543c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17543cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x175440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_175444:
    // 0x175444: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x175444u;
    SET_GPR_U32(ctx, 31, 0x17544Cu);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x175444u, 0x17544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17544Cu;
label_17544c:
    // 0x17544c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x17544cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x175450: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x175450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175454: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x175454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175458: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x175458u;
    SET_GPR_U32(ctx, 31, 0x175460u);
    ctx->pc = 0x17545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175458u;
    // 0x17545c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x175458u, 0x175460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175460u;
label_175460:
    // 0x175460: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x175460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175464: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x175464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175468: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x175468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17546c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17546cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175470: 0x3e00008  jr          $ra
    ctx->pc = 0x175470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175470u;
        // 0x175474: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175478u;
    // 0x175478: 0x0  nop
    ctx->pc = 0x175478u;
    // NOP
    // 0x17547c: 0x0  nop
    ctx->pc = 0x17547cu;
    // NOP
    ctx->pc = 0x175480u;
}
