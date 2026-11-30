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

// Function: sub_001C20E0
// Address: 0x1c20e0 - 0x1c2800
void sub_001C20E0_0x1c20e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C20E0_0x1c20e0");
#endif

    switch (ctx->pc) {
        case 0x1c2194u: goto label_1c2194;
        case 0x1c2214u: goto label_1c2214;
        case 0x1c221cu: goto label_1c221c;
        case 0x1c223cu: goto label_1c223c;
        case 0x1c2250u: goto label_1c2250;
        case 0x1c2260u: goto label_1c2260;
        case 0x1c2278u: goto label_1c2278;
        case 0x1c2284u: goto label_1c2284;
        case 0x1c22b4u: goto label_1c22b4;
        case 0x1c22c4u: goto label_1c22c4;
        case 0x1c22d0u: goto label_1c22d0;
        case 0x1c22e8u: goto label_1c22e8;
        case 0x1c22f8u: goto label_1c22f8;
        case 0x1c2300u: goto label_1c2300;
        case 0x1c2338u: goto label_1c2338;
        case 0x1c2348u: goto label_1c2348;
        case 0x1c2368u: goto label_1c2368;
        case 0x1c2380u: goto label_1c2380;
        case 0x1c23b0u: goto label_1c23b0;
        case 0x1c23b8u: goto label_1c23b8;
        case 0x1c2408u: goto label_1c2408;
        case 0x1c2420u: goto label_1c2420;
        case 0x1c2430u: goto label_1c2430;
        case 0x1c243cu: goto label_1c243c;
        case 0x1c2460u: goto label_1c2460;
        case 0x1c247cu: goto label_1c247c;
        case 0x1c2490u: goto label_1c2490;
        case 0x1c249cu: goto label_1c249c;
        case 0x1c24a8u: goto label_1c24a8;
        case 0x1c24b8u: goto label_1c24b8;
        case 0x1c24c8u: goto label_1c24c8;
        case 0x1c24d8u: goto label_1c24d8;
        case 0x1c24e0u: goto label_1c24e0;
        case 0x1c24f8u: goto label_1c24f8;
        case 0x1c251cu: goto label_1c251c;
        case 0x1c2540u: goto label_1c2540;
        case 0x1c2594u: goto label_1c2594;
        case 0x1c25b8u: goto label_1c25b8;
        case 0x1c2618u: goto label_1c2618;
        case 0x1c2620u: goto label_1c2620;
        case 0x1c2634u: goto label_1c2634;
        case 0x1c2650u: goto label_1c2650;
        case 0x1c2660u: goto label_1c2660;
        case 0x1c2688u: goto label_1c2688;
        case 0x1c2698u: goto label_1c2698;
        case 0x1c26ecu: goto label_1c26ec;
        case 0x1c2700u: goto label_1c2700;
        case 0x1c2708u: goto label_1c2708;
        case 0x1c2714u: goto label_1c2714;
        case 0x1c2734u: goto label_1c2734;
        case 0x1c2758u: goto label_1c2758;
        case 0x1c2774u: goto label_1c2774;
        case 0x1c279cu: goto label_1c279c;
        case 0x1c27c8u: goto label_1c27c8;
        default: break;
    }

    ctx->pc = 0x1c20e0u;

    // 0x1c20e0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1c20e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1c20e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c20e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c20e8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c20e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c20ec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c20ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c20f0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c20f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c20f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c20f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c20f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c20f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c20fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c20fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2100: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c2100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c2104: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c2104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c2108: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c2108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c210c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c210cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c2110: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c2110u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c2114: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1c2114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c2118: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c211c: 0x8ca402f4  lw          $a0, 0x2F4($a1)
    ctx->pc = 0x1c211cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c2120: 0x3c023c75  lui         $v0, 0x3C75
    ctx->pc = 0x1c2120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15477 << 16));
    // 0x1c2124: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c2124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c2128: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1c2128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c212c: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1c212cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1c2130: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1c2130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c2134: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1c2134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1c2138: 0x3c023d38  lui         $v0, 0x3D38
    ctx->pc = 0x1c2138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15672 << 16));
    // 0x1c213c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1c213cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c2140: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x1c2140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x1c2144: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c2144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c2148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c214c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c214cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2150: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1c2150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1c2154: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c2154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c2158: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1c2158u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1c215c: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x1c215cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c2160: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x1c2160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c2164: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2168: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1c2168u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1c216c: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x1c216cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c2170: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1c2170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c2174: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1c2174u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1c2178: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1c2178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1c217c: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x1c217cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2180: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c2180u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c2184: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1c2184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1c2188: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c2188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c218c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c218cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2190: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c2190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1c2194:
    // 0x1c2194: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1c2194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c2198: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c2198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c219c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c219cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c21a0: 0x0  nop
    ctx->pc = 0x1c21a0u;
    // NOP
    // 0x1c21a4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C21A4u;
    {
        const bool branch_taken_0x1c21a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c21a4) {
            ctx->pc = 0x1C21B4u;
            goto label_1c21b4;
        }
    }
    ctx->pc = 0x1C21ACu;
    // 0x1c21ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c21acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c21b0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c21b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c21b4:
    // 0x1c21b4: 0x0  nop
    ctx->pc = 0x1c21b4u;
    // NOP
    // 0x1c21b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c21b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c21bc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c21bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c21c0: 0x0  nop
    ctx->pc = 0x1c21c0u;
    // NOP
    // 0x1c21c4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C21C4u;
    {
        const bool branch_taken_0x1c21c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c21c4) {
            ctx->pc = 0x1C21D4u;
            goto label_1c21d4;
        }
    }
    ctx->pc = 0x1C21CCu;
    // 0x1c21cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c21ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c21d0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c21d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c21d4:
    // 0x1c21d4: 0x0  nop
    ctx->pc = 0x1c21d4u;
    // NOP
    // 0x1c21d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c21dc: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1c21dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c21e0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C21E0u;
    {
        const bool branch_taken_0x1c21e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21E0u;
        // 0x1c21e4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21e0) {
            ctx->pc = 0x1C2194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2194;
        }
    }
    ctx->pc = 0x1C21E8u;
    // 0x1c21e8: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1c21e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1c21ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c21ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c21f0: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c21f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c21f4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C21F4u;
    {
        const bool branch_taken_0x1c21f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21F4u;
        // 0x1c21f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21f4) {
            ctx->pc = 0x1C221Cu;
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C21FCu;
    // 0x1c21fc: 0x8ea3028c  lw          $v1, 0x28C($s5)
    ctx->pc = 0x1c21fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c2200: 0x240200d9  addiu       $v0, $zero, 0xD9
    ctx->pc = 0x1c2200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x1c2204: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C2204u;
    {
        const bool branch_taken_0x1c2204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2204u;
        // 0x1c2208: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2204) {
            ctx->pc = 0x1C223Cu;
            goto label_1c223c;
        }
    }
    ctx->pc = 0x1C220Cu;
    // 0x1c220c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C220Cu;
    SET_GPR_U32(ctx, 31, 0x1C2214u);
    ctx->pc = 0x1C2210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C220Cu;
    // 0x1c2210: 0x24841eb0  addiu       $a0, $a0, 0x1EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C220Cu, 0x1C2214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2214u;
