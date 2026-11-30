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

// Function: sub_0016B660
// Address: 0x16b660 - 0x16b850
void sub_0016B660_0x16b660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B660_0x16b660");
#endif

    switch (ctx->pc) {
        case 0x16b678u: goto label_16b678;
        case 0x16b684u: goto label_16b684;
        case 0x16b694u: goto label_16b694;
        case 0x16b69cu: goto label_16b69c;
        case 0x16b6b8u: goto label_16b6b8;
        case 0x16b70cu: goto label_16b70c;
        case 0x16b728u: goto label_16b728;
        case 0x16b75cu: goto label_16b75c;
        case 0x16b77cu: goto label_16b77c;
        case 0x16b794u: goto label_16b794;
        case 0x16b7acu: goto label_16b7ac;
        case 0x16b800u: goto label_16b800;
        case 0x16b80cu: goto label_16b80c;
        case 0x16b818u: goto label_16b818;
        case 0x16b830u: goto label_16b830;
        default: break;
    }

    ctx->pc = 0x16b660u;

    // 0x16b660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b664: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16b664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16b668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16b668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16b66c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16b66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16b670: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16B670u;
    SET_GPR_U32(ctx, 31, 0x16B678u);
    ctx->pc = 0x16B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B670u;
    // 0x16b674: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16B670u, 0x16B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B678u;
label_16b678:
    // 0x16b678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b67c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16B67Cu;
    SET_GPR_U32(ctx, 31, 0x16B684u);
    ctx->pc = 0x16B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B67Cu;
    // 0x16b680: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16B67Cu, 0x16B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B684u;
label_16b684:
    // 0x16b684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b688: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16b688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16b68c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16B68Cu;
    SET_GPR_U32(ctx, 31, 0x16B694u);
    ctx->pc = 0x16B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B68Cu;
    // 0x16b690: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16B68Cu, 0x16B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B694u;
label_16b694:
    // 0x16b694: 0xc046650  jal         func_119940
    ctx->pc = 0x16B694u;
    SET_GPR_U32(ctx, 31, 0x16B69Cu);
    ctx->pc = 0x16B698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B694u;
    // 0x16b698: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16B694u, 0x16B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B69Cu;
label_16b69c:
    // 0x16b69c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16b69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b6a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b6a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b6a8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16b6a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16b6ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b6b0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16B6B0u;
    SET_GPR_U32(ctx, 31, 0x16B6B8u);
    ctx->pc = 0x16B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B6B0u;
    // 0x16b6b4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16B6B0u, 0x16B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B6B8u;
label_16b6b8:
    // 0x16b6b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16b6bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b6c0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b6c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b6c4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16b6c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b6c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b6cc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b6ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b6d0: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16b6d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b6d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b6d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b6dc: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16b6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16b6e0: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16b6e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b6e4: 0x2406ffb0  addiu       $a2, $zero, -0x50
    ctx->pc = 0x16b6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x16b6e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b6ec: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16b6ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b6f0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b6f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b6f4: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16b6f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b6f8: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16b6f8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16b6fc: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16b6fcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16b700: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16b700u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16b704: 0xc05d900  jal         func_176400
    ctx->pc = 0x16B704u;
    SET_GPR_U32(ctx, 31, 0x16B70Cu);
    ctx->pc = 0x16B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B704u;
    // 0x16b708: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16B704u, 0x16B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B70Cu;
label_16b70c:
    // 0x16b70c: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16b70cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b710: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x16b710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16b714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b718: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x16b718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x16b71c: 0x2406ffac  addiu       $a2, $zero, -0x54
    ctx->pc = 0x16b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
    // 0x16b720: 0xc05e408  jal         func_179020
    ctx->pc = 0x16B720u;
    SET_GPR_U32(ctx, 31, 0x16B728u);
    ctx->pc = 0x16B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B720u;
    // 0x16b724: 0x3407fffa  ori         $a3, $zero, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179020u, 0x16B720u, 0x16B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B728u;
