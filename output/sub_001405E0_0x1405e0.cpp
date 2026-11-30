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

// Function: sub_001405E0
// Address: 0x1405e0 - 0x140840
void sub_001405E0_0x1405e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001405E0_0x1405e0");
#endif

    switch (ctx->pc) {
        case 0x1405e0u: goto label_1405e0;
        case 0x1405e4u: goto label_1405e4;
        case 0x1405e8u: goto label_1405e8;
        case 0x1405ecu: goto label_1405ec;
        case 0x1405f0u: goto label_1405f0;
        case 0x1405f4u: goto label_1405f4;
        case 0x1405f8u: goto label_1405f8;
        case 0x1405fcu: goto label_1405fc;
        case 0x140600u: goto label_140600;
        case 0x140604u: goto label_140604;
        case 0x140608u: goto label_140608;
        case 0x14060cu: goto label_14060c;
        case 0x140610u: goto label_140610;
        case 0x140614u: goto label_140614;
        case 0x140618u: goto label_140618;
        case 0x14061cu: goto label_14061c;
        case 0x140620u: goto label_140620;
        case 0x140624u: goto label_140624;
        case 0x140628u: goto label_140628;
        case 0x14062cu: goto label_14062c;
        case 0x140630u: goto label_140630;
        case 0x140634u: goto label_140634;
        case 0x140638u: goto label_140638;
        case 0x14063cu: goto label_14063c;
        case 0x140640u: goto label_140640;
        case 0x140644u: goto label_140644;
        case 0x140648u: goto label_140648;
        case 0x14064cu: goto label_14064c;
        case 0x140650u: goto label_140650;
        case 0x140654u: goto label_140654;
        case 0x140658u: goto label_140658;
        case 0x14065cu: goto label_14065c;
        case 0x140660u: goto label_140660;
        case 0x140664u: goto label_140664;
        case 0x140668u: goto label_140668;
        case 0x14066cu: goto label_14066c;
        case 0x140670u: goto label_140670;
        case 0x140674u: goto label_140674;
        case 0x140678u: goto label_140678;
        case 0x14067cu: goto label_14067c;
        case 0x140680u: goto label_140680;
        case 0x140684u: goto label_140684;
        case 0x140688u: goto label_140688;
        case 0x14068cu: goto label_14068c;
        case 0x140690u: goto label_140690;
        case 0x140694u: goto label_140694;
        case 0x140698u: goto label_140698;
        case 0x14069cu: goto label_14069c;
        case 0x1406a0u: goto label_1406a0;
        case 0x1406a4u: goto label_1406a4;
        case 0x1406a8u: goto label_1406a8;
        case 0x1406acu: goto label_1406ac;
        case 0x1406b0u: goto label_1406b0;
        case 0x1406b4u: goto label_1406b4;
        case 0x1406b8u: goto label_1406b8;
        case 0x1406bcu: goto label_1406bc;
        case 0x1406c0u: goto label_1406c0;
        case 0x1406c4u: goto label_1406c4;
        case 0x1406c8u: goto label_1406c8;
        case 0x1406ccu: goto label_1406cc;
        case 0x1406d0u: goto label_1406d0;
        case 0x1406d4u: goto label_1406d4;
        case 0x1406d8u: goto label_1406d8;
        case 0x1406dcu: goto label_1406dc;
        case 0x1406e0u: goto label_1406e0;
        case 0x1406e4u: goto label_1406e4;
        case 0x1406e8u: goto label_1406e8;
        case 0x1406ecu: goto label_1406ec;
        case 0x1406f0u: goto label_1406f0;
        case 0x1406f4u: goto label_1406f4;
        case 0x1406f8u: goto label_1406f8;
        case 0x1406fcu: goto label_1406fc;
        case 0x140700u: goto label_140700;
        case 0x140704u: goto label_140704;
        case 0x140708u: goto label_140708;
        case 0x14070cu: goto label_14070c;
        case 0x140710u: goto label_140710;
        case 0x140714u: goto label_140714;
        case 0x140718u: goto label_140718;
        case 0x14071cu: goto label_14071c;
        case 0x140720u: goto label_140720;
        case 0x140724u: goto label_140724;
        case 0x140728u: goto label_140728;
        case 0x14072cu: goto label_14072c;
        case 0x140730u: goto label_140730;
        case 0x140734u: goto label_140734;
        case 0x140738u: goto label_140738;
        case 0x14073cu: goto label_14073c;
        case 0x140740u: goto label_140740;
        case 0x140744u: goto label_140744;
        case 0x140748u: goto label_140748;
        case 0x14074cu: goto label_14074c;
        case 0x140750u: goto label_140750;
        case 0x140754u: goto label_140754;
        case 0x140758u: goto label_140758;
        case 0x14075cu: goto label_14075c;
        case 0x140760u: goto label_140760;
        case 0x140764u: goto label_140764;
        case 0x140768u: goto label_140768;
        case 0x14076cu: goto label_14076c;
        case 0x140770u: goto label_140770;
        case 0x140774u: goto label_140774;
        case 0x140778u: goto label_140778;
        case 0x14077cu: goto label_14077c;
        case 0x140780u: goto label_140780;
        case 0x140784u: goto label_140784;
        case 0x140788u: goto label_140788;
        case 0x14078cu: goto label_14078c;
        case 0x140790u: goto label_140790;
        case 0x140794u: goto label_140794;
        case 0x140798u: goto label_140798;
        case 0x14079cu: goto label_14079c;
        case 0x1407a0u: goto label_1407a0;
        case 0x1407a4u: goto label_1407a4;
        case 0x1407a8u: goto label_1407a8;
        case 0x1407acu: goto label_1407ac;
        case 0x1407b0u: goto label_1407b0;
        case 0x1407b4u: goto label_1407b4;
        case 0x1407b8u: goto label_1407b8;
        case 0x1407bcu: goto label_1407bc;
        case 0x1407c0u: goto label_1407c0;
        case 0x1407c4u: goto label_1407c4;
        case 0x1407c8u: goto label_1407c8;
        case 0x1407ccu: goto label_1407cc;
        case 0x1407d0u: goto label_1407d0;
        case 0x1407d4u: goto label_1407d4;
        case 0x1407d8u: goto label_1407d8;
        case 0x1407dcu: goto label_1407dc;
        case 0x1407e0u: goto label_1407e0;
        case 0x1407e4u: goto label_1407e4;
        case 0x1407e8u: goto label_1407e8;
        case 0x1407ecu: goto label_1407ec;
        case 0x1407f0u: goto label_1407f0;
        case 0x1407f4u: goto label_1407f4;
        case 0x1407f8u: goto label_1407f8;
        case 0x1407fcu: goto label_1407fc;
        case 0x140800u: goto label_140800;
        case 0x140804u: goto label_140804;
        case 0x140808u: goto label_140808;
        case 0x14080cu: goto label_14080c;
        case 0x140810u: goto label_140810;
        case 0x140814u: goto label_140814;
        case 0x140818u: goto label_140818;
        case 0x14081cu: goto label_14081c;
        case 0x140820u: goto label_140820;
        case 0x140824u: goto label_140824;
        case 0x140828u: goto label_140828;
        case 0x14082cu: goto label_14082c;
        case 0x140830u: goto label_140830;
        case 0x140834u: goto label_140834;
        case 0x140838u: goto label_140838;
        case 0x14083cu: goto label_14083c;
        default: break;
    }

    ctx->pc = 0x1405e0u;