label_1c2214:
    // 0x1c2214: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C2214u;
    {
        const bool branch_taken_0x1c2214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2214u;
        // 0x1c2218: 0x8ea2028c  lw          $v0, 0x28C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2214) {
            ctx->pc = 0x1C2240u;
            goto label_1c2240;
        }
    }
    ctx->pc = 0x1C221Cu;
label_1c221c:
    // 0x1c221c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C221Cu;
    {
        const bool branch_taken_0x1c221c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c221c) {
            ctx->pc = 0x1C223Cu;
            goto label_1c223c;
        }
    }
    ctx->pc = 0x1C2224u;
    // 0x1c2224: 0x8ea3028c  lw          $v1, 0x28C($s5)
    ctx->pc = 0x1c2224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c2228: 0x2402015e  addiu       $v0, $zero, 0x15E
    ctx->pc = 0x1c2228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x1c222c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C222Cu;
    {
        const bool branch_taken_0x1c222c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C222Cu;
        // 0x1c2230: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c222c) {
            ctx->pc = 0x1C223Cu;
            goto label_1c223c;
        }
    }
    ctx->pc = 0x1C2234u;
    // 0x1c2234: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C2234u;
    SET_GPR_U32(ctx, 31, 0x1C223Cu);
    ctx->pc = 0x1C2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2234u;
    // 0x1c2238: 0x24841eb0  addiu       $a0, $a0, 0x1EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C2234u, 0x1C223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C223Cu;
label_1c223c:
    // 0x1c223c: 0x8ea2028c  lw          $v0, 0x28C($s5)
    ctx->pc = 0x1c223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
label_1c2240:
    // 0x1c2240: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1c2240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c2244: 0x8ea502e0  lw          $a1, 0x2E0($s5)
    ctx->pc = 0x1c2244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c2248: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C2248u;
    SET_GPR_U32(ctx, 31, 0x1C2250u);
    ctx->pc = 0x1C224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2248u;
    // 0x1c224c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C2248u, 0x1C2250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2250u;
label_1c2250:
    // 0x1c2250: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1c2250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c2254: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1c2254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c2258: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C2258u;
    SET_GPR_U32(ctx, 31, 0x1C2260u);
    ctx->pc = 0x1C225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2258u;
    // 0x1c225c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C2258u, 0x1C2260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2260u;
label_1c2260:
    // 0x1c2260: 0x8ea2028c  lw          $v0, 0x28C($s5)
    ctx->pc = 0x1c2260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c2264: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c2264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c2268: 0x8ea602e0  lw          $a2, 0x2E0($s5)
    ctx->pc = 0x1c2268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c226c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c226cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2270: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1C2270u;
    SET_GPR_U32(ctx, 31, 0x1C2278u);
    ctx->pc = 0x1C2274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2270u;
    // 0x1c2274: 0x24470001  addiu       $a3, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1C2270u, 0x1C2278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2278u;
