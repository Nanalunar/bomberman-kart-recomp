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

// Function: sub_00154630
// Address: 0x154630 - 0x1548d0
void sub_00154630_0x154630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154630_0x154630");
#endif

    switch (ctx->pc) {
        case 0x154650u: goto label_154650;
        case 0x15465cu: goto label_15465c;
        case 0x15466cu: goto label_15466c;
        case 0x154674u: goto label_154674;
        case 0x154690u: goto label_154690;
        case 0x1546ecu: goto label_1546ec;
        case 0x154750u: goto label_154750;
        case 0x1547a4u: goto label_1547a4;
        case 0x1547b4u: goto label_1547b4;
        case 0x1547c8u: goto label_1547c8;
        case 0x1547dcu: goto label_1547dc;
        case 0x1547f0u: goto label_1547f0;
        case 0x1547f8u: goto label_1547f8;
        case 0x154808u: goto label_154808;
        case 0x15481cu: goto label_15481c;
        case 0x154830u: goto label_154830;
        case 0x154838u: goto label_154838;
        case 0x154848u: goto label_154848;
        case 0x15485cu: goto label_15485c;
        case 0x154864u: goto label_154864;
        case 0x154874u: goto label_154874;
        case 0x15488cu: goto label_15488c;
        case 0x154898u: goto label_154898;
        case 0x1548acu: goto label_1548ac;
        default: break;
    }

    ctx->pc = 0x154630u;

    // 0x154630: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x154630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x154634: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x154634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x154638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15463c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x154640: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x154640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154644: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154648: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x154648u;
    SET_GPR_U32(ctx, 31, 0x154650u);
    ctx->pc = 0x15464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154648u;
    // 0x15464c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x154648u, 0x154650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154650u;
label_154650:
    // 0x154650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154654: 0xc047600  jal         func_11D800
    ctx->pc = 0x154654u;
    SET_GPR_U32(ctx, 31, 0x15465Cu);
    ctx->pc = 0x154658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154654u;
    // 0x154658: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x154654u, 0x15465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15465Cu;
label_15465c:
    // 0x15465c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154660: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x154660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x154664: 0xc04760c  jal         func_11D830
    ctx->pc = 0x154664u;
    SET_GPR_U32(ctx, 31, 0x15466Cu);
    ctx->pc = 0x154668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154664u;
    // 0x154668: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x154664u, 0x15466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15466Cu;
label_15466c:
    // 0x15466c: 0xc046650  jal         func_119940
    ctx->pc = 0x15466Cu;
    SET_GPR_U32(ctx, 31, 0x154674u);
    ctx->pc = 0x154670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15466Cu;
    // 0x154670: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x15466Cu, 0x154674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154674u;
label_154674:
    // 0x154674: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x154674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x154678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x154678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15467c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154680: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x154680u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x154684: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x154684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x154688: 0xc047618  jal         func_11D860
    ctx->pc = 0x154688u;
    SET_GPR_U32(ctx, 31, 0x154690u);
    ctx->pc = 0x15468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154688u;
    // 0x15468c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x154688u, 0x154690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154690u;
label_154690:
    // 0x154690: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x154690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x154694: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x154694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x154698: 0xa3a3006b  sb          $v1, 0x6B($sp)
    ctx->pc = 0x154698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 107), (uint8_t)GPR_U32(ctx, 3));
    // 0x15469c: 0x2484d360  addiu       $a0, $a0, -0x2CA0
    ctx->pc = 0x15469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955872));
    // 0x1546a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1546a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1546a4: 0xa3a00068  sb          $zero, 0x68($sp)
    ctx->pc = 0x1546a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x1546a8: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x1546a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x1546ac: 0xa3a00069  sb          $zero, 0x69($sp)
    ctx->pc = 0x1546acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x1546b0: 0xa3a0006a  sb          $zero, 0x6A($sp)
    ctx->pc = 0x1546b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 106), (uint8_t)GPR_U32(ctx, 0));
    // 0x1546b4: 0x8e6515ac  lw          $a1, 0x15AC($s3)
    ctx->pc = 0x1546b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5548)));
    // 0x1546b8: 0x8e6315a8  lw          $v1, 0x15A8($s3)
    ctx->pc = 0x1546b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5544)));
    // 0x1546bc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1546bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1546c0: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1546c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1546c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1546c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1546c8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1546c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1546cc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1546CCu;
    {
        const bool branch_taken_0x1546cc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1546D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1546CCu;
        // 0x1546d0: 0x30710003  andi        $s1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1546cc) {
            ctx->pc = 0x1546E0u;
            goto label_1546e0;
        }
    }
    ctx->pc = 0x1546D4u;
    // 0x1546d4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1546D4u;
    {
        const bool branch_taken_0x1546d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1546D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1546D4u;
        // 0x1546d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1546d4) {
            ctx->pc = 0x1546E4u;
            goto label_1546e4;
        }
    }
    ctx->pc = 0x1546DCu;
    // 0x1546dc: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x1546dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_1546e0:
    // 0x1546e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1546e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1546e4:
    // 0x1546e4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1546E4u;
    {
        const bool branch_taken_0x1546e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1546E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1546E4u;
        // 0x1546e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1546e4) {
            ctx->pc = 0x154758u;
            goto label_154758;
        }
    }
    ctx->pc = 0x1546ECu;