label_1405e0:
    // 0x1405e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1405e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1405e4:
    // 0x1405e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1405e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1405e8:
    // 0x1405e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1405e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1405ec:
    // 0x1405ec: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1405ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_1405f0:
    // 0x1405f0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1405f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1405f4:
    // 0x1405f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1405f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1405f8:
    // 0x1405f8: 0xc044b78  jal         func_112DE0
label_1405fc:
    if (ctx->pc == 0x1405FCu) {
        ctx->pc = 0x140600u;
        goto label_140600;
    }
    ctx->pc = 0x1405F8u;
    SET_GPR_U32(ctx, 31, 0x140600u);
    ctx->pc = 0x112DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE0u, 0x1405F8u, 0x140600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140600u;
label_140600:
    // 0x140600: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x140600u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_140604:
    // 0x140604: 0x24847100  addiu       $a0, $a0, 0x7100
    ctx->pc = 0x140604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28928));
label_140608:
    // 0x140608: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x140608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_14060c:
    // 0x14060c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14060cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140610:
    // 0x140610: 0xc044b22  jal         func_112C88
label_140614:
    if (ctx->pc == 0x140614u) {
        ctx->pc = 0x140618u;
        goto label_140618;
    }
    ctx->pc = 0x140610u;
    SET_GPR_U32(ctx, 31, 0x140618u);
    ctx->pc = 0x112C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112C88u, 0x140610u, 0x140618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140618u;
