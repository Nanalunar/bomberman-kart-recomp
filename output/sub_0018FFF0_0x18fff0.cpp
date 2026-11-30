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

// Function: sub_0018FFF0
// Address: 0x18fff0 - 0x190180
void sub_0018FFF0_0x18fff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FFF0_0x18fff0");
#endif

    switch (ctx->pc) {
        case 0x190030u: goto label_190030;
        case 0x190044u: goto label_190044;
        case 0x19004cu: goto label_19004c;
        case 0x190058u: goto label_190058;
        case 0x190060u: goto label_190060;
        case 0x190070u: goto label_190070;
        case 0x1900c8u: goto label_1900c8;
        case 0x1900e0u: goto label_1900e0;
        case 0x190148u: goto label_190148;
        default: break;
    }

    ctx->pc = 0x18fff0u;

    // 0x18fff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18fff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18fff4: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x18fff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x18fff8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18fff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18fffc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18fffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x190000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x190000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x190004: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x190004u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190008: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x190008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19000c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19000cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190010: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x190010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190014: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x190014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x190018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x190018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19001c: 0x24840180  addiu       $a0, $a0, 0x180
    ctx->pc = 0x19001cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 384));
    // 0x190020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190024: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x190024u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190028: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x190028u;
    SET_GPR_U32(ctx, 31, 0x190030u);
    ctx->pc = 0x19002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190028u;
    // 0x19002c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x190028u, 0x190030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190030u;
label_190030:
    // 0x190030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x190030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190034: 0x12000049  beqz        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x190034u;
    {
        const bool branch_taken_0x190034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x190034) {
            ctx->pc = 0x19015Cu;
            goto label_19015c;
        }
    }
    ctx->pc = 0x19003Cu;
    // 0x19003c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x19003Cu;
    SET_GPR_U32(ctx, 31, 0x190044u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x19003Cu, 0x190044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190044u;
label_190044:
    // 0x190044: 0xc051a98  jal         func_146A60
    ctx->pc = 0x190044u;
    SET_GPR_U32(ctx, 31, 0x19004Cu);
    ctx->pc = 0x190048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190044u;
    // 0x190048: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x190044u, 0x19004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19004Cu;
label_19004c:
    // 0x19004c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19004cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190050: 0xc063958  jal         func_18E560
    ctx->pc = 0x190050u;
    SET_GPR_U32(ctx, 31, 0x190058u);
    ctx->pc = 0x190054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190050u;
    // 0x190054: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x190050u, 0x190058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190058u;
label_190058:
    // 0x190058: 0xc0599dc  jal         func_166770
    ctx->pc = 0x190058u;
    SET_GPR_U32(ctx, 31, 0x190060u);
    ctx->pc = 0x19005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190058u;
    // 0x19005c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x190058u, 0x190060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190060u;
label_190060:
    // 0x190060: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x190060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x190064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x190064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190068: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x190068u;
    SET_GPR_U32(ctx, 31, 0x190070u);
    ctx->pc = 0x19006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190068u;
    // 0x19006c: 0xa61300c8  sh          $s3, 0xC8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 200), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x190068u, 0x190070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190070u;
label_190070:
    // 0x190070: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x190070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x190074: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x190074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x190078: 0xe60000c0  swc1        $f0, 0xC0($s0)
    ctx->pc = 0x190078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 192), bits); }
    // 0x19007c: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x19007cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x190080: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x190080u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x260450u));
    // 0x190084: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x190084u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x190088: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x190088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x19008c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19008cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x190090: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x190090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x190094: 0x24e70460  addiu       $a3, $a3, 0x460
    ctx->pc = 0x190094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1120));
    // 0x190098: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x190098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19009c: 0x24c60470  addiu       $a2, $a2, 0x470
    ctx->pc = 0x19009cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1136));
    // 0x1900a0: 0x24630480  addiu       $v1, $v1, 0x480
    ctx->pc = 0x1900a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1152));
    // 0x1900a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1900a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1900a8: 0x7e080010  sq          $t0, 0x10($s0)
    ctx->pc = 0x1900a8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 8));
    // 0x1900ac: 0x78e20000  lq          $v0, 0x0($a3)
    ctx->pc = 0x1900acu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260460u));
    // 0x1900b0: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1900b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x1900b4: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x1900b4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260470u));
    // 0x1900b8: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x1900b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x1900bc: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1900bcu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x1900c0: 0xc064308  jal         func_190C20
    ctx->pc = 0x1900C0u;
    SET_GPR_U32(ctx, 31, 0x1900C8u);
    ctx->pc = 0x1900C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900C0u;
    // 0x1900c4: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x1900C0u, 0x1900C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900C8u;