label_1c2278:
    // 0x1c2278: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c2278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c227c: 0xc046102  jal         func_118408
    ctx->pc = 0x1C227Cu;
    SET_GPR_U32(ctx, 31, 0x1C2284u);
    ctx->pc = 0x1C2280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C227Cu;
    // 0x1c2280: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1C227Cu, 0x1C2284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2284u;
label_1c2284:
    // 0x1c2284: 0x86a302e6  lh          $v1, 0x2E6($s5)
    ctx->pc = 0x1c2284u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1c2288: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1c2288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1c228c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1c228cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c2290: 0xc6a10288  lwc1        $f1, 0x288($s5)
    ctx->pc = 0x1c2290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2294: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c2294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2298: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c229c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1c229cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c22a0: 0x0  nop
    ctx->pc = 0x1c22a0u;
    // NOP
    // 0x1c22a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1c22a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1c22a8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1c22a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1c22ac: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C22ACu;
    SET_GPR_U32(ctx, 31, 0x1C22B4u);
    ctx->pc = 0x1C22B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C22ACu;
    // 0x1c22b0: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C22ACu, 0x1C22B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C22B4u;
label_1c22b4:
    // 0x1c22b4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1c22b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c22b8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1c22b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c22bc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C22BCu;
    SET_GPR_U32(ctx, 31, 0x1C22C4u);
    ctx->pc = 0x1C22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C22BCu;
    // 0x1c22c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C22BCu, 0x1C22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C22C4u;
label_1c22c4:
    // 0x1c22c4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1c22c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c22c8: 0xc046102  jal         func_118408
    ctx->pc = 0x1C22C8u;
    SET_GPR_U32(ctx, 31, 0x1C22D0u);
    ctx->pc = 0x1C22CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C22C8u;
    // 0x1c22cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1C22C8u, 0x1C22D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C22D0u;
label_1c22d0:
    // 0x1c22d0: 0x3c023b83  lui         $v0, 0x3B83
    ctx->pc = 0x1c22d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
    // 0x1c22d4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1c22d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c22d8: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c22d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c22dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c22dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c22e0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C22E0u;
    SET_GPR_U32(ctx, 31, 0x1C22E8u);
    ctx->pc = 0x1C22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C22E0u;
    // 0x1c22e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C22E0u, 0x1C22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C22E8u;
label_1c22e8:
    // 0x1c22e8: 0x26a402b0  addiu       $a0, $s5, 0x2B0
    ctx->pc = 0x1c22e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    // 0x1c22ec: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1c22ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c22f0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C22F0u;
    SET_GPR_U32(ctx, 31, 0x1C22F8u);
    ctx->pc = 0x1C22F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C22F0u;
    // 0x1c22f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C22F0u, 0x1C22F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C22F8u;
label_1c22f8:
    // 0x1c22f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C22F8u;
    SET_GPR_U32(ctx, 31, 0x1C2300u);
    ctx->pc = 0x1C22FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C22F8u;
    // 0x1c22fc: 0x26a402b0  addiu       $a0, $s5, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C22F8u, 0x1C2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2300u;
label_1c2300:
    // 0x1c2300: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c2300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c2304: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c2304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2308: 0x0  nop
    ctx->pc = 0x1c2308u;
    // NOP
    // 0x1c230c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c230cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2310: 0x0  nop
    ctx->pc = 0x1c2310u;
    // NOP
    // 0x1c2314: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2314u;
    {
        const bool branch_taken_0x1c2314 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2314u;
        // 0x1c2318: 0x26a40290  addiu       $a0, $s5, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2314) {
            ctx->pc = 0x1C233Cu;
            goto label_1c233c;
        }
    }
    ctx->pc = 0x1C231Cu;
    // 0x1c231c: 0x0  nop
    ctx->pc = 0x1c231cu;
    // NOP
    // 0x1c2320: 0x0  nop
    ctx->pc = 0x1c2320u;
    // NOP
    // 0x1c2324: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1c2324u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c2328: 0x0  nop
    ctx->pc = 0x1c2328u;
    // NOP
    // 0x1c232c: 0x26a402b0  addiu       $a0, $s5, 0x2B0
    ctx->pc = 0x1c232cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    // 0x1c2330: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C2330u;
    SET_GPR_U32(ctx, 31, 0x1C2338u);
    ctx->pc = 0x1C2334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2330u;
    // 0x1c2334: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C2330u, 0x1C2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2338u;
label_1c2338:
    // 0x1c2338: 0x26a40290  addiu       $a0, $s5, 0x290
    ctx->pc = 0x1c2338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
