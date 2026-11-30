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

// Function: sub_0013C040
// Address: 0x13c040 - 0x13c360
void sub_0013C040_0x13c040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C040_0x13c040");
#endif

    switch (ctx->pc) {
        case 0x13c068u: goto label_13c068;
        case 0x13c070u: goto label_13c070;
        case 0x13c07cu: goto label_13c07c;
        case 0x13c08cu: goto label_13c08c;
        case 0x13c09cu: goto label_13c09c;
        case 0x13c150u: goto label_13c150;
        case 0x13c158u: goto label_13c158;
        case 0x13c1a0u: goto label_13c1a0;
        case 0x13c1a8u: goto label_13c1a8;
        case 0x13c1f0u: goto label_13c1f0;
        case 0x13c1f8u: goto label_13c1f8;
        case 0x13c240u: goto label_13c240;
        case 0x13c248u: goto label_13c248;
        case 0x13c2a0u: goto label_13c2a0;
        case 0x13c2a8u: goto label_13c2a8;
        case 0x13c2f0u: goto label_13c2f0;
        case 0x13c2f8u: goto label_13c2f8;
        case 0x13c308u: goto label_13c308;
        case 0x13c318u: goto label_13c318;
        case 0x13c330u: goto label_13c330;
        default: break;
    }

    ctx->pc = 0x13c040u;

    // 0x13c040: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13c040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13c044: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13c044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13c048: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x13c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x13c04c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x13c04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x13c050: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x13c050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c054: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x13c054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x13c058: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x13c058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x13c05c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x13c05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x13c060: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13C060u;
    SET_GPR_U32(ctx, 31, 0x13C068u);
    ctx->pc = 0x13C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C060u;
    // 0x13c064: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13C060u, 0x13C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C068u;
label_13c068:
    // 0x13c068: 0xc05208c  jal         func_148230
    ctx->pc = 0x13C068u;
    SET_GPR_U32(ctx, 31, 0x13C070u);
    ctx->pc = 0x13C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C068u;
    // 0x13c06c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x13C068u, 0x13C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C070u;
label_13c070:
    // 0x13c070: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x13c070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13c074: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x13C074u;
    SET_GPR_U32(ctx, 31, 0x13C07Cu);
    ctx->pc = 0x13C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C074u;
    // 0x13c078: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x13C074u, 0x13C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C07Cu;
label_13c07c:
    // 0x13c07c: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x13c07cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13c080: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13c080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c084: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x13c084u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x13c088: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13c088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c08c:
    // 0x13c08c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13c08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13c090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c094: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x13C094u;
    SET_GPR_U32(ctx, 31, 0x13C09Cu);
    ctx->pc = 0x13C098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C094u;
    // 0x13c098: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x13C094u, 0x13C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C09Cu;
label_13c09c:
    // 0x13c09c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x13c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x13c0a0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x13c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x13c0a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x13c0a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13c0a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13c0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13c0ac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13c0acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13c0b0: 0x0  nop
    ctx->pc = 0x13c0b0u;
    // NOP
    // 0x13c0b4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x13c0b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x13c0b8: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x13c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x13c0bc: 0x244300a0  addiu       $v1, $v0, 0xA0
    ctx->pc = 0x13c0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x13c0c0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x13c0c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x13c0c4: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x13c0c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x13c0c8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x13c0c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x13c0cc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13c0ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13c0d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13c0d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13c0d4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x13c0d4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x13c0d8: 0x0  nop
    ctx->pc = 0x13c0d8u;
    // NOP
    // 0x13c0dc: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x13c0dcu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x13c0e0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x13C0E0u;
    {
        const bool branch_taken_0x13c0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C0E0u;
        // 0x13c0e4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c0e0) {
            ctx->pc = 0x13C08Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c08c;
        }
    }
    ctx->pc = 0x13C0E8u;
    // 0x13c0e8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x13c0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x13c0ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x13c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13c0f0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x13c0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13c0f4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x13c0f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13c0f8: 0x0  nop
    ctx->pc = 0x13c0f8u;
    // NOP
    // 0x13c0fc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x13C0FCu;
    {
        const bool branch_taken_0x13c0fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C0FCu;
        // 0x13c100: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c0fc) {
            ctx->pc = 0x13C108u;
            goto label_13c108;
        }
    }
    ctx->pc = 0x13C104u;
    // 0x13c104: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x13c104u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_13c108:
    // 0x13c108: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c10c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c110: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c114: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x13c114u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x13c118: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c11c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c120: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x13c120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x13c124: 0x26840770  addiu       $a0, $s4, 0x770
    ctx->pc = 0x13c124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1904));
    // 0x13c128: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c12c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c130: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c134: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c138: 0x26870728  addiu       $a3, $s4, 0x728
    ctx->pc = 0x13c138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1832));
    // 0x13c13c: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x13c13cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13c140: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c140u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c144: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c144u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c148: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C148u;
    SET_GPR_U32(ctx, 31, 0x13C150u);
    ctx->pc = 0x13C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C148u;
    // 0x13c14c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C148u, 0x13C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C150u;
