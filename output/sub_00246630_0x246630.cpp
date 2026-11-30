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

// Function: sub_00246630
// Address: 0x246630 - 0x2468c0
void sub_00246630_0x246630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246630_0x246630");
#endif

    switch (ctx->pc) {
        case 0x24664cu: goto label_24664c;
        case 0x246674u: goto label_246674;
        case 0x246680u: goto label_246680;
        case 0x2466a4u: goto label_2466a4;
        case 0x246700u: goto label_246700;
        case 0x24675cu: goto label_24675c;
        case 0x246780u: goto label_246780;
        case 0x2467a4u: goto label_2467a4;
        case 0x2467d4u: goto label_2467d4;
        case 0x2467e0u: goto label_2467e0;
        case 0x24683cu: goto label_24683c;
        case 0x246874u: goto label_246874;
        case 0x246884u: goto label_246884;
        case 0x246894u: goto label_246894;
        case 0x2468a4u: goto label_2468a4;
        default: break;
    }

    ctx->pc = 0x246630u;

    // 0x246630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24663c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24663cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246640: 0x8c245190  lw          $a0, 0x5190($at)
    ctx->pc = 0x246640u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295190u));
    // 0x246644: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x246644u;
    SET_GPR_U32(ctx, 31, 0x24664Cu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x246644u, 0x24664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24664Cu;
label_24664c:
    // 0x24664c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24664cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246650: 0xa4205110  sh          $zero, 0x5110($at)
    ctx->pc = 0x246650u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x295110u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x295110u, _value); } while (0);
    // 0x246654: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246658: 0xac205114  sw          $zero, 0x5114($at)
    ctx->pc = 0x246658u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x295114u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295114u, _value); } while (0);
    // 0x24665c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24665cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246660: 0xac205118  sw          $zero, 0x5118($at)
    ctx->pc = 0x246660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x295118u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295118u, _value); } while (0);
    // 0x246664: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246668: 0x8c245120  lw          $a0, 0x5120($at)
    ctx->pc = 0x246668u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295120u));
    // 0x24666c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24666Cu;
    SET_GPR_U32(ctx, 31, 0x246674u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24666Cu, 0x246674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246674u;
label_246674:
    // 0x246674: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x246674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246678: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x246678u;
    {
        const bool branch_taken_0x246678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246678) {
            ctx->pc = 0x2466B0u;
            goto label_2466b0;
        }
    }
    ctx->pc = 0x246680u;
label_246680:
    // 0x246680: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246684: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246684u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246688: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24668c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24668cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246690: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x246694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246698: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x246698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x24669c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24669Cu;
    SET_GPR_U32(ctx, 31, 0x2466A4u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24669Cu, 0x2466A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466A4u;
label_2466a4:
    // 0x2466a4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2466a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2466a8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2466a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2466ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2466acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2466b0:
    // 0x2466b0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2466b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2466b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2466b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2466b8: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x2466b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2466bc: 0x1420fff0  bnez        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2466BCu;
    {
        const bool branch_taken_0x2466bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2466bc) {
            ctx->pc = 0x246680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246680;
        }
    }
    ctx->pc = 0x2466C4u;
    // 0x2466c4: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x2466c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x2466c8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2466c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2466cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2466ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2466d0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2466d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2466d4: 0x1083003f  beq         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2466D4u;
    {
        const bool branch_taken_0x2466d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2466d4) {
            ctx->pc = 0x2467D4u;
            goto label_2467d4;
        }
    }
    ctx->pc = 0x2466DCu;
    // 0x2466dc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2466dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2466e0: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2466E0u;
    {
        const bool branch_taken_0x2466e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2466e0) {
            ctx->pc = 0x2466F4u;
            goto label_2466f4;
        }
    }
    ctx->pc = 0x2466E8u;
    // 0x2466e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2466e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2466ec: 0x10830001  beq         $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2466ECu;
    {
        const bool branch_taken_0x2466ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2466ec) {
            ctx->pc = 0x2466F4u;
            goto label_2466f4;
        }
    }
    ctx->pc = 0x2466F4u;
label_2466f4:
    // 0x2466f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2466f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466f8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2466F8u;
    {
        const bool branch_taken_0x2466f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2466f8) {
            ctx->pc = 0x2467B4u;
            goto label_2467b4;
        }
    }
    ctx->pc = 0x246700u;