label_1c233c:
    // 0x1c233c: 0x26a602b0  addiu       $a2, $s5, 0x2B0
    ctx->pc = 0x1c233cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    // 0x1c2340: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C2340u;
    SET_GPR_U32(ctx, 31, 0x1C2348u);
    ctx->pc = 0x1C2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2340u;
    // 0x1c2344: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C2340u, 0x1C2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2348u;
label_1c2348:
    // 0x1c2348: 0x86a2028c  lh          $v0, 0x28C($s5)
    ctx->pc = 0x1c2348u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c234c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1c234cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1c2350: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2354: 0xa6a202e6  sh          $v0, 0x2E6($s5)
    ctx->pc = 0x1c2354u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c2358: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c2358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c235c: 0x8ea5028c  lw          $a1, 0x28C($s5)
    ctx->pc = 0x1c235cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c2360: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C2360u;
    SET_GPR_U32(ctx, 31, 0x1C2368u);
    ctx->pc = 0x1C2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2360u;
    // 0x1c2364: 0x26a60290  addiu       $a2, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C2360u, 0x1C2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2368u;
label_1c2368:
    // 0x1c2368: 0xaea2028c  sw          $v0, 0x28C($s5)
    ctx->pc = 0x1c2368u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 652), GPR_U32(ctx, 2));
    // 0x1c236c: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1c236cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c2370: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c2370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c2374: 0x8ea5028c  lw          $a1, 0x28C($s5)
    ctx->pc = 0x1c2374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 652)));
    // 0x1c2378: 0xc04a510  jal         func_129440
    ctx->pc = 0x1C2378u;
    SET_GPR_U32(ctx, 31, 0x1C2380u);
    ctx->pc = 0x1C237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2378u;
    // 0x1c237c: 0x27a701c8  addiu       $a3, $sp, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1C2378u, 0x1C2380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2380u;
label_1c2380:
    // 0x1c2380: 0xe6a00294  swc1        $f0, 0x294($s5)
    ctx->pc = 0x1c2380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 660), bits); }
    // 0x1c2384: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c2384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2388: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1c2388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1c238c: 0x2405008a  addiu       $a1, $zero, 0x8A
    ctx->pc = 0x1c238cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x1c2390: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1c2390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c2394: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c2394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c2398: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1c2398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c239c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c239cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c23a0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c23a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c23a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c23a8: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C23A8u;
    SET_GPR_U32(ctx, 31, 0x1C23B0u);
    ctx->pc = 0x1C23ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C23A8u;
    // 0x1c23ac: 0xaea202e8  sw          $v0, 0x2E8($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C23A8u, 0x1C23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C23B0u;
label_1c23b0:
    // 0x1c23b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c23b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c23b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c23b8:
    // 0x1c23b8: 0x7aa30290  lq          $v1, 0x290($s5)
    ctx->pc = 0x1c23b8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 656)));
    // 0x1c23bc: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x1c23bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c23c0: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x1c23c0u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c23c4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c23c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c23c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c23cc: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1c23ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c23d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c23d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c23d4: 0x27a401cc  addiu       $a0, $sp, 0x1CC
    ctx->pc = 0x1c23d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x1c23d8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1c23d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c23dc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c23dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c23e0: 0x7d030000  sq          $v1, 0x0($t0)
    ctx->pc = 0x1c23e0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 3));
    // 0x1c23e4: 0xc7a200f4  lwc1        $f2, 0xF4($sp)
    ctx->pc = 0x1c23e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c23e8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1c23e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1c23ec: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1c23ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c23f0: 0xc6a002d0  lwc1        $f0, 0x2D0($s5)
    ctx->pc = 0x1c23f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c23f4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c23f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c23f8: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1c23f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1c23fc: 0x79020000  lq          $v0, 0x0($t0)
    ctx->pc = 0x1c23fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c2400: 0xc04da20  jal         func_136880
    ctx->pc = 0x1C2400u;
    SET_GPR_U32(ctx, 31, 0x1C2408u);
    ctx->pc = 0x1C2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2400u;
    // 0x1c2404: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1C2400u, 0x1C2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2408u;
label_1c2408:
    // 0x1c2408: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1c2408u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c240c: 0x13c000bc  beqz        $fp, . + 4 + (0xBC << 2)
    ctx->pc = 0x1C240Cu;
    {
        const bool branch_taken_0x1c240c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c240c) {
            ctx->pc = 0x1C2700u;
            goto label_1c2700;
        }
    }
    ctx->pc = 0x1C2414u;
    // 0x1c2414: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x1c2414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1c2418: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1C2418u;
    SET_GPR_U32(ctx, 31, 0x1C2420u);
    ctx->pc = 0x1C241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2418u;
    // 0x1c241c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1C2418u, 0x1C2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2420u;