label_140618:
    // 0x140618: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x140618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_14061c:
    // 0x14061c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x14061cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_140620:
    // 0x140620: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x140620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_140624:
    // 0x140624: 0x14620062  bne         $v1, $v0, . + 4 + (0x62 << 2)
label_140628:
    if (ctx->pc == 0x140628u) {
        ctx->pc = 0x14062Cu;
        goto label_14062c;
    }
    ctx->pc = 0x140624u;
    {
        const bool branch_taken_0x140624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x140624) {
            ctx->pc = 0x1407B0u;
            goto label_1407b0;
        }
    }
    ctx->pc = 0x14062Cu;
label_14062c:
    // 0x14062c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x14062cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140630:
    // 0x140630: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x140630u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_140634:
    // 0x140634: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140638:
    // 0x140638: 0xa022b140  sb          $v0, -0x4EC0($at)
    ctx->pc = 0x140638u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294947136), (uint8_t)GPR_U32(ctx, 2));
label_14063c:
    // 0x14063c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x14063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140640:
    // 0x140640: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x140640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_140644:
    // 0x140644: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140648:
    // 0x140648: 0xac22b138  sw          $v0, -0x4EC8($at)
    ctx->pc = 0x140648u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294947128), GPR_U32(ctx, 2));
label_14064c:
    // 0x14064c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x14064cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140650:
    // 0x140650: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x140650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_140654:
    // 0x140654: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140658:
    // 0x140658: 0xac22b130  sw          $v0, -0x4ED0($at)
    ctx->pc = 0x140658u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294947120), GPR_U32(ctx, 2));
label_14065c:
    // 0x14065c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x14065cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140660:
    // 0x140660: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x140660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_140664:
    // 0x140664: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140668:
    // 0x140668: 0xac22b13c  sw          $v0, -0x4EC4($at)
    ctx->pc = 0x140668u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294947132), GPR_U32(ctx, 2));
label_14066c:
    // 0x14066c: 0x10000046  b           . + 4 + (0x46 << 2)
label_140670:
    if (ctx->pc == 0x140670u) {
        ctx->pc = 0x140674u;
        goto label_140674;
    }
    ctx->pc = 0x14066Cu;
    {
        const bool branch_taken_0x14066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14066c) {
            ctx->pc = 0x140788u;
            goto label_140788;
        }
    }
    ctx->pc = 0x140674u;
label_140674:
    // 0x140674: 0x0  nop
    ctx->pc = 0x140674u;
    // NOP
label_140678:
    // 0x140678: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_14067c:
    // 0x14067c: 0x8c30b13c  lw          $s0, -0x4EC4($at)
    ctx->pc = 0x14067cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947132)));
label_140680:
    // 0x140680: 0x2e012001  sltiu       $at, $s0, 0x2001
    ctx->pc = 0x140680u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8193) ? 1 : 0);
label_140684:
    // 0x140684: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
