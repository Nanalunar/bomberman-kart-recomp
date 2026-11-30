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

// Function: sub_00114100
// Address: 0x114100 - 0x114290
void sub_00114100_0x114100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114100_0x114100");
#endif

    switch (ctx->pc) {
        case 0x114158u: goto label_114158;
        case 0x114168u: goto label_114168;
        case 0x114184u: goto label_114184;
        case 0x114190u: goto label_114190;
        case 0x1141b8u: goto label_1141b8;
        case 0x1141c8u: goto label_1141c8;
        case 0x1141d4u: goto label_1141d4;
        case 0x1141f0u: goto label_1141f0;
        case 0x114230u: goto label_114230;
        default: break;
    }

    ctx->pc = 0x114100u;

    // 0x114100: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x114100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x114104: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x114104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x114108: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x114108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x11410c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x11410cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114110: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x114110u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114114: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x114114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x114118: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x114118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x11411c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x11411cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114120: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x114120u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x114124: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x114124u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114128: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x114128u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x11412c: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x11412cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x114130: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x114130u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x114134: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x114134u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x114138: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x114138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x11413c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x11413cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x114140: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x114140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x114144: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x114144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x114148: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x114148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x11414c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x11414cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x114150: 0xc044fee  jal         func_113FB8
    ctx->pc = 0x114150u;
    SET_GPR_U32(ctx, 31, 0x114158u);
    ctx->pc = 0x114154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114150u;
    // 0x114154: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FB8u, 0x114150u, 0x114158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114158u;
label_114158:
    // 0x114158: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x114158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11415c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11415cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114160: 0xc044ff6  jal         func_113FD8
    ctx->pc = 0x114160u;
    SET_GPR_U32(ctx, 31, 0x114168u);
    ctx->pc = 0x114164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114160u;
    // 0x114164: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FD8u, 0x114160u, 0x114168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114168u;
label_114168:
    // 0x114168: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x114168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11416c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11416cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114170: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x114170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x114174: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x114174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114178: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x114178u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x11417c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11417Cu;
    SET_GPR_U32(ctx, 31, 0x114184u);
    ctx->pc = 0x114180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11417Cu;
    // 0x114180: 0x2c63021  addu        $a2, $s6, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11417Cu, 0x114184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114184u;
label_114184:
    // 0x114184: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x114184u;
    {
        const bool branch_taken_0x114184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114184u;
        // 0x114188: 0x4615a501  sub.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114184) {
            ctx->pc = 0x1141C8u;
            goto label_1141c8;
        }
    }
    ctx->pc = 0x11418Cu;
    // 0x11418c: 0x0  nop
    ctx->pc = 0x11418cu;
    // NOP
label_114190:
    // 0x114190: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x114190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x114194: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x114194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x114198: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x114198u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x11419c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x11419cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1141a0: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x1141a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1141a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1141a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1141a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1141ac: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x1141acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x1141b0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1141B0u;
    SET_GPR_U32(ctx, 31, 0x1141B8u);
    ctx->pc = 0x1141B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141B0u;
    // 0x1141b4: 0x2c63021  addu        $a2, $s6, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1141B0u, 0x1141B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141B8u;
label_1141b8:
    // 0x1141b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1141b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1141bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141c0: 0xc044ffe  jal         func_113FF8
    ctx->pc = 0x1141C0u;
    SET_GPR_U32(ctx, 31, 0x1141C8u);
    ctx->pc = 0x1141C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141C0u;
    // 0x1141c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FF8u, 0x1141C0u, 0x1141C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141C8u;
label_1141c8:
    // 0x1141c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1141c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141cc: 0xc044fe8  jal         func_113FA0
    ctx->pc = 0x1141CCu;
    SET_GPR_U32(ctx, 31, 0x1141D4u);
    ctx->pc = 0x1141D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141CCu;
    // 0x1141d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FA0u, 0x1141CCu, 0x1141D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141D4u;
label_1141d4:
    // 0x1141d4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1141d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1141d8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1141D8u;
    {
        const bool branch_taken_0x1141d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1141DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1141D8u;
        // 0x1141dc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1141d8) {
            ctx->pc = 0x114190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114190;
        }
    }
    ctx->pc = 0x1141E0u;
    // 0x1141e0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1141e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1141e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1141e8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1141E8u;
    SET_GPR_U32(ctx, 31, 0x1141F0u);
    ctx->pc = 0x1141ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141E8u;
    // 0x1141ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1141E8u, 0x1141F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141F0u;
label_1141f0:
    // 0x1141f0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1141f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1141f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1141f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1141f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1141f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1141fc: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1141fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x114200: 0x0  nop
    ctx->pc = 0x114200u;
    // NOP
    // 0x114204: 0x0  nop
    ctx->pc = 0x114204u;
    // NOP
    // 0x114208: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x114208u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x11420c: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x11420cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x114210: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x114210u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114214: 0x0  nop
    ctx->pc = 0x114214u;
    // NOP
    // 0x114218: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x114218u;
    {
        const bool branch_taken_0x114218 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114218u;
        // 0x11421c: 0xe7ac0008  swc1        $f12, 0x8($sp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x114218) {
            ctx->pc = 0x114230u;
            goto label_114230;
        }
    }
    ctx->pc = 0x114220u;
    // 0x114220: 0x4600b024  .word       0x4600B024                   # cvt.w.s     $f0, $f22 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x114220u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[22]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x114224: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x114224u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x114228: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x114228u;
    {
        const bool branch_taken_0x114228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114228u;
        // 0x11422c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114228) {
            ctx->pc = 0x114254u;
            goto label_114254;
        }
    }
    ctx->pc = 0x114230u;
label_114230:
    // 0x114230: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x114230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x114234: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x114234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114238: 0x0  nop
    ctx->pc = 0x114238u;
    // NOP
    // 0x11423c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x11423Cu;
    {
        const bool branch_taken_0x11423c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x114240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11423Cu;
        // 0x114240: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11423c) {
            ctx->pc = 0x114250u;
            goto label_114250;
        }
    }
    ctx->pc = 0x114244u;
    // 0x114244: 0x46166002  mul.s       $f0, $f12, $f22
    ctx->pc = 0x114244u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    // 0x114248: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x114248u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11424c: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x11424cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
label_114250:
    // 0x114250: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x114250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_114254:
    // 0x114254: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x114254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x114258: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x114258u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11425c: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x11425cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x114260: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x114260u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x114264: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x114264u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x114268: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x114268u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11426c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x11426cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x114270: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x114270u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114274: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x114274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114278: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x114278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x11427c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x11427cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x114280: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x114280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x114284: 0x3e00008  jr          $ra
    ctx->pc = 0x114284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114284u;
        // 0x114288: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11428Cu;
    // 0x11428c: 0x0  nop
    ctx->pc = 0x11428cu;
    // NOP
    ctx->pc = 0x114290u;
}
