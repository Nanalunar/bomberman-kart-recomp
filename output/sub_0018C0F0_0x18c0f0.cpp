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

// Function: sub_0018C0F0
// Address: 0x18c0f0 - 0x18c2f0
void sub_0018C0F0_0x18c0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C0F0_0x18c0f0");
#endif

    switch (ctx->pc) {
        case 0x18c120u: goto label_18c120;
        case 0x18c128u: goto label_18c128;
        case 0x18c148u: goto label_18c148;
        case 0x18c160u: goto label_18c160;
        case 0x18c168u: goto label_18c168;
        case 0x18c1a8u: goto label_18c1a8;
        case 0x18c1f4u: goto label_18c1f4;
        case 0x18c204u: goto label_18c204;
        case 0x18c264u: goto label_18c264;
        case 0x18c2a8u: goto label_18c2a8;
        default: break;
    }

    ctx->pc = 0x18c0f0u;

    // 0x18c0f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x18c0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x18c0f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18c0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18c0f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18c0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18c0fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18c0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18c100: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18c100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18c104: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18c104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18c108: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18c108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18c10c: 0x94a30016  lhu         $v1, 0x16($a1)
    ctx->pc = 0x18c10cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x18c110: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18C110u;
    {
        const bool branch_taken_0x18c110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C110u;
        // 0x18c114: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c110) {
            ctx->pc = 0x18C128u;
            goto label_18c128;
        }
    }
    ctx->pc = 0x18C118u;
    // 0x18c118: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18C118u;
    SET_GPR_U32(ctx, 31, 0x18C120u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18C118u, 0x18C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C120u;
label_18c120:
    // 0x18c120: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x18C120u;
    {
        const bool branch_taken_0x18c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C120u;
        // 0x18c124: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c120) {
            ctx->pc = 0x18C2D4u;
            goto label_18c2d4;
        }
    }
    ctx->pc = 0x18C128u;
label_18c128:
    // 0x18c128: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x18c128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x18c12c: 0xa6830016  sh          $v1, 0x16($s4)
    ctx->pc = 0x18c12cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x18c130: 0x96830016  lhu         $v1, 0x16($s4)
    ctx->pc = 0x18c130u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x18c134: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x18c134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x18c138: 0x10600064  beqz        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x18C138u;
    {
        const bool branch_taken_0x18c138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C138u;
        // 0x18c13c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c138) {
            ctx->pc = 0x18C2CCu;
            goto label_18c2cc;
        }
    }
    ctx->pc = 0x18C140u;
    // 0x18c140: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x18C140u;
    {
        const bool branch_taken_0x18c140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C140u;
        // 0x18c144: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c140) {
            ctx->pc = 0x18C2B8u;
            goto label_18c2b8;
        }
    }
    ctx->pc = 0x18C148u;
label_18c148:
    // 0x18c148: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18c148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18c14c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x18c150: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18c150u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18c154: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x18c154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18c158: 0xc046384  jal         func_118E10
    ctx->pc = 0x18C158u;
    SET_GPR_U32(ctx, 31, 0x18C160u);
    ctx->pc = 0x18C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C158u;
    // 0x18c15c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18C158u, 0x18C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C160u;
label_18c160:
    // 0x18c160: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C160u;
    SET_GPR_U32(ctx, 31, 0x18C168u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C160u, 0x18C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C168u;
label_18c168:
    // 0x18c168: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c16c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x18c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x18c170: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18c170u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18c174: 0x0  nop
    ctx->pc = 0x18c174u;
    // NOP
    // 0x18c178: 0x0  nop
    ctx->pc = 0x18c178u;
    // NOP
    // 0x18c17c: 0x1010  mfhi        $v0
    ctx->pc = 0x18c17cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18c180: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x18c180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x18c184: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C184u;
    {
        const bool branch_taken_0x18c184 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C184u;
        // 0x18c188: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c184) {
            ctx->pc = 0x18C194u;
            goto label_18c194;
        }
    }
    ctx->pc = 0x18C18Cu;
    // 0x18c18c: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x18c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x18c190: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x18c190u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_18c194:
    // 0x18c194: 0x24420f00  addiu       $v0, $v0, 0xF00
    ctx->pc = 0x18c194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3840));
    // 0x18c198: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x18c198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x18c19c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x18c19cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c1a0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C1A0u;
    SET_GPR_U32(ctx, 31, 0x18C1A8u);
    ctx->pc = 0x18C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1A0u;
    // 0x18c1a4: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C1A0u, 0x18C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1A8u;