label_1c2420:
    // 0x1c2420: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1C2420u;
    {
        const bool branch_taken_0x1c2420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2420u;
        // 0x1c2424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2420) {
            ctx->pc = 0x1C2700u;
            goto label_1c2700;
        }
    }
    ctx->pc = 0x1C2428u;
    // 0x1c2428: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1C2428u;
    SET_GPR_U32(ctx, 31, 0x1C2430u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1C2428u, 0x1C2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2430u;
label_1c2430:
    // 0x1c2430: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c2430u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c2434: 0x102000dc  beqz        $at, . + 4 + (0xDC << 2)
    ctx->pc = 0x1C2434u;
    {
        const bool branch_taken_0x1c2434 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2434u;
        // 0x1c2438: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2434) {
            ctx->pc = 0x1C27A8u;
            goto label_1c27a8;
        }
    }
    ctx->pc = 0x1C243Cu;
label_1c243c:
    // 0x1c243c: 0x0  nop
    ctx->pc = 0x1c243cu;
    // NOP
    // 0x1c2440: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c2444: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x1c2444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c2448: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c2448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c244c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C244Cu;
    {
        const bool branch_taken_0x1c244c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1c244c) {
            ctx->pc = 0x1C2460u;
            goto label_1c2460;
        }
    }
    ctx->pc = 0x1C2454u;
    // 0x1c2454: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2458: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x1C2458u;
    {
        const bool branch_taken_0x1c2458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2458u;
        // 0x1c245c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2458) {
            ctx->pc = 0x1C26DCu;
            goto label_1c26dc;
        }
    }
    ctx->pc = 0x1C2460u;
label_1c2460:
    // 0x1c2460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2464: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x1c2464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1c2468: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x1c2468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x1c246c: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1C246Cu;
    {
        const bool branch_taken_0x1c246c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C246Cu;
        // 0x1c2470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c246c) {
            ctx->pc = 0x1C26DCu;
            goto label_1c26dc;
        }
    }
    ctx->pc = 0x1C2474u;
    // 0x1c2474: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C2474u;
    SET_GPR_U32(ctx, 31, 0x1C247Cu);
    ctx->pc = 0x1C2478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2474u;
    // 0x1c2478: 0xafb001cc  sw          $s0, 0x1CC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C2474u, 0x1C247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C247Cu;
label_1c247c:
    // 0x1c247c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c247cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2480: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1c2480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c2484: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c2484u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c2488: 0xc04e000  jal         func_138000
    ctx->pc = 0x1C2488u;
    SET_GPR_U32(ctx, 31, 0x1C2490u);
    ctx->pc = 0x1C248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2488u;
    // 0x1c248c: 0x8fa401cc  lw          $a0, 0x1CC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1C2488u, 0x1C2490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2490u;
label_1c2490:
    // 0x1c2490: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x1c2490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1c2494: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1C2494u;
    SET_GPR_U32(ctx, 31, 0x1C249Cu);
    ctx->pc = 0x1C2498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2494u;
    // 0x1c2498: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1C2494u, 0x1C249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C249Cu;
label_1c249c:
    // 0x1c249c: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x1c249cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1c24a0: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1C24A0u;
    SET_GPR_U32(ctx, 31, 0x1C24A8u);
    ctx->pc = 0x1C24A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24A0u;
    // 0x1c24a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1C24A0u, 0x1C24A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24A8u;
label_1c24a8:
    // 0x1c24a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c24a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24ac: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c24acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c24b0: 0xc045d64  jal         func_117590
    ctx->pc = 0x1C24B0u;
    SET_GPR_U32(ctx, 31, 0x1C24B8u);
    ctx->pc = 0x1C24B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24B0u;
    // 0x1c24b4: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1C24B0u, 0x1C24B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24B8u;
label_1c24b8:
    // 0x1c24b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c24b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c24bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24c0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1C24C0u;
    SET_GPR_U32(ctx, 31, 0x1C24C8u);
    ctx->pc = 0x1C24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24C0u;
    // 0x1c24c4: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1C24C0u, 0x1C24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24C8u;
label_1c24c8:
    // 0x1c24c8: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c24c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c24cc: 0x26a50290  addiu       $a1, $s5, 0x290
    ctx->pc = 0x1c24ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c24d0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C24D0u;
    SET_GPR_U32(ctx, 31, 0x1C24D8u);
    ctx->pc = 0x1C24D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24D0u;
    // 0x1c24d4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C24D0u, 0x1C24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24D8u;
label_1c24d8:
    // 0x1c24d8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C24D8u;
    SET_GPR_U32(ctx, 31, 0x1C24E0u);
    ctx->pc = 0x1C24DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24D8u;
    // 0x1c24dc: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C24D8u, 0x1C24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24E0u;
label_1c24e0:
    // 0x1c24e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1c24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1c24e4: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c24e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c24e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c24e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c24ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c24ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24f0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C24F0u;
    SET_GPR_U32(ctx, 31, 0x1C24F8u);
    ctx->pc = 0x1C24F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24F0u;
    // 0x1c24f4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C24F0u, 0x1C24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24F8u;