label_140688:
    if (ctx->pc == 0x140688u) {
        ctx->pc = 0x14068Cu;
        goto label_14068c;
    }
    ctx->pc = 0x140684u;
    {
        const bool branch_taken_0x140684 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x140684) {
            ctx->pc = 0x140690u;
            goto label_140690;
        }
    }
    ctx->pc = 0x14068Cu;
label_14068c:
    // 0x14068c: 0x24102000  addiu       $s0, $zero, 0x2000
    ctx->pc = 0x14068cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_140690:
    // 0x140690: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140694:
    // 0x140694: 0x8c24b138  lw          $a0, -0x4EC8($at)
    ctx->pc = 0x140694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947128)));
label_140698:
    // 0x140698: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_14069c:
    // 0x14069c: 0x8c25b134  lw          $a1, -0x4ECC($at)
    ctx->pc = 0x14069cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947124)));
label_1406a0:
    // 0x1406a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1406a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1406a4:
    // 0x1406a4: 0xc05026c  jal         func_1409B0
label_1406a8:
    if (ctx->pc == 0x1406A8u) {
        ctx->pc = 0x1406ACu;
        goto label_1406ac;
    }
    ctx->pc = 0x1406A4u;
    SET_GPR_U32(ctx, 31, 0x1406ACu);
    ctx->pc = 0x1409B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1409B0u, 0x1406A4u, 0x1406ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1406ACu;
label_1406ac:
    // 0x1406ac: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1406acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1406b0:
    // 0x1406b0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1406b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1406b4:
    // 0x1406b4: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x1406b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
label_1406b8:
    // 0x1406b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1406b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_1406bc:
    // 0x1406bc: 0x9022b140  lbu         $v0, -0x4EC0($at)
    ctx->pc = 0x1406bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294947136)));
label_1406c0:
    // 0x1406c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1406c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1406c4:
    // 0x1406c4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1406c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1406c8:
    // 0x1406c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1406c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1406cc:
    // 0x1406cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1406ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_1406d0:
    // 0x1406d0: 0x8c23b134  lw          $v1, -0x4ECC($at)
    ctx->pc = 0x1406d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947124)));
label_1406d4:
    // 0x1406d4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1406d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1406d8:
    // 0x1406d8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1406d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1406dc:
    // 0x1406dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1406dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_1406e0:
    // 0x1406e0: 0x8c23b130  lw          $v1, -0x4ED0($at)
    ctx->pc = 0x1406e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947120)));
label_1406e4:
    // 0x1406e4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1406e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1406e8:
    // 0x1406e8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1406e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_1406ec:
    // 0x1406ec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1406ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1406f0:
    // 0x1406f0: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x1406f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_1406f4:
    // 0x1406f4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1406f8:
    if (ctx->pc == 0x1406F8u) {
        ctx->pc = 0x1406FCu;
        goto label_1406fc;
    }
    ctx->pc = 0x1406F4u;
    {
        const bool branch_taken_0x1406f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1406f4) {
            ctx->pc = 0x140710u;
            goto label_140710;
        }
    }
    ctx->pc = 0x1406FCu;
label_1406fc:
    // 0x1406fc: 0x0  nop
    ctx->pc = 0x1406fcu;
    // NOP
label_140700:
    // 0x140700: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x140700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_140704:
    // 0x140704: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x140704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140708:
    // 0x140708: 0xc044bb2  jal         func_112EC8
label_14070c:
    if (ctx->pc == 0x14070Cu) {
        ctx->pc = 0x140710u;
        goto label_140710;
    }
    ctx->pc = 0x140708u;
    SET_GPR_U32(ctx, 31, 0x140710u);
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x140708u, 0x140710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140710u;
label_140710:
    // 0x140710: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x140710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_140714:
    // 0x140714: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x140714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140718:
    // 0x140718: 0x8c450038  lw          $a1, 0x38($v0)
    ctx->pc = 0x140718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_14071c:
    // 0x14071c: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x14071cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_140720:
    // 0x140720: 0x24849120  addiu       $a0, $a0, -0x6EE0
    ctx->pc = 0x140720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938912));
