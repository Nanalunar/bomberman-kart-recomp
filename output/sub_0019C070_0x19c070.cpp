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

// Function: sub_0019C070
// Address: 0x19c070 - 0x19c2c0
void sub_0019C070_0x19c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C070_0x19c070");
#endif

    switch (ctx->pc) {
        case 0x19c088u: goto label_19c088;
        case 0x19c094u: goto label_19c094;
        case 0x19c0a4u: goto label_19c0a4;
        case 0x19c0acu: goto label_19c0ac;
        case 0x19c0c8u: goto label_19c0c8;
        case 0x19c17cu: goto label_19c17c;
        case 0x19c1c4u: goto label_19c1c4;
        case 0x19c1e0u: goto label_19c1e0;
        case 0x19c1fcu: goto label_19c1fc;
        case 0x19c218u: goto label_19c218;
        case 0x19c26cu: goto label_19c26c;
        case 0x19c278u: goto label_19c278;
        case 0x19c288u: goto label_19c288;
        case 0x19c290u: goto label_19c290;
        case 0x19c2a4u: goto label_19c2a4;
        default: break;
    }

    ctx->pc = 0x19c070u;

    // 0x19c070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19c074: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19c074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19c078: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19c078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19c07c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19c07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19c080: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x19C080u;
    SET_GPR_U32(ctx, 31, 0x19C088u);
    ctx->pc = 0x19C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C080u;
    // 0x19c084: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x19C080u, 0x19C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C088u;
label_19c088:
    // 0x19c088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c08c: 0xc047600  jal         func_11D800
    ctx->pc = 0x19C08Cu;
    SET_GPR_U32(ctx, 31, 0x19C094u);
    ctx->pc = 0x19C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C08Cu;
    // 0x19c090: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x19C08Cu, 0x19C094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C094u;
label_19c094:
    // 0x19c094: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c098: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x19c098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x19c09c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x19C09Cu;
    SET_GPR_U32(ctx, 31, 0x19C0A4u);
    ctx->pc = 0x19C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C09Cu;
    // 0x19c0a0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x19C09Cu, 0x19C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0A4u;
label_19c0a4:
    // 0x19c0a4: 0xc046650  jal         func_119940
    ctx->pc = 0x19C0A4u;
    SET_GPR_U32(ctx, 31, 0x19C0ACu);
    ctx->pc = 0x19C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C0A4u;
    // 0x19c0a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19C0A4u, 0x19C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0ACu;
label_19c0ac:
    // 0x19c0ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19c0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19c0b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19c0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c0b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c0b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x19c0b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x19c0bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19c0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19c0c0: 0xc047618  jal         func_11D860
    ctx->pc = 0x19C0C0u;
    SET_GPR_U32(ctx, 31, 0x19C0C8u);
    ctx->pc = 0x19C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C0C0u;
    // 0x19c0c4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x19C0C0u, 0x19C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0C8u;
label_19c0c8:
    // 0x19c0c8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19c0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19c0cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c0d0: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x19c0d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19c0d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19c0d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c0dc: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x19c0dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c0e0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19c0e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19c0e4: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x19c0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19c0e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c0ec: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x19c0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x19c0f0: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x19c0f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19c0f4: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19c0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19c0f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c0fc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c0fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c100: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x19c100u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19c104: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x19c104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19c108: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c10c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19c10cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c110: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x19c110u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19c114: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19c114u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c118: 0x8e0f00a0  lw          $t7, 0xA0($s0)
    ctx->pc = 0x19c118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x19c11c: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19c11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19c120: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x19c120u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19c124: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x19c124u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19c128: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x19c128u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x19c12c: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x19c12cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x19c130: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x19c130u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x19c134: 0xfc4d0008  sd          $t5, 0x8($v0)
    ctx->pc = 0x19c134u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 13));
    // 0x19c138: 0xfc4c0010  sd          $t4, 0x10($v0)
    ctx->pc = 0x19c138u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 12));
    // 0x19c13c: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19c13cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19c140: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x19c140u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x19c144: 0xdded0028  ld          $t5, 0x28($t7)
    ctx->pc = 0x19c144u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19c148: 0xddec0030  ld          $t4, 0x30($t7)
    ctx->pc = 0x19c148u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x19c14c: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x19c14cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x19c150: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x19c150u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x19c154: 0xfc4d0028  sd          $t5, 0x28($v0)
    ctx->pc = 0x19c154u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 13));
    // 0x19c158: 0xfc4c0030  sd          $t4, 0x30($v0)
    ctx->pc = 0x19c158u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 12));
    // 0x19c15c: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19c15cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19c160: 0xddec0040  ld          $t4, 0x40($t7)
    ctx->pc = 0x19c160u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x19c164: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x19c164u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19c168: 0xfc4c0040  sd          $t4, 0x40($v0)
    ctx->pc = 0x19c168u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 12));
    // 0x19c16c: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19c16cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19c170: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x19c170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x19c174: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19C174u;
    SET_GPR_U32(ctx, 31, 0x19C17Cu);
    ctx->pc = 0x19C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C174u;
    // 0x19c178: 0xffa90008  sd          $t1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19C174u, 0x19C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C17Cu;