label_13c150:
    // 0x13c150: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C150u;
    SET_GPR_U32(ctx, 31, 0x13C158u);
    ctx->pc = 0x13C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C150u;
    // 0x13c154: 0x26840770  addiu       $a0, $s4, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C150u, 0x13C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C158u;
label_13c158:
    // 0x13c158: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c15c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13c15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c160: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c164: 0x2684079c  addiu       $a0, $s4, 0x79C
    ctx->pc = 0x13c164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1948));
    // 0x13c168: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c16c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c170: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x13c170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x13c174: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c178: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c17c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c180: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c184: 0x26870728  addiu       $a3, $s4, 0x728
    ctx->pc = 0x13c184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1832));
    // 0x13c188: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x13c188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c18c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13c18cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13c190: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c190u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c194: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c194u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c198: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C198u;
    SET_GPR_U32(ctx, 31, 0x13C1A0u);
    ctx->pc = 0x13C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C198u;
    // 0x13c19c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C198u, 0x13C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C1A0u;
label_13c1a0:
    // 0x13c1a0: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C1A0u;
    SET_GPR_U32(ctx, 31, 0x13C1A8u);
    ctx->pc = 0x13C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C1A0u;
    // 0x13c1a4: 0x2684079c  addiu       $a0, $s4, 0x79C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C1A0u, 0x13C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C1A8u;
label_13c1a8:
    // 0x13c1a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c1ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c1b0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c1b4: 0x268407c8  addiu       $a0, $s4, 0x7C8
    ctx->pc = 0x13c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1992));
    // 0x13c1b8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c1bc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c1c0: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x13c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x13c1c4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c1c8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c1cc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c1d0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c1d4: 0x26870728  addiu       $a3, $s4, 0x728
    ctx->pc = 0x13c1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1832));
    // 0x13c1d8: 0xc7ac00a4  lwc1        $f12, 0xA4($sp)
    ctx->pc = 0x13c1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c1dc: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x13c1dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x13c1e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c1e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c1e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c1e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c1e8: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C1E8u;
    SET_GPR_U32(ctx, 31, 0x13C1F0u);
    ctx->pc = 0x13C1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C1E8u;
    // 0x13c1ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C1E8u, 0x13C1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C1F0u;
label_13c1f0:
    // 0x13c1f0: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C1F0u;
    SET_GPR_U32(ctx, 31, 0x13C1F8u);
    ctx->pc = 0x13C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C1F0u;
    // 0x13c1f4: 0x268407c8  addiu       $a0, $s4, 0x7C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C1F0u, 0x13C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C1F8u;
label_13c1f8:
    // 0x13c1f8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c1fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c200: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c204: 0x268407f4  addiu       $a0, $s4, 0x7F4
    ctx->pc = 0x13c204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2036));
    // 0x13c208: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c20c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c210: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x13c210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x13c214: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c218: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c21c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c220: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c224: 0x26870728  addiu       $a3, $s4, 0x728
    ctx->pc = 0x13c224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1832));
    // 0x13c228: 0xc7ac00a8  lwc1        $f12, 0xA8($sp)
    ctx->pc = 0x13c228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c22c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x13c22cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13c230: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c230u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c234: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c234u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c238: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C238u;
    SET_GPR_U32(ctx, 31, 0x13C240u);
    ctx->pc = 0x13C23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C238u;
    // 0x13c23c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C238u, 0x13C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C240u;
label_13c240:
    // 0x13c240: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C240u;
    SET_GPR_U32(ctx, 31, 0x13C248u);
    ctx->pc = 0x13C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C240u;
    // 0x13c244: 0x268407f4  addiu       $a0, $s4, 0x7F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C240u, 0x13C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C248u;