label_140724:
    // 0x140724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x140724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140728:
    // 0x140728: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x140728u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_14072c:
    // 0x14072c: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x14072cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_140730:
    // 0x140730: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x140730u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140734:
    // 0x140734: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x140734u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_140738:
    // 0x140738: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x140738u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14073c:
    // 0x14073c: 0xc04134a  jal         func_104D28
label_140740:
    if (ctx->pc == 0x140740u) {
        ctx->pc = 0x140744u;
        goto label_140744;
    }
    ctx->pc = 0x14073Cu;
    SET_GPR_U32(ctx, 31, 0x140744u);
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x14073Cu, 0x140744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140744u;
label_140744:
    // 0x140744: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_140748:
    if (ctx->pc == 0x140748u) {
        ctx->pc = 0x14074Cu;
        goto label_14074c;
    }
    ctx->pc = 0x140744u;
    {
        const bool branch_taken_0x140744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140744) {
            ctx->pc = 0x1406FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1406fc;
        }
    }
    ctx->pc = 0x14074Cu;
label_14074c:
    // 0x14074c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x14074cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140750:
    // 0x140750: 0x8c22b130  lw          $v0, -0x4ED0($at)
    ctx->pc = 0x140750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947120)));
label_140754:
    // 0x140754: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x140754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_140758:
    // 0x140758: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_14075c:
    // 0x14075c: 0xac22b130  sw          $v0, -0x4ED0($at)
    ctx->pc = 0x14075cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294947120), GPR_U32(ctx, 2));
label_140760:
    // 0x140760: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140764:
    // 0x140764: 0x8c22b138  lw          $v0, -0x4EC8($at)
    ctx->pc = 0x140764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947128)));
label_140768:
    // 0x140768: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x140768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_14076c:
    // 0x14076c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x14076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140770:
    // 0x140770: 0xac22b138  sw          $v0, -0x4EC8($at)
    ctx->pc = 0x140770u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294947128), GPR_U32(ctx, 2));
label_140774:
    // 0x140774: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140778:
    // 0x140778: 0x8c22b13c  lw          $v0, -0x4EC4($at)
    ctx->pc = 0x140778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947132)));
label_14077c:
    // 0x14077c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x14077cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_140780:
    // 0x140780: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_140784:
    // 0x140784: 0xac22b13c  sw          $v0, -0x4EC4($at)
    ctx->pc = 0x140784u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294947132), GPR_U32(ctx, 2));
label_140788:
    // 0x140788: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
label_14078c:
    // 0x14078c: 0x8c22b13c  lw          $v0, -0x4EC4($at)
    ctx->pc = 0x14078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947132)));
label_140790:
    // 0x140790: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
label_140794:
    if (ctx->pc == 0x140794u) {
        ctx->pc = 0x140798u;
        goto label_140798;
    }
    ctx->pc = 0x140790u;
    {
        const bool branch_taken_0x140790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140790) {
            ctx->pc = 0x140674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140674;
        }
    }
    ctx->pc = 0x140798u;
label_140798:
    // 0x140798: 0x10000014  b           . + 4 + (0x14 << 2)
label_14079c:
    if (ctx->pc == 0x14079Cu) {
        ctx->pc = 0x1407A0u;
        goto label_1407a0;
    }
    ctx->pc = 0x140798u;
    {
        const bool branch_taken_0x140798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140798) {
            ctx->pc = 0x1407ECu;
            goto label_1407ec;
        }
    }
    ctx->pc = 0x1407A0u;
label_1407a0:
    // 0x1407a0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1407a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1407a4:
    // 0x1407a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1407a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1407a8:
    // 0x1407a8: 0xc044bb2  jal         func_112EC8