label_18c1a8:
    // 0x18c1a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c1ac: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18c1b0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18c1b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18c1b4: 0x0  nop
    ctx->pc = 0x18c1b4u;
    // NOP
    // 0x18c1b8: 0x0  nop
    ctx->pc = 0x18c1b8u;
    // NOP
    // 0x18c1bc: 0x1010  mfhi        $v0
    ctx->pc = 0x18c1bcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18c1c0: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x18c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x18c1c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C1C4u;
    {
        const bool branch_taken_0x18c1c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1C4u;
        // 0x18c1c8: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c1c4) {
            ctx->pc = 0x18C1D4u;
            goto label_18c1d4;
        }
    }
    ctx->pc = 0x18C1CCu;
    // 0x18c1cc: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x18c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x18c1d0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x18c1d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_18c1d4:
    // 0x18c1d4: 0x24420e00  addiu       $v0, $v0, 0xE00
    ctx->pc = 0x18c1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3584));
    // 0x18c1d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18c1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1dc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x18c1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x18c1e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18c1e4: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x18c1e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c1e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18c1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1ec: 0xc045e42  jal         func_117908
    ctx->pc = 0x18C1ECu;
    SET_GPR_U32(ctx, 31, 0x18C1F4u);
    ctx->pc = 0x18C1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1ECu;
    // 0x18c1f0: 0x73c3f  dsra32      $a3, $a3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x18C1ECu, 0x18C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1F4u;
label_18c1f4:
    // 0x18c1f4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x18c1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18c1f8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x18c1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18c1fc: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18C1FCu;
    SET_GPR_U32(ctx, 31, 0x18C204u);
    ctx->pc = 0x18C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1FCu;
    // 0x18c200: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18C1FCu, 0x18C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C204u;
label_18c204:
    // 0x18c204: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C204u;
    {
        const bool branch_taken_0x18c204 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c204) {
            ctx->pc = 0x18C218u;
            goto label_18c218;
        }
    }
    ctx->pc = 0x18C20Cu;
    // 0x18c20c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x18c20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c210: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18c210u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18c214: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x18c214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_18c218:
    // 0x18c218: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x18c218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x18c21c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x18c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18c220: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x18c220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18c224: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x18c224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c228: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18c228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18c22c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x18c22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c230: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x18c230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18c234: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x18c234u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x18c238: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x18c238u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x18c23c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x18c23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18c240: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x18c240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18c244: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18c244u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18c248: 0xe7a100a4  swc1        $f1, 0xA4($sp)
    ctx->pc = 0x18c248u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x18c24c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x18c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18c250: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x18c250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c254: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18c254u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18c258: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x18c258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x18c25c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C25Cu;
    SET_GPR_U32(ctx, 31, 0x18C264u);
    ctx->pc = 0x18C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C25Cu;
    // 0x18c260: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C25Cu, 0x18C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C264u;
label_18c264:
    // 0x18c264: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c268: 0x86850014  lh          $a1, 0x14($s4)
    ctx->pc = 0x18c268u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x18c26c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18c26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18c270: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x18c270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18c274: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18c274u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18c278: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18c278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18c27c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x18c27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18c280: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x18c280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x18c284: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c288: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18c288u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18c28c: 0x1010  mfhi        $v0
    ctx->pc = 0x18c28cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18c290: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18c290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18c294: 0x0  nop
    ctx->pc = 0x18c294u;
    // NOP
    // 0x18c298: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18c298u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18c29c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18c29cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18c2a0: 0xc062fec  jal         func_18BFB0
    ctx->pc = 0x18C2A0u;
    SET_GPR_U32(ctx, 31, 0x18C2A8u);
    ctx->pc = 0x18C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2A0u;
    // 0x18c2a4: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BFB0u, 0x18C2A0u, 0x18C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2A8u;
label_18c2a8:
    // 0x18c2a8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x18c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18c2ac: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x18c2acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x18c2b0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x18c2b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18c2b4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18c2b4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18c2b8:
    // 0x18c2b8: 0x119c3c  dsll32      $s3, $s1, 16
    ctx->pc = 0x18c2b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18c2bc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x18c2bcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x18c2c0: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x18c2c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18c2c4: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x18C2C4u;
    {
        const bool branch_taken_0x18c2c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c2c4) {
            ctx->pc = 0x18C148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c148;
        }
    }
    ctx->pc = 0x18C2CCu;
label_18c2cc:
    // 0x18c2cc: 0x0  nop
    ctx->pc = 0x18c2ccu;
    // NOP
    // 0x18c2d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18c2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_18c2d4:
    // 0x18c2d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18c2d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c2d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18c2d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c2dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18c2dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c2e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18c2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c2e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18c2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x18C2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C2E8u;
        // 0x18c2ec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C2F0u;
}