label_246700:
    // 0x246700: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x246700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246704: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x246704u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x246708: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x246708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24670c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24670cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246710: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x246710u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x246714: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x246714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x246718: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x246718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x24671c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24671cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x246720: 0x84630046  lh          $v1, 0x46($v1)
    ctx->pc = 0x246720u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x246724: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x246724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x246728: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x246728u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24672c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24672cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246730: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x246730u;
    {
        const bool branch_taken_0x246730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x246730) {
            ctx->pc = 0x2467A4u;
            goto label_2467a4;
        }
    }
    ctx->pc = 0x246738u;
    // 0x246738: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24673c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24673cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246740: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246744: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246748: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x24674c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246750: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x246750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246754: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246754u;
    SET_GPR_U32(ctx, 31, 0x24675Cu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246754u, 0x24675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24675Cu;
label_24675c:
    // 0x24675c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24675cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246760: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246760u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246764: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246768: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24676c: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x24676cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x246770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246774: 0x8c44003c  lw          $a0, 0x3C($v0)
    ctx->pc = 0x246774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x246778: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246778u;
    SET_GPR_U32(ctx, 31, 0x246780u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246778u, 0x246780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246780u;
label_246780:
    // 0x246780: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246784: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246784u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246788: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24678c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x24678cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246790: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x246794: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x246794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246798: 0x8c44006c  lw          $a0, 0x6C($v0)
    ctx->pc = 0x246798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24679c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24679Cu;
    SET_GPR_U32(ctx, 31, 0x2467A4u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24679Cu, 0x2467A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467A4u;
label_2467a4:
    // 0x2467a4: 0x0  nop
    ctx->pc = 0x2467a4u;
    // NOP
    // 0x2467a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2467a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2467ac: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2467acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2467b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2467b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2467b4:
    // 0x2467b4: 0x0  nop
    ctx->pc = 0x2467b4u;
    // NOP
    // 0x2467b8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2467b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2467bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2467bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2467c0: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x2467c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2467c4: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2467C4u;
    {
        const bool branch_taken_0x2467c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2467c4) {
            ctx->pc = 0x246700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246700;
        }
    }
    ctx->pc = 0x2467CCu;
    // 0x2467cc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2467CCu;
    {
        const bool branch_taken_0x2467cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2467cc) {
            ctx->pc = 0x2468A4u;
            goto label_2468a4;
        }
    }
    ctx->pc = 0x2467D4u;
label_2467d4:
    // 0x2467d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2467d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2467d8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2467D8u;
    {
        const bool branch_taken_0x2467d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2467d8) {
            ctx->pc = 0x24684Cu;
            goto label_24684c;
        }
    }
    ctx->pc = 0x2467E0u;
label_2467e0:
    // 0x2467e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2467e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2467e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2467e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2467e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2467e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2467ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2467ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2467f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2467f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2467f4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2467f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2467f8: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x2467f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x2467fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2467fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246800: 0x84420046  lh          $v0, 0x46($v0)
    ctx->pc = 0x246800u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x246804: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x246804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246808: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x246808u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24680c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24680cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246810: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x246810u;
    {
        const bool branch_taken_0x246810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246810) {
            ctx->pc = 0x24683Cu;
            goto label_24683c;
        }
    }
    ctx->pc = 0x246818u;
    // 0x246818: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24681c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24681cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246820: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x246820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x246824: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x246824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x246828: 0x24425110  addiu       $v0, $v0, 0x5110
    ctx->pc = 0x246828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
    // 0x24682c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x246830: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x246830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x246834: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246834u;
    SET_GPR_U32(ctx, 31, 0x24683Cu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246834u, 0x24683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24683Cu;
label_24683c:
    // 0x24683c: 0x0  nop
    ctx->pc = 0x24683cu;
    // NOP
    // 0x246840: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x246840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x246844: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x246844u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246848: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x246848u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24684c:
    // 0x24684c: 0x0  nop
    ctx->pc = 0x24684cu;
    // NOP
    // 0x246850: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246858: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x246858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24685c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x24685Cu;
    {
        const bool branch_taken_0x24685c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24685c) {
            ctx->pc = 0x2467E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2467e0;
        }
    }
    ctx->pc = 0x246864u;
    // 0x246864: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246868: 0x8c24514c  lw          $a0, 0x514C($at)
    ctx->pc = 0x246868u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29514Cu));
    // 0x24686c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24686Cu;
    SET_GPR_U32(ctx, 31, 0x246874u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24686Cu, 0x246874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246874u;
label_246874:
    // 0x246874: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246878: 0x8c245150  lw          $a0, 0x5150($at)
    ctx->pc = 0x246878u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295150u));
    // 0x24687c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24687Cu;
    SET_GPR_U32(ctx, 31, 0x246884u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24687Cu, 0x246884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246884u;
label_246884:
    // 0x246884: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246888: 0x8c24517c  lw          $a0, 0x517C($at)
    ctx->pc = 0x246888u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29517Cu));
    // 0x24688c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24688Cu;
    SET_GPR_U32(ctx, 31, 0x246894u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24688Cu, 0x246894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246894u;
label_246894:
    // 0x246894: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x246894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x246898: 0x8c245180  lw          $a0, 0x5180($at)
    ctx->pc = 0x246898u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295180u));
    // 0x24689c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x24689Cu;
    SET_GPR_U32(ctx, 31, 0x2468A4u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x24689Cu, 0x2468A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2468A4u;
label_2468a4:
    // 0x2468a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2468a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2468a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2468a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2468ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2468acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2468b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2468B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2468B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2468B8u;
    // 0x2468b8: 0x0  nop
    ctx->pc = 0x2468b8u;
    // NOP
    // 0x2468bc: 0x0  nop
    ctx->pc = 0x2468bcu;
    // NOP
    ctx->pc = 0x2468c0u;
}