label_1900c8:
    // 0x1900c8: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1900c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x1900cc: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1900ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1900d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1900d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1900d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1900d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1900d8: 0xc064318  jal         func_190C60
    ctx->pc = 0x1900D8u;
    SET_GPR_U32(ctx, 31, 0x1900E0u);
    ctx->pc = 0x1900DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900D8u;
    // 0x1900dc: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x1900D8u, 0x1900E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900E0u;
label_1900e0:
    // 0x1900e0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1900e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1900e4: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1900e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1900e8: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x1900e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x1900ec: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1900ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1900f0: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1900f0u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260490u));
    // 0x1900f4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1900f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1900f8: 0x24c604a0  addiu       $a2, $a2, 0x4A0
    ctx->pc = 0x1900f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1184));
    // 0x1900fc: 0x24a504b0  addiu       $a1, $a1, 0x4B0
    ctx->pc = 0x1900fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1200));
    // 0x190100: 0x246304c0  addiu       $v1, $v1, 0x4C0
    ctx->pc = 0x190100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1216));
    // 0x190104: 0x26240090  addiu       $a0, $s1, 0x90
    ctx->pc = 0x190104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x190108: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x190108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x19010c: 0x7e270040  sq          $a3, 0x40($s1)
    ctx->pc = 0x19010cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 7));
    // 0x190110: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x190110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x190114: 0x3c02c0e0  lui         $v0, 0xC0E0
    ctx->pc = 0x190114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49376 << 16));
    // 0x190118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19011c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x19011cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x190120: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x190120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x190124: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x190124u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604A0u));
    // 0x190128: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x190128u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
    // 0x19012c: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x19012cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604B0u));
    // 0x190130: 0x7e220060  sq          $v0, 0x60($s1)
    ctx->pc = 0x190130u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 2));
    // 0x190134: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x190134u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x190138: 0x7e220070  sq          $v0, 0x70($s1)
    ctx->pc = 0x190138u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    // 0x19013c: 0xc60100c0  lwc1        $f1, 0xC0($s0)
    ctx->pc = 0x19013cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190140: 0xc046384  jal         func_118E10
    ctx->pc = 0x190140u;
    SET_GPR_U32(ctx, 31, 0x190148u);
    ctx->pc = 0x190144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190140u;
    // 0x190144: 0x46010340  add.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x190140u, 0x190148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190148u;
label_190148:
    // 0x190148: 0xa62000a4  sh          $zero, 0xA4($s1)
    ctx->pc = 0x190148u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 164), (uint16_t)GPR_U32(ctx, 0));
    // 0x19014c: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x19014cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x190150: 0xa63200a6  sh          $s2, 0xA6($s1)
    ctx->pc = 0x190150u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 166), (uint16_t)GPR_U32(ctx, 18));
    // 0x190154: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x190154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x190158: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x190158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
label_19015c:
    // 0x19015c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19015cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x190160: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x190160u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190164: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x190164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190168: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19016c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19016cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190170: 0x3e00008  jr          $ra
    ctx->pc = 0x190170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190170u;
        // 0x190174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190178u;
    // 0x190178: 0x0  nop
    ctx->pc = 0x190178u;
    // NOP
    // 0x19017c: 0x0  nop
    ctx->pc = 0x19017cu;
    // NOP
    ctx->pc = 0x190180u;
}