label_19c17c:
    // 0x19c17c: 0x860310b8  lh          $v1, 0x10B8($s0)
    ctx->pc = 0x19c17cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4280)));
    // 0x19c180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c184: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c18c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c18cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c190: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19c190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c194: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19c194u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c198: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x19c198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19c19c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c1a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c1a4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x19c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x19c1a8: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x19c1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x19c1ac: 0x860210b8  lh          $v0, 0x10B8($s0)
    ctx->pc = 0x19c1acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4280)));
    // 0x19c1b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c1b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19c1b8: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x19c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19c1bc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C1BCu;
    SET_GPR_U32(ctx, 31, 0x19C1C4u);
    ctx->pc = 0x19C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1BCu;
    // 0x19c1c0: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C1BCu, 0x19C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C1C4u;
label_19c1c4:
    // 0x19c1c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1d0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c1d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c1d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19c1d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1d8: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C1D8u;
    SET_GPR_U32(ctx, 31, 0x19C1E0u);
    ctx->pc = 0x19C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1D8u;
    // 0x19c1dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C1D8u, 0x19C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C1E0u;
label_19c1e0:
    // 0x19c1e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c1ec: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c1ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c1f0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19c1f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c1f4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C1F4u;
    SET_GPR_U32(ctx, 31, 0x19C1FCu);
    ctx->pc = 0x19C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1F4u;
    // 0x19c1f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C1F4u, 0x19C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C1FCu;
label_19c1fc:
    // 0x19c1fc: 0x860910b6  lh          $t1, 0x10B6($s0)
    ctx->pc = 0x19c1fcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19c200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c208: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c20c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c20cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c210: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C210u;
    SET_GPR_U32(ctx, 31, 0x19C218u);
    ctx->pc = 0x19C214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C210u;
    // 0x19c214: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C210u, 0x19C218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C218u;
label_19c218:
    // 0x19c218: 0x860510a8  lh          $a1, 0x10A8($s0)
    ctx->pc = 0x19c218u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4264)));
    // 0x19c21c: 0x3c038080  lui         $v1, 0x8080
    ctx->pc = 0x19c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32896 << 16));
    // 0x19c220: 0x34638081  ori         $v1, $v1, 0x8081
    ctx->pc = 0x19c220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32897);
    // 0x19c224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c22c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c22cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c230: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x19c230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19c234: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19c234u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c238: 0x52a40  sll         $a1, $a1, 9
    ctx->pc = 0x19c238u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 9));
    // 0x19c23c: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x19c23cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19c240: 0x0  nop
    ctx->pc = 0x19c240u;
    // NOP
    // 0x19c244: 0x0  nop
    ctx->pc = 0x19c244u;
    // NOP
    // 0x19c248: 0x1010  mfhi        $v0
    ctx->pc = 0x19c248u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19c24c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x19c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x19c250: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19c254: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x19c254u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x19c258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c25c: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x19c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
    // 0x19c260: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x19c260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19c264: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C264u;
    SET_GPR_U32(ctx, 31, 0x19C26Cu);
    ctx->pc = 0x19C268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C264u;
    // 0x19c268: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C264u, 0x19C26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C26Cu;
label_19c26c:
    // 0x19c26c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19c26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c270: 0xc066d58  jal         func_19B560
    ctx->pc = 0x19C270u;
    SET_GPR_U32(ctx, 31, 0x19C278u);
    ctx->pc = 0x19C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C270u;
    // 0x19c274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B560u, 0x19C270u, 0x19C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C278u;
label_19c278:
    // 0x19c278: 0x260400a4  addiu       $a0, $s0, 0xA4
    ctx->pc = 0x19c278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    // 0x19c27c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19c27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c280: 0xc067380  jal         func_19CE00
    ctx->pc = 0x19C280u;
    SET_GPR_U32(ctx, 31, 0x19C288u);
    ctx->pc = 0x19C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C280u;
    // 0x19c284: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE00u, 0x19C280u, 0x19C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C288u;
label_19c288:
    // 0x19c288: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19C288u;
    SET_GPR_U32(ctx, 31, 0x19C290u);
    ctx->pc = 0x19C28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C288u;
    // 0x19c28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19C288u, 0x19C290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C290u;
label_19c290:
    // 0x19c290: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19c290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19c294: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19c294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19c298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19c298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c29c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19C29Cu;
    SET_GPR_U32(ctx, 31, 0x19C2A4u);
    ctx->pc = 0x19C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C29Cu;
    // 0x19c2a0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19C29Cu, 0x19C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2A4u;
label_19c2a4:
    // 0x19c2a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19c2a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c2a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19c2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c2ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19c2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x19C2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2B4u;
        // 0x19c2b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C2BCu;
    // 0x19c2bc: 0x0  nop
    ctx->pc = 0x19c2bcu;
    // NOP
    ctx->pc = 0x19c2c0u;
}