label_1546ec:
    // 0x1546ec: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1546ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1546f0: 0xc5010818  lwc1        $f1, 0x818($t0)
    ctx->pc = 0x1546f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 2072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1546f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1546f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1546f8: 0xc500081c  lwc1        $f0, 0x81C($t0)
    ctx->pc = 0x1546f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 2076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1546fc: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1546fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x154700: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x154700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x154704: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x154704u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x154708: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x154708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x15470c: 0x97a30050  lhu         $v1, 0x50($sp)
    ctx->pc = 0x15470cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154710: 0x97a20052  lhu         $v0, 0x52($sp)
    ctx->pc = 0x154710u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x154714: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x154714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x154718: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x154718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x15471c: 0xa7a30050  sh          $v1, 0x50($sp)
    ctx->pc = 0x15471cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x154720: 0xa7a20052  sh          $v0, 0x52($sp)
    ctx->pc = 0x154720u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 2));
    // 0x154724: 0xc5010820  lwc1        $f1, 0x820($t0)
    ctx->pc = 0x154724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 2080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x154728: 0xc5000824  lwc1        $f0, 0x824($t0)
    ctx->pc = 0x154728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 2084)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15472c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x15472cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x154730: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x154730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x154734: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x154734u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x154738: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x154738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x15473c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x15473cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x154740: 0x97a2005a  lhu         $v0, 0x5A($sp)
    ctx->pc = 0x154740u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x154744: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x154744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x154748: 0xc050adc  jal         func_142B70
    ctx->pc = 0x154748u;
    SET_GPR_U32(ctx, 31, 0x154750u);
    ctx->pc = 0x15474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154748u;
    // 0x15474c: 0xa7a2005a  sh          $v0, 0x5A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x154748u, 0x154750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154750u;
label_154750:
    // 0x154750: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x154750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x154754: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x154754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_154758:
    // 0x154758: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x154758u;
    {
        const bool branch_taken_0x154758 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x15475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154758u;
        // 0x15475c: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154758) {
            ctx->pc = 0x154764u;
            goto label_154764;
        }
    }
    ctx->pc = 0x154760u;
    // 0x154760: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x154760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_154764:
    // 0x154764: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x154764u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x154768: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x154768u;
    {
        const bool branch_taken_0x154768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154768u;
        // 0x15476c: 0x2724021  addu        $t0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154768) {
            ctx->pc = 0x1546ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1546ec;
        }
    }
    ctx->pc = 0x154770u;
    // 0x154770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x154770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154774: 0x1223003b  beq         $s1, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x154774u;
    {
        const bool branch_taken_0x154774 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x154778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154774u;
        // 0x154778: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154774) {
            ctx->pc = 0x154864u;
            goto label_154864;
        }
    }
    ctx->pc = 0x15477Cu;
    // 0x15477c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15477cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154780: 0x1223002d  beq         $s1, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x154780u;
    {
        const bool branch_taken_0x154780 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x154784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154780u;
        // 0x154784: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154780) {
            ctx->pc = 0x154838u;
            goto label_154838;
        }
    }
    ctx->pc = 0x154788u;
    // 0x154788: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x154788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15478c: 0x1223001a  beq         $s1, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x15478Cu;
    {
        const bool branch_taken_0x15478c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x154790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15478Cu;
        // 0x154790: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15478c) {
            ctx->pc = 0x1547F8u;
            goto label_1547f8;
        }
    }
    ctx->pc = 0x154794u;
    // 0x154794: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x154794u;
    {
        const bool branch_taken_0x154794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x154798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154794u;
        // 0x154798: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154794) {
            ctx->pc = 0x1547A4u;
            goto label_1547a4;
        }
    }
    ctx->pc = 0x15479Cu;
    // 0x15479c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x15479Cu;
    {
        const bool branch_taken_0x15479c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1547A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15479Cu;
        // 0x1547a0: 0x8e650010  lw          $a1, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15479c) {
            ctx->pc = 0x154878u;
            goto label_154878;
        }
    }
    ctx->pc = 0x1547A4u;