label_1c24f8:
    // 0x1c24f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c24f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c24fc: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c24fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c2500: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2504: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c2504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2508: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1c2508u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1c250c: 0x0  nop
    ctx->pc = 0x1c250cu;
    // NOP
    // 0x1c2510: 0x0  nop
    ctx->pc = 0x1c2510u;
    // NOP
    // 0x1c2514: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C2514u;
    SET_GPR_U32(ctx, 31, 0x1C251Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C2514u, 0x1C251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C251Cu;
label_1c251c:
    // 0x1c251c: 0xc7a00160  lwc1        $f0, 0x160($sp)
    ctx->pc = 0x1c251cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c2520: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1c2520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1c2524: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1c2524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1c2528: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x1c2528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c252c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1c252cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1c2530: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1c2530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1c2534: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1c2534u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x1c2538: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1C2538u;
    SET_GPR_U32(ctx, 31, 0x1C2540u);
    ctx->pc = 0x1C253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2538u;
    // 0x1c253c: 0x8fa401cc  lw          $a0, 0x1CC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1C2538u, 0x1C2540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2540u;
label_1c2540:
    // 0x1c2540: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x1c2540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c2544: 0x3c023b75  lui         $v0, 0x3B75
    ctx->pc = 0x1c2544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15221 << 16));
    // 0x1c2548: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1c2548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c254c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c254cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2550: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2550u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2554: 0x0  nop
    ctx->pc = 0x1c2554u;
    // NOP
    // 0x1c2558: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1c2558u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1c255c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x1c255cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1c2560: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1c2560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2564: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c2564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2568: 0x0  nop
    ctx->pc = 0x1c2568u;
    // NOP
    // 0x1c256c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C256Cu;
    {
        const bool branch_taken_0x1c256c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C256Cu;
        // 0x1c2570: 0x3c02bc23  lui         $v0, 0xBC23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c256c) {
            ctx->pc = 0x1C257Cu;
            goto label_1c257c;
        }
    }
    ctx->pc = 0x1C2574u;
    // 0x1c2574: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c2574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c2578: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1c2578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1c257c:
    // 0x1c257c: 0x0  nop
    ctx->pc = 0x1c257cu;
    // NOP
    // 0x1c2580: 0x2a810007  slti        $at, $s4, 0x7
    ctx->pc = 0x1c2580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1c2584: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C2584u;
    {
        const bool branch_taken_0x1c2584 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2584) {
            ctx->pc = 0x1C2618u;
            goto label_1c2618;
        }
    }
    ctx->pc = 0x1C258Cu;
    // 0x1c258c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C258Cu;
    SET_GPR_U32(ctx, 31, 0x1C2594u);
    ctx->pc = 0x1C2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C258Cu;
    // 0x1c2590: 0xc62c0004  lwc1        $f12, 0x4($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C258Cu, 0x1C2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2594u;
label_1c2594:
    // 0x1c2594: 0x3c04bfa9  lui         $a0, 0xBFA9
    ctx->pc = 0x1c2594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49065 << 16));
    // 0x1c2598: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1c2598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1c259c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1c259cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1c25a0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1c25a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1c25a4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1c25a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1c25a8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c25a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c25ac: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1c25acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1c25b0: 0xc0400ac  jal         func_1002B0
    ctx->pc = 0x1C25B0u;
    SET_GPR_U32(ctx, 31, 0x1C25B8u);
    ctx->pc = 0x1C25B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C25B0u;
    // 0x1c25b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002B0u, 0x1C25B0u, 0x1C25B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C25B8u;
label_1c25b8:
    // 0x1c25b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C25B8u;
    {
        const bool branch_taken_0x1c25b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c25b8) {
            ctx->pc = 0x1C25CCu;
            goto label_1c25cc;
        }
    }
    ctx->pc = 0x1C25C0u;
    // 0x1c25c0: 0x3c02bd4c  lui         $v0, 0xBD4C
    ctx->pc = 0x1c25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48460 << 16));
    // 0x1c25c4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c25c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c25c8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1c25c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1c25cc:
    // 0x1c25cc: 0x0  nop
    ctx->pc = 0x1c25ccu;
    // NOP
    // 0x1c25d0: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C25D0u;
    {
        const bool branch_taken_0x1c25d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c25d0) {
            ctx->pc = 0x1C25F4u;
            goto label_1c25f4;
        }
    }
    ctx->pc = 0x1C25D8u;
    // 0x1c25d8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1c25d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c25dc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1c25dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1c25e0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c25e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c25e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c25e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c25e8: 0x0  nop
    ctx->pc = 0x1c25e8u;
    // NOP
    // 0x1c25ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c25ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c25f0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1c25f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_1c25f4:
    // 0x1c25f4: 0x0  nop
    ctx->pc = 0x1c25f4u;
    // NOP
    // 0x1c25f8: 0x3c023cb4  lui         $v0, 0x3CB4
    ctx->pc = 0x1c25f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15540 << 16));
    // 0x1c25fc: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1c25fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2600: 0x34423958  ori         $v0, $v0, 0x3958
    ctx->pc = 0x1c2600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14680);
    // 0x1c2604: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2608: 0x0  nop
    ctx->pc = 0x1c2608u;
    // NOP
    // 0x1c260c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c260cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c2610: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1C2610u;
    {
        const bool branch_taken_0x1c2610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2610u;
        // 0x1c2614: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2610) {
            ctx->pc = 0x1C26B0u;
            goto label_1c26b0;
        }
    }
    ctx->pc = 0x1C2618u;