label_13c248:
    // 0x13c248: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c24c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x13c24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c250: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c254: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13c254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c258: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c25c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x13c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x13c260: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x13c260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x13c264: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x13c264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x13c268: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13c268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13c26c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c270: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x13c270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13c274: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x13c274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x13c278: 0xc44c0084  lwc1        $f12, 0x84($v0)
    ctx->pc = 0x13c278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c27c: 0x26840820  addiu       $a0, $s4, 0x820
    ctx->pc = 0x13c27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2080));
    // 0x13c280: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c284: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c288: 0x26870728  addiu       $a3, $s4, 0x728
    ctx->pc = 0x13c288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1832));
    // 0x13c28c: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x13c28cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x13c290: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c290u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c294: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c294u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c298: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C298u;
    SET_GPR_U32(ctx, 31, 0x13C2A0u);
    ctx->pc = 0x13C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C298u;
    // 0x13c29c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C298u, 0x13C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C2A0u;
label_13c2a0:
    // 0x13c2a0: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C2A0u;
    SET_GPR_U32(ctx, 31, 0x13C2A8u);
    ctx->pc = 0x13C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C2A0u;
    // 0x13c2a4: 0x26840820  addiu       $a0, $s4, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C2A0u, 0x13C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C2A8u;
label_13c2a8:
    // 0x13c2a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c2ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c2b0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c2b4: 0x2684084c  addiu       $a0, $s4, 0x84C
    ctx->pc = 0x13c2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2124));
    // 0x13c2b8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c2bc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c2c0: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x13c2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x13c2c4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c2c8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c2cc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c2d0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c2d4: 0x26870728  addiu       $a3, $s4, 0x728
    ctx->pc = 0x13c2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1832));
    // 0x13c2d8: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x13c2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c2dc: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x13c2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x13c2e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c2e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c2e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c2e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c2e8: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C2E8u;
    SET_GPR_U32(ctx, 31, 0x13C2F0u);
    ctx->pc = 0x13C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C2E8u;
    // 0x13c2ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C2E8u, 0x13C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C2F0u;
label_13c2f0:
    // 0x13c2f0: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C2F0u;
    SET_GPR_U32(ctx, 31, 0x13C2F8u);
    ctx->pc = 0x13C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C2F0u;
    // 0x13c2f4: 0x2684084c  addiu       $a0, $s4, 0x84C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C2F0u, 0x13C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C2F8u;
label_13c2f8:
    // 0x13c2f8: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13c2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13c2fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13c2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c300: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13C300u;
    SET_GPR_U32(ctx, 31, 0x13C308u);
    ctx->pc = 0x13C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C300u;
    // 0x13c304: 0x2484bf20  addiu       $a0, $a0, -0x40E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13C300u, 0x13C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C308u;
label_13c308:
    // 0x13c308: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13c308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13c30c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13c30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c310: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13C310u;
    SET_GPR_U32(ctx, 31, 0x13C318u);
    ctx->pc = 0x13C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C310u;
    // 0x13c314: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13C310u, 0x13C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C318u;
label_13c318:
    // 0x13c318: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x13c318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x13c31c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13C31Cu;
    {
        const bool branch_taken_0x13c31c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C31Cu;
        // 0x13c320: 0x3c040014  lui         $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c31c) {
            ctx->pc = 0x13C330u;
            goto label_13c330;
        }
    }
    ctx->pc = 0x13C324u;
    // 0x13c324: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13c324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c328: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13C328u;
    SET_GPR_U32(ctx, 31, 0x13C330u);
    ctx->pc = 0x13C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C328u;
    // 0x13c32c: 0x2484bcc0  addiu       $a0, $a0, -0x4340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13C328u, 0x13C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C330u;
label_13c330:
    // 0x13c330: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13c330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13c334: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x13c334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13c338: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x13c338u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13c33c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x13c33cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13c340: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x13c340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13c344: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x13c344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13c348: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x13c348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c34c: 0x3e00008  jr          $ra
    ctx->pc = 0x13C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C34Cu;
        // 0x13c350: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C354u;
    // 0x13c354: 0x0  nop
    ctx->pc = 0x13c354u;
    // NOP
    // 0x13c358: 0x0  nop
    ctx->pc = 0x13c358u;
    // NOP
    // 0x13c35c: 0x0  nop
    ctx->pc = 0x13c35cu;
    // NOP
    ctx->pc = 0x13c360u;
}