label_1547a4:
    // 0x1547a4: 0x26650818  addiu       $a1, $s3, 0x818
    ctx->pc = 0x1547a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2072));
    // 0x1547a8: 0x26660820  addiu       $a2, $s3, 0x820
    ctx->pc = 0x1547a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2080));
    // 0x1547ac: 0xc050adc  jal         func_142B70
    ctx->pc = 0x1547ACu;
    SET_GPR_U32(ctx, 31, 0x1547B4u);
    ctx->pc = 0x1547B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1547ACu;
    // 0x1547b0: 0x26670858  addiu       $a3, $s3, 0x858 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x1547ACu, 0x1547B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547B4u;
label_1547b4:
    // 0x1547b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1547b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1547b8: 0x26650828  addiu       $a1, $s3, 0x828
    ctx->pc = 0x1547b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2088));
    // 0x1547bc: 0x26660830  addiu       $a2, $s3, 0x830
    ctx->pc = 0x1547bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2096));
    // 0x1547c0: 0xc050adc  jal         func_142B70
    ctx->pc = 0x1547C0u;
    SET_GPR_U32(ctx, 31, 0x1547C8u);
    ctx->pc = 0x1547C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1547C0u;
    // 0x1547c4: 0x26670860  addiu       $a3, $s3, 0x860 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x1547C0u, 0x1547C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547C8u;
label_1547c8:
    // 0x1547c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1547c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1547cc: 0x26650838  addiu       $a1, $s3, 0x838
    ctx->pc = 0x1547ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2104));
    // 0x1547d0: 0x26660840  addiu       $a2, $s3, 0x840
    ctx->pc = 0x1547d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2112));
    // 0x1547d4: 0xc050adc  jal         func_142B70
    ctx->pc = 0x1547D4u;
    SET_GPR_U32(ctx, 31, 0x1547DCu);
    ctx->pc = 0x1547D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1547D4u;
    // 0x1547d8: 0x26670868  addiu       $a3, $s3, 0x868 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x1547D4u, 0x1547DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547DCu;
label_1547dc:
    // 0x1547dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1547dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1547e0: 0x26650848  addiu       $a1, $s3, 0x848
    ctx->pc = 0x1547e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2120));
    // 0x1547e4: 0x26660850  addiu       $a2, $s3, 0x850
    ctx->pc = 0x1547e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2128));
    // 0x1547e8: 0xc050adc  jal         func_142B70
    ctx->pc = 0x1547E8u;
    SET_GPR_U32(ctx, 31, 0x1547F0u);
    ctx->pc = 0x1547ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1547E8u;
    // 0x1547ec: 0x26670870  addiu       $a3, $s3, 0x870 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x1547E8u, 0x1547F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1547F0u;
label_1547f0:
    // 0x1547f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1547F0u;
    {
        const bool branch_taken_0x1547f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1547f0) {
            ctx->pc = 0x154874u;
            goto label_154874;
        }
    }
    ctx->pc = 0x1547F8u;
label_1547f8:
    // 0x1547f8: 0x26650818  addiu       $a1, $s3, 0x818
    ctx->pc = 0x1547f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2072));
    // 0x1547fc: 0x26660820  addiu       $a2, $s3, 0x820
    ctx->pc = 0x1547fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2080));
    // 0x154800: 0xc050adc  jal         func_142B70
    ctx->pc = 0x154800u;
    SET_GPR_U32(ctx, 31, 0x154808u);
    ctx->pc = 0x154804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154800u;
    // 0x154804: 0x26670858  addiu       $a3, $s3, 0x858 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x154800u, 0x154808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154808u;
label_154808:
    // 0x154808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15480c: 0x26650828  addiu       $a1, $s3, 0x828
    ctx->pc = 0x15480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2088));
    // 0x154810: 0x26660830  addiu       $a2, $s3, 0x830
    ctx->pc = 0x154810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2096));
    // 0x154814: 0xc050adc  jal         func_142B70
    ctx->pc = 0x154814u;
    SET_GPR_U32(ctx, 31, 0x15481Cu);
    ctx->pc = 0x154818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154814u;
    // 0x154818: 0x26670860  addiu       $a3, $s3, 0x860 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x154814u, 0x15481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15481Cu;