label_1c2618:
    // 0x1c2618: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C2618u;
    SET_GPR_U32(ctx, 31, 0x1C2620u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C2618u, 0x1C2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2620u;
label_1c2620:
    // 0x1c2620: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c2620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c2624: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1c2624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c2628: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1c2628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1c262c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1C262Cu;
    SET_GPR_U32(ctx, 31, 0x1C2634u);
    ctx->pc = 0x1C2630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C262Cu;
    // 0x1c2630: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1C262Cu, 0x1C2634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2634u;
label_1c2634:
    // 0x1c2634: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c2634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c2638: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c2638u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c263c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c263cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2640: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c2640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c2644: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c2644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c2648: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2648u;
    SET_GPR_U32(ctx, 31, 0x1C2650u);
    ctx->pc = 0x1C264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2648u;
    // 0x1c264c: 0x27a401b0  addiu       $a0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2648u, 0x1C2650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2650u;
label_1c2650:
    // 0x1c2650: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x1c2650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1c2654: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1c2654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c2658: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1C2658u;
    SET_GPR_U32(ctx, 31, 0x1C2660u);
    ctx->pc = 0x1C265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2658u;
    // 0x1c265c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1C2658u, 0x1C2660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2660u;
label_1c2660:
    // 0x1c2660: 0x27a201b0  addiu       $v0, $sp, 0x1B0
    ctx->pc = 0x1c2660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1c2664: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c2664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2668: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c2668u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c266c: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x1c266cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x1c2670: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1c2670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c2674: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c2674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2678: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c2678u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c267c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c267cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c2680: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C2680u;
    SET_GPR_U32(ctx, 31, 0x1C2688u);
    ctx->pc = 0x1C2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2680u;
    // 0x1c2684: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C2680u, 0x1C2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2688u;
label_1c2688:
    // 0x1c2688: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x1c2688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1c268c: 0x26a50290  addiu       $a1, $s5, 0x290
    ctx->pc = 0x1c268cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c2690: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1C2690u;
    SET_GPR_U32(ctx, 31, 0x1C2698u);
    ctx->pc = 0x1C2694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2690u;
    // 0x1c2694: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1C2690u, 0x1C2698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2698u;
label_1c2698:
    // 0x1c2698: 0x8fa201cc  lw          $v0, 0x1CC($sp)
    ctx->pc = 0x1c2698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1c269c: 0x24040c80  addiu       $a0, $zero, 0xC80
    ctx->pc = 0x1c269cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x1c26a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1c26a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c26a4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c26a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c26a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c26a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c26ac: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1c26acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1c26b0:
    // 0x1c26b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c26b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c26b4: 0xc6a102d0  lwc1        $f1, 0x2D0($s5)
    ctx->pc = 0x1c26b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c26b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c26b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c26bc: 0x0  nop
    ctx->pc = 0x1c26bcu;
    // NOP
    // 0x1c26c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c26c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c26c4: 0x0  nop
    ctx->pc = 0x1c26c4u;
    // NOP
    // 0x1c26c8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1C26C8u;
    {
        const bool branch_taken_0x1c26c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c26c8) {
            ctx->pc = 0x1C26DCu;
            goto label_1c26dc;
        }
    }
    ctx->pc = 0x1C26D0u;
    // 0x1c26d0: 0xe6a002d0  swc1        $f0, 0x2D0($s5)
    ctx->pc = 0x1c26d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 720), bits); }
    // 0x1c26d4: 0xe6a002d4  swc1        $f0, 0x2D4($s5)
    ctx->pc = 0x1c26d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 724), bits); }
    // 0x1c26d8: 0xe6a002d8  swc1        $f0, 0x2D8($s5)
    ctx->pc = 0x1c26d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 728), bits); }
label_1c26dc:
    // 0x1c26dc: 0x0  nop
    ctx->pc = 0x1c26dcu;
    // NOP
    // 0x1c26e0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1c26e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1c26e4: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1C26E4u;
    SET_GPR_U32(ctx, 31, 0x1C26ECu);
    ctx->pc = 0x1C26E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26E4u;
    // 0x1c26e8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1C26E4u, 0x1C26ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26ECu;
label_1c26ec:
    // 0x1c26ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1c26ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c26f0: 0x1440ff52  bnez        $v0, . + 4 + (-0xAE << 2)
    ctx->pc = 0x1C26F0u;
    {
        const bool branch_taken_0x1c26f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c26f0) {
            ctx->pc = 0x1C243Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c243c;
        }
    }
    ctx->pc = 0x1C26F8u;
    // 0x1c26f8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C26F8u;
    {
        const bool branch_taken_0x1c26f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c26f8) {
            ctx->pc = 0x1C27A8u;
            goto label_1c27a8;
        }
    }
    ctx->pc = 0x1C2700u;