label_1407ac:
    if (ctx->pc == 0x1407ACu) {
        ctx->pc = 0x1407B0u;
        goto label_1407b0;
    }
    ctx->pc = 0x1407A8u;
    SET_GPR_U32(ctx, 31, 0x1407B0u);
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x1407A8u, 0x1407B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1407B0u;
label_1407b0:
    // 0x1407b0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1407b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_1407b4:
    // 0x1407b4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1407b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1407b8:
    // 0x1407b8: 0x8c450038  lw          $a1, 0x38($v0)
    ctx->pc = 0x1407b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_1407bc:
    // 0x1407bc: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1407bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1407c0:
    // 0x1407c0: 0x24849120  addiu       $a0, $a0, -0x6EE0
    ctx->pc = 0x1407c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938912));
label_1407c4:
    // 0x1407c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1407c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1407c8:
    // 0x1407c8: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x1407c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1407cc:
    // 0x1407cc: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1407ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1407d0:
    // 0x1407d0: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x1407d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1407d4:
    // 0x1407d4: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x1407d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1407d8:
    // 0x1407d8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1407d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1407dc:
    // 0x1407dc: 0xc04134a  jal         func_104D28
label_1407e0:
    if (ctx->pc == 0x1407E0u) {
        ctx->pc = 0x1407E4u;
        goto label_1407e4;
    }
    ctx->pc = 0x1407DCu;
    SET_GPR_U32(ctx, 31, 0x1407E4u);
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1407DCu, 0x1407E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1407E4u;
label_1407e4:
    // 0x1407e4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_1407e8:
    if (ctx->pc == 0x1407E8u) {
        ctx->pc = 0x1407ECu;
        goto label_1407ec;
    }
    ctx->pc = 0x1407E4u;
    {
        const bool branch_taken_0x1407e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1407e4) {
            ctx->pc = 0x1407A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1407a0;
        }
    }
    ctx->pc = 0x1407ECu;
label_1407ec:
    // 0x1407ec: 0x0  nop
    ctx->pc = 0x1407ecu;
    // NOP
label_1407f0:
    // 0x1407f0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1407f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1407f4:
    // 0x1407f4: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x1407f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_1407f8:
    // 0x1407f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1407fc:
    if (ctx->pc == 0x1407FCu) {
        ctx->pc = 0x140800u;
        goto label_140800;
    }
    ctx->pc = 0x1407F8u;
    {
        const bool branch_taken_0x1407f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1407f8) {
            ctx->pc = 0x140820u;
            goto label_140820;
        }
    }
    ctx->pc = 0x140800u;
label_140800:
    // 0x140800: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x140800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140804:
    // 0x140804: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x140804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140808:
    // 0x140808: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x140808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_14080c:
    // 0x14080c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x14080cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_140810:
    // 0x140810: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x140810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_140814:
    // 0x140814: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x140814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_140818:
    // 0x140818: 0x40f809  jalr        $v0
label_14081c:
    if (ctx->pc == 0x14081Cu) {
        ctx->pc = 0x140820u;
        goto label_140820;
    }
    ctx->pc = 0x140818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x140820u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140818u, 0x140820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140820u;
label_140820:
    // 0x140820: 0x8f829100  lw          $v0, -0x6F00($gp)
    ctx->pc = 0x140820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938880)));
label_140824:
    // 0x140824: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x140824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_140828:
    // 0x140828: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x140828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_14082c:
    // 0x14082c: 0xaf829100  sw          $v0, -0x6F00($gp)
    ctx->pc = 0x14082cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938880), GPR_U32(ctx, 2));
label_140830:
    // 0x140830: 0x1000ff73  b           . + 4 + (-0x8D << 2)
label_140834:
    if (ctx->pc == 0x140834u) {
        ctx->pc = 0x140838u;
        goto label_140838;
    }
    ctx->pc = 0x140830u;
    {
        const bool branch_taken_0x140830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140830) {
            ctx->pc = 0x140600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140600;
        }
    }
    ctx->pc = 0x140838u;
label_140838:
    // 0x140838: 0x0  nop
    ctx->pc = 0x140838u;
    // NOP
label_14083c:
    // 0x14083c: 0x0  nop
    ctx->pc = 0x14083cu;
    // NOP
    ctx->pc = 0x140840u;
}