label_15481c:
    // 0x15481c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15481cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154820: 0x26650838  addiu       $a1, $s3, 0x838
    ctx->pc = 0x154820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2104));
    // 0x154824: 0x26660840  addiu       $a2, $s3, 0x840
    ctx->pc = 0x154824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2112));
    // 0x154828: 0xc050adc  jal         func_142B70
    ctx->pc = 0x154828u;
    SET_GPR_U32(ctx, 31, 0x154830u);
    ctx->pc = 0x15482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154828u;
    // 0x15482c: 0x26670868  addiu       $a3, $s3, 0x868 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x154828u, 0x154830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154830u;
label_154830:
    // 0x154830: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x154830u;
    {
        const bool branch_taken_0x154830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154830) {
            ctx->pc = 0x154874u;
            goto label_154874;
        }
    }
    ctx->pc = 0x154838u;
label_154838:
    // 0x154838: 0x26650818  addiu       $a1, $s3, 0x818
    ctx->pc = 0x154838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2072));
    // 0x15483c: 0x26660820  addiu       $a2, $s3, 0x820
    ctx->pc = 0x15483cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2080));
    // 0x154840: 0xc050adc  jal         func_142B70
    ctx->pc = 0x154840u;
    SET_GPR_U32(ctx, 31, 0x154848u);
    ctx->pc = 0x154844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154840u;
    // 0x154844: 0x26670858  addiu       $a3, $s3, 0x858 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x154840u, 0x154848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154848u;
label_154848:
    // 0x154848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15484c: 0x26650828  addiu       $a1, $s3, 0x828
    ctx->pc = 0x15484cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2088));
    // 0x154850: 0x26660830  addiu       $a2, $s3, 0x830
    ctx->pc = 0x154850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2096));
    // 0x154854: 0xc050adc  jal         func_142B70
    ctx->pc = 0x154854u;
    SET_GPR_U32(ctx, 31, 0x15485Cu);
    ctx->pc = 0x154858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154854u;
    // 0x154858: 0x26670860  addiu       $a3, $s3, 0x860 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x154854u, 0x15485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15485Cu;
label_15485c:
    // 0x15485c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15485Cu;
    {
        const bool branch_taken_0x15485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15485c) {
            ctx->pc = 0x154874u;
            goto label_154874;
        }
    }
    ctx->pc = 0x154864u;
label_154864:
    // 0x154864: 0x26650818  addiu       $a1, $s3, 0x818
    ctx->pc = 0x154864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2072));
    // 0x154868: 0x26660820  addiu       $a2, $s3, 0x820
    ctx->pc = 0x154868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2080));
    // 0x15486c: 0xc050adc  jal         func_142B70
    ctx->pc = 0x15486Cu;
    SET_GPR_U32(ctx, 31, 0x154874u);
    ctx->pc = 0x154870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15486Cu;
    // 0x154870: 0x26670858  addiu       $a3, $s3, 0x858 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x15486Cu, 0x154874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154874u;
label_154874:
    // 0x154874: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x154874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_154878:
    // 0x154878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15487c: 0x8e680014  lw          $t0, 0x14($s3)
    ctx->pc = 0x15487cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x154880: 0x26660018  addiu       $a2, $s3, 0x18
    ctx->pc = 0x154880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x154884: 0xc050d50  jal         func_143540
    ctx->pc = 0x154884u;
    SET_GPR_U32(ctx, 31, 0x15488Cu);
    ctx->pc = 0x154888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154884u;
    // 0x154888: 0x26670618  addiu       $a3, $s3, 0x618 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x154884u, 0x15488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15488Cu;
label_15488c:
    // 0x15488c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15488cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154890: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x154890u;
    SET_GPR_U32(ctx, 31, 0x154898u);
    ctx->pc = 0x154894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154890u;
    // 0x154894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x154890u, 0x154898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154898u;
label_154898:
    // 0x154898: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x154898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x15489c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x15489cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1548a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1548a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1548a4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1548A4u;
    SET_GPR_U32(ctx, 31, 0x1548ACu);
    ctx->pc = 0x1548A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1548A4u;
    // 0x1548a8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1548A4u, 0x1548ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1548ACu;
label_1548ac:
    // 0x1548ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1548acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1548b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1548b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1548b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1548b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1548b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1548b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1548bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1548bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1548c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1548c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1548c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1548C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1548C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1548C4u;
        // 0x1548c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1548C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1548CCu;
    // 0x1548cc: 0x0  nop
    ctx->pc = 0x1548ccu;
    // NOP
    ctx->pc = 0x1548d0u;
}