label_1c2700:
    // 0x1c2700: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1C2700u;
    SET_GPR_U32(ctx, 31, 0x1C2708u);
    ctx->pc = 0x1C2704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2700u;
    // 0x1c2704: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1C2700u, 0x1C2708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2708u;
label_1c2708:
    // 0x1c2708: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c2708u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c270c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C270Cu;
    {
        const bool branch_taken_0x1c270c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C270Cu;
        // 0x1c2710: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c270c) {
            ctx->pc = 0x1C27A8u;
            goto label_1c27a8;
        }
    }
    ctx->pc = 0x1C2714u;
label_1c2714:
    // 0x1c2714: 0x0  nop
    ctx->pc = 0x1c2714u;
    // NOP
    // 0x1c2718: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c271c: 0x508821  addu        $s1, $v0, $s0
    ctx->pc = 0x1c271cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c2720: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1c2720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c2724: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C2724u;
    {
        const bool branch_taken_0x1c2724 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1C2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2724u;
        // 0x1c2728: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2724) {
            ctx->pc = 0x1C278Cu;
            goto label_1c278c;
        }
    }
    ctx->pc = 0x1C272Cu;
    // 0x1c272c: 0xc04e000  jal         func_138000
    ctx->pc = 0x1C272Cu;
    SET_GPR_U32(ctx, 31, 0x1C2734u);
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1C272Cu, 0x1C2734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2734u;
label_1c2734:
    // 0x1c2734: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1c2734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2738: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c273c: 0x0  nop
    ctx->pc = 0x1c273cu;
    // NOP
    // 0x1c2740: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c2740u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2744: 0x0  nop
    ctx->pc = 0x1c2744u;
    // NOP
    // 0x1c2748: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x1C2748u;
    {
        const bool branch_taken_0x1c2748 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2748u;
        // 0x1c274c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2748) {
            ctx->pc = 0x1C277Cu;
            goto label_1c277c;
        }
    }
    ctx->pc = 0x1C2750u;
    // 0x1c2750: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C2750u;
    SET_GPR_U32(ctx, 31, 0x1C2758u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C2750u, 0x1C2758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2758u;
label_1c2758:
    // 0x1c2758: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c2758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c275c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c275cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2760: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x1c2760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x1c2764: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c2764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2768: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c2768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c276c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C276Cu;
    SET_GPR_U32(ctx, 31, 0x1C2774u);
    ctx->pc = 0x1C2770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C276Cu;
    // 0x1c2770: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C276Cu, 0x1C2774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2774u;
label_1c2774:
    // 0x1c2774: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2774u;
    {
        const bool branch_taken_0x1c2774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2774u;
        // 0x1c2778: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2774) {
            ctx->pc = 0x1C278Cu;
            goto label_1c278c;
        }
    }
    ctx->pc = 0x1C277Cu;
label_1c277c:
    // 0x1c277c: 0x0  nop
    ctx->pc = 0x1c277cu;
    // NOP
    // 0x1c2780: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1c2780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c2784: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2788: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1c2788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1c278c:
    // 0x1c278c: 0x0  nop
    ctx->pc = 0x1c278cu;
    // NOP
    // 0x1c2790: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1c2790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c2794: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1C2794u;
    SET_GPR_U32(ctx, 31, 0x1C279Cu);
    ctx->pc = 0x1C2798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2794u;
    // 0x1c2798: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1C2794u, 0x1C279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C279Cu;
label_1c279c:
    // 0x1c279c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1c279cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c27a0: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C27A0u;
    {
        const bool branch_taken_0x1c27a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c27a0) {
            ctx->pc = 0x1C2714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2714;
        }
    }
    ctx->pc = 0x1C27A8u;
label_1c27a8:
    // 0x1c27a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c27a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c27ac: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x1c27acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c27b0: 0x1440ff01  bnez        $v0, . + 4 + (-0xFF << 2)
    ctx->pc = 0x1C27B0u;
    {
        const bool branch_taken_0x1c27b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27B0u;
        // 0x1c27b4: 0x26f70010  addiu       $s7, $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27b0) {
            ctx->pc = 0x1C23B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c23b8;
        }
    }
    ctx->pc = 0x1C27B8u;
    // 0x1c27b8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c27b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c27bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c27bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C27C0u;
    SET_GPR_U32(ctx, 31, 0x1C27C8u);
    ctx->pc = 0x1C27C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C27C0u;
    // 0x1c27c4: 0x248416b0  addiu       $a0, $a0, 0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C27C0u, 0x1C27C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C27C8u;
label_1c27c8:
    // 0x1c27c8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c27c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c27cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c27ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c27d0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c27d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c27d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c27d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c27d8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c27d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c27dc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c27dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c27e0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c27e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c27e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c27e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c27e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c27e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c27ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c27ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c27f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c27f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c27f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c27f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c27f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C27F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27F8u;
        // 0x1c27fc: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C27F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2800u;
}