label_16b728:
    // 0x16b728: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b72c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16b72cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16b730: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x16b730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16b734: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16B734u;
    {
        const bool branch_taken_0x16b734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B734u;
        // 0x16b738: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b734) {
            ctx->pc = 0x16B7B0u;
            goto label_16b7b0;
        }
    }
    ctx->pc = 0x16B73Cu;
    // 0x16b73c: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b73cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b740: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b744: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b744u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b74c: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16b74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16b750: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b750u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b754: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16B754u;
    SET_GPR_U32(ctx, 31, 0x16B75Cu);
    ctx->pc = 0x16B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B754u;
    // 0x16b758: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16B754u, 0x16B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B75Cu;
label_16b75c:
    // 0x16b75c: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b75cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b764: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b764u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b768: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16b76c: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16b76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16b770: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b770u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b774: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16B774u;
    SET_GPR_U32(ctx, 31, 0x16B77Cu);
    ctx->pc = 0x16B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B774u;
    // 0x16b778: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16B774u, 0x16B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B77Cu;
label_16b77c:
    // 0x16b77c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b780: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16b780u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16b784: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16B784u;
    {
        const bool branch_taken_0x16b784 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16b784) {
            ctx->pc = 0x16B7ACu;
            goto label_16b7ac;
        }
    }
    ctx->pc = 0x16B78Cu;
    // 0x16b78c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B78Cu;
    SET_GPR_U32(ctx, 31, 0x16B794u);
    ctx->pc = 0x16B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B78Cu;
    // 0x16b790: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B78Cu, 0x16B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B794u;
label_16b794:
    // 0x16b794: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b798: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16b798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16b79c: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16b79cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b7a0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16b7a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16b7a4: 0xc05e610  jal         func_179840
    ctx->pc = 0x16B7A4u;
    SET_GPR_U32(ctx, 31, 0x16B7ACu);
    ctx->pc = 0x16B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B7A4u;
    // 0x16b7a8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16B7A4u, 0x16B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B7ACu;
label_16b7ac:
    // 0x16b7ac: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16b7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16b7b0:
    // 0x16b7b0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b7b4: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16b7b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b7b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16b7bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b7c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b7c4: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16b7c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b7c8: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16b7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16b7cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b7d0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x16b7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16b7d4: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16b7d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b7d8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b7d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b7dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b7e0: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16b7e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b7e4: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16b7e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b7e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b7e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b7ec: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16b7ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b7f0: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16b7f0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16b7f4: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16b7f4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16b7f8: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16B7F8u;
    SET_GPR_U32(ctx, 31, 0x16B800u);
    ctx->pc = 0x16B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B7F8u;
    // 0x16b7fc: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16B7F8u, 0x16B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B800u;
label_16b800:
    // 0x16b800: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b804: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16B804u;
    SET_GPR_U32(ctx, 31, 0x16B80Cu);
    ctx->pc = 0x16B808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B804u;
    // 0x16b808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16B804u, 0x16B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B80Cu;
label_16b80c:
    // 0x16b80c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b810: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B810u;
    SET_GPR_U32(ctx, 31, 0x16B818u);
    ctx->pc = 0x16B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B810u;
    // 0x16b814: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B810u, 0x16B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B818u;
label_16b818:
    // 0x16b818: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16b818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b81c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b820: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16b820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b824: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16b824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b828: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16B828u;
    SET_GPR_U32(ctx, 31, 0x16B830u);
    ctx->pc = 0x16B82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B828u;
    // 0x16b82c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16B828u, 0x16B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B830u;
label_16b830:
    // 0x16b830: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16b830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b834: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16b834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b83c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16b83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b840: 0x3e00008  jr          $ra
    ctx->pc = 0x16B840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B840u;
        // 0x16b844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B848u;
    // 0x16b848: 0x0  nop
    ctx->pc = 0x16b848u;
    // NOP
    // 0x16b84c: 0x0  nop
    ctx->pc = 0x16b84cu;
    // NOP
    ctx->pc = 0x16b850u;
}
