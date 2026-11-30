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

// Function: sub_00275498
// Address: 0x275498 - 0x276708
void sub_00275498_0x275498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275498_0x275498");
#endif

    switch (ctx->pc) {
        case 0x275498u: goto label_275498;
        case 0x27549cu: goto label_27549c;
        case 0x2754a0u: goto label_2754a0;
        case 0x2754a4u: goto label_2754a4;
        case 0x2754a8u: goto label_2754a8;
        case 0x2754acu: goto label_2754ac;
        case 0x2754b0u: goto label_2754b0;
        case 0x2754b4u: goto label_2754b4;
        case 0x2754b8u: goto label_2754b8;
        case 0x2754bcu: goto label_2754bc;
        case 0x2754c0u: goto label_2754c0;
        case 0x2754c4u: goto label_2754c4;
        case 0x2754c8u: goto label_2754c8;
        case 0x2754ccu: goto label_2754cc;
        case 0x2754d0u: goto label_2754d0;
        case 0x2754d4u: goto label_2754d4;
        case 0x2754d8u: goto label_2754d8;
        case 0x2754dcu: goto label_2754dc;
        case 0x2754e0u: goto label_2754e0;
        case 0x2754e4u: goto label_2754e4;
        case 0x2754e8u: goto label_2754e8;
        case 0x2754ecu: goto label_2754ec;
        case 0x2754f0u: goto label_2754f0;
        case 0x2754f4u: goto label_2754f4;
        case 0x2754f8u: goto label_2754f8;
        case 0x2754fcu: goto label_2754fc;
        case 0x275500u: goto label_275500;
        case 0x275504u: goto label_275504;
        case 0x275508u: goto label_275508;
        case 0x27550cu: goto label_27550c;
        case 0x275510u: goto label_275510;
        case 0x275514u: goto label_275514;
        case 0x275518u: goto label_275518;
        case 0x27551cu: goto label_27551c;
        case 0x275520u: goto label_275520;
        case 0x275524u: goto label_275524;
        case 0x275528u: goto label_275528;
        case 0x27552cu: goto label_27552c;
        case 0x275530u: goto label_275530;
        case 0x275534u: goto label_275534;
        case 0x275538u: goto label_275538;
        case 0x27553cu: goto label_27553c;
        case 0x275540u: goto label_275540;
        case 0x275544u: goto label_275544;
        case 0x275548u: goto label_275548;
        case 0x27554cu: goto label_27554c;
        case 0x275550u: goto label_275550;
        case 0x275554u: goto label_275554;
        case 0x275558u: goto label_275558;
        case 0x27555cu: goto label_27555c;
        case 0x275560u: goto label_275560;
        case 0x275564u: goto label_275564;
        case 0x275568u: goto label_275568;
        case 0x27556cu: goto label_27556c;
        case 0x275570u: goto label_275570;
        case 0x275574u: goto label_275574;
        case 0x275578u: goto label_275578;
        case 0x27557cu: goto label_27557c;
        case 0x275580u: goto label_275580;
        case 0x275584u: goto label_275584;
        case 0x275588u: goto label_275588;
        case 0x27558cu: goto label_27558c;
        case 0x275590u: goto label_275590;
        case 0x275594u: goto label_275594;
        case 0x275598u: goto label_275598;
        case 0x27559cu: goto label_27559c;
        case 0x2755a0u: goto label_2755a0;
        case 0x2755a4u: goto label_2755a4;
        case 0x2755a8u: goto label_2755a8;
        case 0x2755acu: goto label_2755ac;
        case 0x2755b0u: goto label_2755b0;
        case 0x2755b4u: goto label_2755b4;
        case 0x2755b8u: goto label_2755b8;
        case 0x2755bcu: goto label_2755bc;
        case 0x2755c0u: goto label_2755c0;
        case 0x2755c4u: goto label_2755c4;
        case 0x2755c8u: goto label_2755c8;
        case 0x2755ccu: goto label_2755cc;
        case 0x2755d0u: goto label_2755d0;
        case 0x2755d4u: goto label_2755d4;
        case 0x2755d8u: goto label_2755d8;
        case 0x2755dcu: goto label_2755dc;
        case 0x2755e0u: goto label_2755e0;
        case 0x2755e4u: goto label_2755e4;
        case 0x2755e8u: goto label_2755e8;
        case 0x2755ecu: goto label_2755ec;
        case 0x2755f0u: goto label_2755f0;
        case 0x2755f4u: goto label_2755f4;
        case 0x2755f8u: goto label_2755f8;
        case 0x2755fcu: goto label_2755fc;
        case 0x275600u: goto label_275600;
        case 0x275604u: goto label_275604;
        case 0x275608u: goto label_275608;
        case 0x27560cu: goto label_27560c;
        case 0x275610u: goto label_275610;
        case 0x275614u: goto label_275614;
        case 0x275618u: goto label_275618;
        case 0x27561cu: goto label_27561c;
        case 0x275620u: goto label_275620;
        case 0x275624u: goto label_275624;
        case 0x275628u: goto label_275628;
        case 0x27562cu: goto label_27562c;
        case 0x275630u: goto label_275630;
        case 0x275634u: goto label_275634;
        case 0x275638u: goto label_275638;
        case 0x27563cu: goto label_27563c;
        case 0x275640u: goto label_275640;
        case 0x275644u: goto label_275644;
        case 0x275648u: goto label_275648;
        case 0x27564cu: goto label_27564c;
        case 0x275650u: goto label_275650;
        case 0x275654u: goto label_275654;
        case 0x275658u: goto label_275658;
        case 0x27565cu: goto label_27565c;
        case 0x275660u: goto label_275660;
        case 0x275664u: goto label_275664;
        case 0x275668u: goto label_275668;
        case 0x27566cu: goto label_27566c;
        case 0x275670u: goto label_275670;
        case 0x275674u: goto label_275674;
        case 0x275678u: goto label_275678;
        case 0x27567cu: goto label_27567c;
        case 0x275680u: goto label_275680;
        case 0x275684u: goto label_275684;
        case 0x275688u: goto label_275688;
        case 0x27568cu: goto label_27568c;
        case 0x275690u: goto label_275690;
        case 0x275694u: goto label_275694;
        case 0x275698u: goto label_275698;
        case 0x27569cu: goto label_27569c;
        case 0x2756a0u: goto label_2756a0;
        case 0x2756a4u: goto label_2756a4;
        case 0x2756a8u: goto label_2756a8;
        case 0x2756acu: goto label_2756ac;
        case 0x2756b0u: goto label_2756b0;
        case 0x2756b4u: goto label_2756b4;
        case 0x2756b8u: goto label_2756b8;
        case 0x2756bcu: goto label_2756bc;
        case 0x2756c0u: goto label_2756c0;
        case 0x2756c4u: goto label_2756c4;
        case 0x2756c8u: goto label_2756c8;
        case 0x2756ccu: goto label_2756cc;
        case 0x2756d0u: goto label_2756d0;
        case 0x2756d4u: goto label_2756d4;
        case 0x2756d8u: goto label_2756d8;
        case 0x2756dcu: goto label_2756dc;
        case 0x2756e0u: goto label_2756e0;
        case 0x2756e4u: goto label_2756e4;
        case 0x2756e8u: goto label_2756e8;
        case 0x2756ecu: goto label_2756ec;
        case 0x2756f0u: goto label_2756f0;
        case 0x2756f4u: goto label_2756f4;
        case 0x2756f8u: goto label_2756f8;
        case 0x2756fcu: goto label_2756fc;
        case 0x275700u: goto label_275700;
        case 0x275704u: goto label_275704;
        case 0x275708u: goto label_275708;
        case 0x27570cu: goto label_27570c;
        case 0x275710u: goto label_275710;
        case 0x275714u: goto label_275714;
        case 0x275718u: goto label_275718;
        case 0x27571cu: goto label_27571c;
        case 0x275720u: goto label_275720;
        case 0x275724u: goto label_275724;
        case 0x275728u: goto label_275728;
        case 0x27572cu: goto label_27572c;
        case 0x275730u: goto label_275730;
        case 0x275734u: goto label_275734;
        case 0x275738u: goto label_275738;
        case 0x27573cu: goto label_27573c;
        case 0x275740u: goto label_275740;
        case 0x275744u: goto label_275744;
        case 0x275748u: goto label_275748;
        case 0x27574cu: goto label_27574c;
        case 0x275750u: goto label_275750;
        case 0x275754u: goto label_275754;
        case 0x275758u: goto label_275758;
        case 0x27575cu: goto label_27575c;
        case 0x275760u: goto label_275760;
        case 0x275764u: goto label_275764;
        case 0x275768u: goto label_275768;
        case 0x27576cu: goto label_27576c;
        case 0x275770u: goto label_275770;
        case 0x275774u: goto label_275774;
        case 0x275778u: goto label_275778;
        case 0x27577cu: goto label_27577c;
        case 0x275780u: goto label_275780;
        case 0x275784u: goto label_275784;
        case 0x275788u: goto label_275788;
        case 0x27578cu: goto label_27578c;
        case 0x275790u: goto label_275790;
        case 0x275794u: goto label_275794;
        case 0x275798u: goto label_275798;
        case 0x27579cu: goto label_27579c;
        case 0x2757a0u: goto label_2757a0;
        case 0x2757a4u: goto label_2757a4;
        case 0x2757a8u: goto label_2757a8;
        case 0x2757acu: goto label_2757ac;
        case 0x2757b0u: goto label_2757b0;
        case 0x2757b4u: goto label_2757b4;
        case 0x2757b8u: goto label_2757b8;
        case 0x2757bcu: goto label_2757bc;
        case 0x2757c0u: goto label_2757c0;
        case 0x2757c4u: goto label_2757c4;
        case 0x2757c8u: goto label_2757c8;
        case 0x2757ccu: goto label_2757cc;
        case 0x2757d0u: goto label_2757d0;
        case 0x2757d4u: goto label_2757d4;
        case 0x2757d8u: goto label_2757d8;
        case 0x2757dcu: goto label_2757dc;
        case 0x2757e0u: goto label_2757e0;
        case 0x2757e4u: goto label_2757e4;
        case 0x2757e8u: goto label_2757e8;
        case 0x2757ecu: goto label_2757ec;
        case 0x2757f0u: goto label_2757f0;
        case 0x2757f4u: goto label_2757f4;
        case 0x2757f8u: goto label_2757f8;
        case 0x2757fcu: goto label_2757fc;
        case 0x275800u: goto label_275800;
        case 0x275804u: goto label_275804;
        case 0x275808u: goto label_275808;
        case 0x27580cu: goto label_27580c;
        case 0x275810u: goto label_275810;
        case 0x275814u: goto label_275814;
        case 0x275818u: goto label_275818;
        case 0x27581cu: goto label_27581c;
        case 0x275820u: goto label_275820;
        case 0x275824u: goto label_275824;
        case 0x275828u: goto label_275828;
        case 0x27582cu: goto label_27582c;
        case 0x275830u: goto label_275830;
        case 0x275834u: goto label_275834;
        case 0x275838u: goto label_275838;
        case 0x27583cu: goto label_27583c;
        case 0x275840u: goto label_275840;
        case 0x275844u: goto label_275844;
        case 0x275848u: goto label_275848;
        case 0x27584cu: goto label_27584c;
        case 0x275850u: goto label_275850;
        case 0x275854u: goto label_275854;
        case 0x275858u: goto label_275858;
        case 0x27585cu: goto label_27585c;
        case 0x275860u: goto label_275860;
        case 0x275864u: goto label_275864;
        case 0x275868u: goto label_275868;
        case 0x27586cu: goto label_27586c;
        case 0x275870u: goto label_275870;
        case 0x275874u: goto label_275874;
        case 0x275878u: goto label_275878;
        case 0x27587cu: goto label_27587c;
        case 0x275880u: goto label_275880;
        case 0x275884u: goto label_275884;
        case 0x275888u: goto label_275888;
        case 0x27588cu: goto label_27588c;
        case 0x275890u: goto label_275890;
        case 0x275894u: goto label_275894;
        case 0x275898u: goto label_275898;
        case 0x27589cu: goto label_27589c;
        case 0x2758a0u: goto label_2758a0;
        case 0x2758a4u: goto label_2758a4;
        case 0x2758a8u: goto label_2758a8;
        case 0x2758acu: goto label_2758ac;
        case 0x2758b0u: goto label_2758b0;
        case 0x2758b4u: goto label_2758b4;
        case 0x2758b8u: goto label_2758b8;
        case 0x2758bcu: goto label_2758bc;
        case 0x2758c0u: goto label_2758c0;
        case 0x2758c4u: goto label_2758c4;
        case 0x2758c8u: goto label_2758c8;
        case 0x2758ccu: goto label_2758cc;
        case 0x2758d0u: goto label_2758d0;
        case 0x2758d4u: goto label_2758d4;
        case 0x2758d8u: goto label_2758d8;
        case 0x2758dcu: goto label_2758dc;
        case 0x2758e0u: goto label_2758e0;
        case 0x2758e4u: goto label_2758e4;
        case 0x2758e8u: goto label_2758e8;
        case 0x2758ecu: goto label_2758ec;
        case 0x2758f0u: goto label_2758f0;
        case 0x2758f4u: goto label_2758f4;
        case 0x2758f8u: goto label_2758f8;
        case 0x2758fcu: goto label_2758fc;
        case 0x275900u: goto label_275900;
        case 0x275904u: goto label_275904;
        case 0x275908u: goto label_275908;
        case 0x27590cu: goto label_27590c;
        case 0x275910u: goto label_275910;
        case 0x275914u: goto label_275914;
        case 0x275918u: goto label_275918;
        case 0x27591cu: goto label_27591c;
        case 0x275920u: goto label_275920;
        case 0x275924u: goto label_275924;
        case 0x275928u: goto label_275928;
        case 0x27592cu: goto label_27592c;
        case 0x275930u: goto label_275930;
        case 0x275934u: goto label_275934;
        case 0x275938u: goto label_275938;
        case 0x27593cu: goto label_27593c;
        case 0x275940u: goto label_275940;
        case 0x275944u: goto label_275944;
        case 0x275948u: goto label_275948;
        case 0x27594cu: goto label_27594c;
        case 0x275950u: goto label_275950;
        case 0x275954u: goto label_275954;
        case 0x275958u: goto label_275958;
        case 0x27595cu: goto label_27595c;
        case 0x275960u: goto label_275960;
        case 0x275964u: goto label_275964;
        case 0x275968u: goto label_275968;
        case 0x27596cu: goto label_27596c;
        case 0x275970u: goto label_275970;
        case 0x275974u: goto label_275974;
        case 0x275978u: goto label_275978;
        case 0x27597cu: goto label_27597c;
        case 0x275980u: goto label_275980;
        case 0x275984u: goto label_275984;
        case 0x275988u: goto label_275988;
        case 0x27598cu: goto label_27598c;
        case 0x275990u: goto label_275990;
        case 0x275994u: goto label_275994;
        case 0x275998u: goto label_275998;
        case 0x27599cu: goto label_27599c;
        case 0x2759a0u: goto label_2759a0;
        case 0x2759a4u: goto label_2759a4;
        case 0x2759a8u: goto label_2759a8;
        case 0x2759acu: goto label_2759ac;
        case 0x2759b0u: goto label_2759b0;
        case 0x2759b4u: goto label_2759b4;
        case 0x2759b8u: goto label_2759b8;
        case 0x2759bcu: goto label_2759bc;
        case 0x2759c0u: goto label_2759c0;
        case 0x2759c4u: goto label_2759c4;
        case 0x2759c8u: goto label_2759c8;
        case 0x2759ccu: goto label_2759cc;
        case 0x2759d0u: goto label_2759d0;
        case 0x2759d4u: goto label_2759d4;
        case 0x2759d8u: goto label_2759d8;
        case 0x2759dcu: goto label_2759dc;
        case 0x2759e0u: goto label_2759e0;
        case 0x2759e4u: goto label_2759e4;
        case 0x2759e8u: goto label_2759e8;
        case 0x2759ecu: goto label_2759ec;
        case 0x2759f0u: goto label_2759f0;
        case 0x2759f4u: goto label_2759f4;
        case 0x2759f8u: goto label_2759f8;
        case 0x2759fcu: goto label_2759fc;
        case 0x275a00u: goto label_275a00;
        case 0x275a04u: goto label_275a04;
        case 0x275a08u: goto label_275a08;
        case 0x275a0cu: goto label_275a0c;
        case 0x275a10u: goto label_275a10;
        case 0x275a14u: goto label_275a14;
        case 0x275a18u: goto label_275a18;
        case 0x275a1cu: goto label_275a1c;
        case 0x275a20u: goto label_275a20;
        case 0x275a24u: goto label_275a24;
        case 0x275a28u: goto label_275a28;
        case 0x275a2cu: goto label_275a2c;
        case 0x275a30u: goto label_275a30;
        case 0x275a34u: goto label_275a34;
        case 0x275a38u: goto label_275a38;
        case 0x275a3cu: goto label_275a3c;
        case 0x275a40u: goto label_275a40;
        case 0x275a44u: goto label_275a44;
        case 0x275a48u: goto label_275a48;
        case 0x275a4cu: goto label_275a4c;
        case 0x275a50u: goto label_275a50;
        case 0x275a54u: goto label_275a54;
        case 0x275a58u: goto label_275a58;
        case 0x275a5cu: goto label_275a5c;
        case 0x275a60u: goto label_275a60;
        case 0x275a64u: goto label_275a64;
        case 0x275a68u: goto label_275a68;
        case 0x275a6cu: goto label_275a6c;
        case 0x275a70u: goto label_275a70;
        case 0x275a74u: goto label_275a74;
        case 0x275a78u: goto label_275a78;
        case 0x275a7cu: goto label_275a7c;
        case 0x275a80u: goto label_275a80;
        case 0x275a84u: goto label_275a84;
        case 0x275a88u: goto label_275a88;
        case 0x275a8cu: goto label_275a8c;
        case 0x275a90u: goto label_275a90;
        case 0x275a94u: goto label_275a94;
        case 0x275a98u: goto label_275a98;
        case 0x275a9cu: goto label_275a9c;
        case 0x275aa0u: goto label_275aa0;
        case 0x275aa4u: goto label_275aa4;
        case 0x275aa8u: goto label_275aa8;
        case 0x275aacu: goto label_275aac;
        case 0x275ab0u: goto label_275ab0;
        case 0x275ab4u: goto label_275ab4;
        case 0x275ab8u: goto label_275ab8;
        case 0x275abcu: goto label_275abc;
        case 0x275ac0u: goto label_275ac0;
        case 0x275ac4u: goto label_275ac4;
        case 0x275ac8u: goto label_275ac8;
        case 0x275accu: goto label_275acc;
        case 0x275ad0u: goto label_275ad0;
        case 0x275ad4u: goto label_275ad4;
        case 0x275ad8u: goto label_275ad8;
        case 0x275adcu: goto label_275adc;
        case 0x275ae0u: goto label_275ae0;
        case 0x275ae4u: goto label_275ae4;
        case 0x275ae8u: goto label_275ae8;
        case 0x275aecu: goto label_275aec;
        case 0x275af0u: goto label_275af0;
        case 0x275af4u: goto label_275af4;
        case 0x275af8u: goto label_275af8;
        case 0x275afcu: goto label_275afc;
        case 0x275b00u: goto label_275b00;
        case 0x275b04u: goto label_275b04;
        case 0x275b08u: goto label_275b08;
        case 0x275b0cu: goto label_275b0c;
        case 0x275b10u: goto label_275b10;
        case 0x275b14u: goto label_275b14;
        case 0x275b18u: goto label_275b18;
        case 0x275b1cu: goto label_275b1c;
        case 0x275b20u: goto label_275b20;
        case 0x275b24u: goto label_275b24;
        case 0x275b28u: goto label_275b28;
        case 0x275b2cu: goto label_275b2c;
        case 0x275b30u: goto label_275b30;
        case 0x275b34u: goto label_275b34;
        case 0x275b38u: goto label_275b38;
        case 0x275b3cu: goto label_275b3c;
        case 0x275b40u: goto label_275b40;
        case 0x275b44u: goto label_275b44;
        case 0x275b48u: goto label_275b48;
        case 0x275b4cu: goto label_275b4c;
        case 0x275b50u: goto label_275b50;
        case 0x275b54u: goto label_275b54;
        case 0x275b58u: goto label_275b58;
        case 0x275b5cu: goto label_275b5c;
        case 0x275b60u: goto label_275b60;
        case 0x275b64u: goto label_275b64;
        case 0x275b68u: goto label_275b68;
        case 0x275b6cu: goto label_275b6c;
        case 0x275b70u: goto label_275b70;
        case 0x275b74u: goto label_275b74;
        case 0x275b78u: goto label_275b78;
        case 0x275b7cu: goto label_275b7c;
        case 0x275b80u: goto label_275b80;
        case 0x275b84u: goto label_275b84;
        case 0x275b88u: goto label_275b88;
        case 0x275b8cu: goto label_275b8c;
        case 0x275b90u: goto label_275b90;
        case 0x275b94u: goto label_275b94;
        case 0x275b98u: goto label_275b98;
        case 0x275b9cu: goto label_275b9c;
        case 0x275ba0u: goto label_275ba0;
        case 0x275ba4u: goto label_275ba4;
        case 0x275ba8u: goto label_275ba8;
        case 0x275bacu: goto label_275bac;
        case 0x275bb0u: goto label_275bb0;
        case 0x275bb4u: goto label_275bb4;
        case 0x275bb8u: goto label_275bb8;
        case 0x275bbcu: goto label_275bbc;
        case 0x275bc0u: goto label_275bc0;
        case 0x275bc4u: goto label_275bc4;
        case 0x275bc8u: goto label_275bc8;
        case 0x275bccu: goto label_275bcc;
        case 0x275bd0u: goto label_275bd0;
        case 0x275bd4u: goto label_275bd4;
        case 0x275bd8u: goto label_275bd8;
        case 0x275bdcu: goto label_275bdc;
        case 0x275be0u: goto label_275be0;
        case 0x275be4u: goto label_275be4;
        case 0x275be8u: goto label_275be8;
        case 0x275becu: goto label_275bec;
        case 0x275bf0u: goto label_275bf0;
        case 0x275bf4u: goto label_275bf4;
        case 0x275bf8u: goto label_275bf8;
        case 0x275bfcu: goto label_275bfc;
        case 0x275c00u: goto label_275c00;
        case 0x275c04u: goto label_275c04;
        case 0x275c08u: goto label_275c08;
        case 0x275c0cu: goto label_275c0c;
        case 0x275c10u: goto label_275c10;
        case 0x275c14u: goto label_275c14;
        case 0x275c18u: goto label_275c18;
        case 0x275c1cu: goto label_275c1c;
        case 0x275c20u: goto label_275c20;
        case 0x275c24u: goto label_275c24;
        case 0x275c28u: goto label_275c28;
        case 0x275c2cu: goto label_275c2c;
        case 0x275c30u: goto label_275c30;
        case 0x275c34u: goto label_275c34;
        case 0x275c38u: goto label_275c38;
        case 0x275c3cu: goto label_275c3c;
        case 0x275c40u: goto label_275c40;
        case 0x275c44u: goto label_275c44;
        case 0x275c48u: goto label_275c48;
        case 0x275c4cu: goto label_275c4c;
        case 0x275c50u: goto label_275c50;
        case 0x275c54u: goto label_275c54;
        case 0x275c58u: goto label_275c58;
        case 0x275c5cu: goto label_275c5c;
        case 0x275c60u: goto label_275c60;
        case 0x275c64u: goto label_275c64;
        case 0x275c68u: goto label_275c68;
        case 0x275c6cu: goto label_275c6c;
        case 0x275c70u: goto label_275c70;
        case 0x275c74u: goto label_275c74;
        case 0x275c78u: goto label_275c78;
        case 0x275c7cu: goto label_275c7c;
        case 0x275c80u: goto label_275c80;
        case 0x275c84u: goto label_275c84;
        case 0x275c88u: goto label_275c88;
        case 0x275c8cu: goto label_275c8c;
        case 0x275c90u: goto label_275c90;
        case 0x275c94u: goto label_275c94;
        case 0x275c98u: goto label_275c98;
        case 0x275c9cu: goto label_275c9c;
        case 0x275ca0u: goto label_275ca0;
        case 0x275ca4u: goto label_275ca4;
        case 0x275ca8u: goto label_275ca8;
        case 0x275cacu: goto label_275cac;
        case 0x275cb0u: goto label_275cb0;
        case 0x275cb4u: goto label_275cb4;
        case 0x275cb8u: goto label_275cb8;
        case 0x275cbcu: goto label_275cbc;
        case 0x275cc0u: goto label_275cc0;
        case 0x275cc4u: goto label_275cc4;
        case 0x275cc8u: goto label_275cc8;
        case 0x275cccu: goto label_275ccc;
        case 0x275cd0u: goto label_275cd0;
        case 0x275cd4u: goto label_275cd4;
        case 0x275cd8u: goto label_275cd8;
        case 0x275cdcu: goto label_275cdc;
        case 0x275ce0u: goto label_275ce0;
        case 0x275ce4u: goto label_275ce4;
        case 0x275ce8u: goto label_275ce8;
        case 0x275cecu: goto label_275cec;
        case 0x275cf0u: goto label_275cf0;
        case 0x275cf4u: goto label_275cf4;
        case 0x275cf8u: goto label_275cf8;
        case 0x275cfcu: goto label_275cfc;
        case 0x275d00u: goto label_275d00;
        case 0x275d04u: goto label_275d04;
        case 0x275d08u: goto label_275d08;
        case 0x275d0cu: goto label_275d0c;
        case 0x275d10u: goto label_275d10;
        case 0x275d14u: goto label_275d14;
        case 0x275d18u: goto label_275d18;
        case 0x275d1cu: goto label_275d1c;
        case 0x275d20u: goto label_275d20;
        case 0x275d24u: goto label_275d24;
        case 0x275d28u: goto label_275d28;
        case 0x275d2cu: goto label_275d2c;
        case 0x275d30u: goto label_275d30;
        case 0x275d34u: goto label_275d34;
        case 0x275d38u: goto label_275d38;
        case 0x275d3cu: goto label_275d3c;
        case 0x275d40u: goto label_275d40;
        case 0x275d44u: goto label_275d44;
        case 0x275d48u: goto label_275d48;
        case 0x275d4cu: goto label_275d4c;
        case 0x275d50u: goto label_275d50;
        case 0x275d54u: goto label_275d54;
        case 0x275d58u: goto label_275d58;
        case 0x275d5cu: goto label_275d5c;
        case 0x275d60u: goto label_275d60;
        case 0x275d64u: goto label_275d64;
        case 0x275d68u: goto label_275d68;
        case 0x275d6cu: goto label_275d6c;
        case 0x275d70u: goto label_275d70;
        case 0x275d74u: goto label_275d74;
        case 0x275d78u: goto label_275d78;
        case 0x275d7cu: goto label_275d7c;
        case 0x275d80u: goto label_275d80;
        case 0x275d84u: goto label_275d84;
        case 0x275d88u: goto label_275d88;
        case 0x275d8cu: goto label_275d8c;
        case 0x275d90u: goto label_275d90;
        case 0x275d94u: goto label_275d94;
        case 0x275d98u: goto label_275d98;
        case 0x275d9cu: goto label_275d9c;
        case 0x275da0u: goto label_275da0;
        case 0x275da4u: goto label_275da4;
        case 0x275da8u: goto label_275da8;
        case 0x275dacu: goto label_275dac;
        case 0x275db0u: goto label_275db0;
        case 0x275db4u: goto label_275db4;
        case 0x275db8u: goto label_275db8;
        case 0x275dbcu: goto label_275dbc;
        case 0x275dc0u: goto label_275dc0;
        case 0x275dc4u: goto label_275dc4;
        case 0x275dc8u: goto label_275dc8;
        case 0x275dccu: goto label_275dcc;
        case 0x275dd0u: goto label_275dd0;
        case 0x275dd4u: goto label_275dd4;
        case 0x275dd8u: goto label_275dd8;
        case 0x275ddcu: goto label_275ddc;
        case 0x275de0u: goto label_275de0;
        case 0x275de4u: goto label_275de4;
        case 0x275de8u: goto label_275de8;
        case 0x275decu: goto label_275dec;
        case 0x275df0u: goto label_275df0;
        case 0x275df4u: goto label_275df4;
        case 0x275df8u: goto label_275df8;
        case 0x275dfcu: goto label_275dfc;
        case 0x275e00u: goto label_275e00;
        case 0x275e04u: goto label_275e04;
        case 0x275e08u: goto label_275e08;
        case 0x275e0cu: goto label_275e0c;
        case 0x275e10u: goto label_275e10;
        case 0x275e14u: goto label_275e14;
        case 0x275e18u: goto label_275e18;
        case 0x275e1cu: goto label_275e1c;
        case 0x275e20u: goto label_275e20;
        case 0x275e24u: goto label_275e24;
        case 0x275e28u: goto label_275e28;
        case 0x275e2cu: goto label_275e2c;
        case 0x275e30u: goto label_275e30;
        case 0x275e34u: goto label_275e34;
        case 0x275e38u: goto label_275e38;
        case 0x275e3cu: goto label_275e3c;
        case 0x275e40u: goto label_275e40;
        case 0x275e44u: goto label_275e44;
        case 0x275e48u: goto label_275e48;
        case 0x275e4cu: goto label_275e4c;
        case 0x275e50u: goto label_275e50;
        case 0x275e54u: goto label_275e54;
        case 0x275e58u: goto label_275e58;
        case 0x275e5cu: goto label_275e5c;
        case 0x275e60u: goto label_275e60;
        case 0x275e64u: goto label_275e64;
        case 0x275e68u: goto label_275e68;
        case 0x275e6cu: goto label_275e6c;
        case 0x275e70u: goto label_275e70;
        case 0x275e74u: goto label_275e74;
        case 0x275e78u: goto label_275e78;
        case 0x275e7cu: goto label_275e7c;
        case 0x275e80u: goto label_275e80;
        case 0x275e84u: goto label_275e84;
        case 0x275e88u: goto label_275e88;
        case 0x275e8cu: goto label_275e8c;
        case 0x275e90u: goto label_275e90;
        case 0x275e94u: goto label_275e94;
        case 0x275e98u: goto label_275e98;
        case 0x275e9cu: goto label_275e9c;
        case 0x275ea0u: goto label_275ea0;
        case 0x275ea4u: goto label_275ea4;
        case 0x275ea8u: goto label_275ea8;
        case 0x275eacu: goto label_275eac;
        case 0x275eb0u: goto label_275eb0;
        case 0x275eb4u: goto label_275eb4;
        case 0x275eb8u: goto label_275eb8;
        case 0x275ebcu: goto label_275ebc;
        case 0x275ec0u: goto label_275ec0;
        case 0x275ec4u: goto label_275ec4;
        case 0x275ec8u: goto label_275ec8;
        case 0x275eccu: goto label_275ecc;
        case 0x275ed0u: goto label_275ed0;
        case 0x275ed4u: goto label_275ed4;
        case 0x275ed8u: goto label_275ed8;
        case 0x275edcu: goto label_275edc;
        case 0x275ee0u: goto label_275ee0;
        case 0x275ee4u: goto label_275ee4;
        case 0x275ee8u: goto label_275ee8;
        case 0x275eecu: goto label_275eec;
        case 0x275ef0u: goto label_275ef0;
        case 0x275ef4u: goto label_275ef4;
        case 0x275ef8u: goto label_275ef8;
        case 0x275efcu: goto label_275efc;
        case 0x275f00u: goto label_275f00;
        case 0x275f04u: goto label_275f04;
        case 0x275f08u: goto label_275f08;
        case 0x275f0cu: goto label_275f0c;
        case 0x275f10u: goto label_275f10;
        case 0x275f14u: goto label_275f14;
        case 0x275f18u: goto label_275f18;
        case 0x275f1cu: goto label_275f1c;
        case 0x275f20u: goto label_275f20;
        case 0x275f24u: goto label_275f24;
        case 0x275f28u: goto label_275f28;
        case 0x275f2cu: goto label_275f2c;
        case 0x275f30u: goto label_275f30;
        case 0x275f34u: goto label_275f34;
        case 0x275f38u: goto label_275f38;
        case 0x275f3cu: goto label_275f3c;
        case 0x275f40u: goto label_275f40;
        case 0x275f44u: goto label_275f44;
        case 0x275f48u: goto label_275f48;
        case 0x275f4cu: goto label_275f4c;
        case 0x275f50u: goto label_275f50;
        case 0x275f54u: goto label_275f54;
        case 0x275f58u: goto label_275f58;
        case 0x275f5cu: goto label_275f5c;
        case 0x275f60u: goto label_275f60;
        case 0x275f64u: goto label_275f64;
        case 0x275f68u: goto label_275f68;
        case 0x275f6cu: goto label_275f6c;
        case 0x275f70u: goto label_275f70;
        case 0x275f74u: goto label_275f74;
        case 0x275f78u: goto label_275f78;
        case 0x275f7cu: goto label_275f7c;
        case 0x275f80u: goto label_275f80;
        case 0x275f84u: goto label_275f84;
        case 0x275f88u: goto label_275f88;
        case 0x275f8cu: goto label_275f8c;
        case 0x275f90u: goto label_275f90;
        case 0x275f94u: goto label_275f94;
        case 0x275f98u: goto label_275f98;
        case 0x275f9cu: goto label_275f9c;
        case 0x275fa0u: goto label_275fa0;
        case 0x275fa4u: goto label_275fa4;
        case 0x275fa8u: goto label_275fa8;
        case 0x275facu: goto label_275fac;
        case 0x275fb0u: goto label_275fb0;
        case 0x275fb4u: goto label_275fb4;
        case 0x275fb8u: goto label_275fb8;
        case 0x275fbcu: goto label_275fbc;
        case 0x275fc0u: goto label_275fc0;
        case 0x275fc4u: goto label_275fc4;
        case 0x275fc8u: goto label_275fc8;
        case 0x275fccu: goto label_275fcc;
        case 0x275fd0u: goto label_275fd0;
        case 0x275fd4u: goto label_275fd4;
        case 0x275fd8u: goto label_275fd8;
        case 0x275fdcu: goto label_275fdc;
        case 0x275fe0u: goto label_275fe0;
        case 0x275fe4u: goto label_275fe4;
        case 0x275fe8u: goto label_275fe8;
        case 0x275fecu: goto label_275fec;
        case 0x275ff0u: goto label_275ff0;
        case 0x275ff4u: goto label_275ff4;
        case 0x275ff8u: goto label_275ff8;
        case 0x275ffcu: goto label_275ffc;
        case 0x276000u: goto label_276000;
        case 0x276004u: goto label_276004;
        case 0x276008u: goto label_276008;
        case 0x27600cu: goto label_27600c;
        case 0x276010u: goto label_276010;
        case 0x276014u: goto label_276014;
        case 0x276018u: goto label_276018;
        case 0x27601cu: goto label_27601c;
        case 0x276020u: goto label_276020;
        case 0x276024u: goto label_276024;
        case 0x276028u: goto label_276028;
        case 0x27602cu: goto label_27602c;
        case 0x276030u: goto label_276030;
        case 0x276034u: goto label_276034;
        case 0x276038u: goto label_276038;
        case 0x27603cu: goto label_27603c;
        case 0x276040u: goto label_276040;
        case 0x276044u: goto label_276044;
        case 0x276048u: goto label_276048;
        case 0x27604cu: goto label_27604c;
        case 0x276050u: goto label_276050;
        case 0x276054u: goto label_276054;
        case 0x276058u: goto label_276058;
        case 0x27605cu: goto label_27605c;
        case 0x276060u: goto label_276060;
        case 0x276064u: goto label_276064;
        case 0x276068u: goto label_276068;
        case 0x27606cu: goto label_27606c;
        case 0x276070u: goto label_276070;
        case 0x276074u: goto label_276074;
        case 0x276078u: goto label_276078;
        case 0x27607cu: goto label_27607c;
        case 0x276080u: goto label_276080;
        case 0x276084u: goto label_276084;
        case 0x276088u: goto label_276088;
        case 0x27608cu: goto label_27608c;
        case 0x276090u: goto label_276090;
        case 0x276094u: goto label_276094;
        case 0x276098u: goto label_276098;
        case 0x27609cu: goto label_27609c;
        case 0x2760a0u: goto label_2760a0;
        case 0x2760a4u: goto label_2760a4;
        case 0x2760a8u: goto label_2760a8;
        case 0x2760acu: goto label_2760ac;
        case 0x2760b0u: goto label_2760b0;
        case 0x2760b4u: goto label_2760b4;
        case 0x2760b8u: goto label_2760b8;
        case 0x2760bcu: goto label_2760bc;
        case 0x2760c0u: goto label_2760c0;
        case 0x2760c4u: goto label_2760c4;
        case 0x2760c8u: goto label_2760c8;
        case 0x2760ccu: goto label_2760cc;
        case 0x2760d0u: goto label_2760d0;
        case 0x2760d4u: goto label_2760d4;
        case 0x2760d8u: goto label_2760d8;
        case 0x2760dcu: goto label_2760dc;
        case 0x2760e0u: goto label_2760e0;
        case 0x2760e4u: goto label_2760e4;
        case 0x2760e8u: goto label_2760e8;
        case 0x2760ecu: goto label_2760ec;
        case 0x2760f0u: goto label_2760f0;
        case 0x2760f4u: goto label_2760f4;
        case 0x2760f8u: goto label_2760f8;
        case 0x2760fcu: goto label_2760fc;
        case 0x276100u: goto label_276100;
        case 0x276104u: goto label_276104;
        case 0x276108u: goto label_276108;
        case 0x27610cu: goto label_27610c;
        case 0x276110u: goto label_276110;
        case 0x276114u: goto label_276114;
        case 0x276118u: goto label_276118;
        case 0x27611cu: goto label_27611c;
        case 0x276120u: goto label_276120;
        case 0x276124u: goto label_276124;
        case 0x276128u: goto label_276128;
        case 0x27612cu: goto label_27612c;
        case 0x276130u: goto label_276130;
        case 0x276134u: goto label_276134;
        case 0x276138u: goto label_276138;
        case 0x27613cu: goto label_27613c;
        case 0x276140u: goto label_276140;
        case 0x276144u: goto label_276144;
        case 0x276148u: goto label_276148;
        case 0x27614cu: goto label_27614c;
        case 0x276150u: goto label_276150;
        case 0x276154u: goto label_276154;
        case 0x276158u: goto label_276158;
        case 0x27615cu: goto label_27615c;
        case 0x276160u: goto label_276160;
        case 0x276164u: goto label_276164;
        case 0x276168u: goto label_276168;
        case 0x27616cu: goto label_27616c;
        case 0x276170u: goto label_276170;
        case 0x276174u: goto label_276174;
        case 0x276178u: goto label_276178;
        case 0x27617cu: goto label_27617c;
        case 0x276180u: goto label_276180;
        case 0x276184u: goto label_276184;
        case 0x276188u: goto label_276188;
        case 0x27618cu: goto label_27618c;
        case 0x276190u: goto label_276190;
        case 0x276194u: goto label_276194;
        case 0x276198u: goto label_276198;
        case 0x27619cu: goto label_27619c;
        case 0x2761a0u: goto label_2761a0;
        case 0x2761a4u: goto label_2761a4;
        case 0x2761a8u: goto label_2761a8;
        case 0x2761acu: goto label_2761ac;
        case 0x2761b0u: goto label_2761b0;
        case 0x2761b4u: goto label_2761b4;
        case 0x2761b8u: goto label_2761b8;
        case 0x2761bcu: goto label_2761bc;
        case 0x2761c0u: goto label_2761c0;
        case 0x2761c4u: goto label_2761c4;
        case 0x2761c8u: goto label_2761c8;
        case 0x2761ccu: goto label_2761cc;
        case 0x2761d0u: goto label_2761d0;
        case 0x2761d4u: goto label_2761d4;
        case 0x2761d8u: goto label_2761d8;
        case 0x2761dcu: goto label_2761dc;
        case 0x2761e0u: goto label_2761e0;
        case 0x2761e4u: goto label_2761e4;
        case 0x2761e8u: goto label_2761e8;
        case 0x2761ecu: goto label_2761ec;
        case 0x2761f0u: goto label_2761f0;
        case 0x2761f4u: goto label_2761f4;
        case 0x2761f8u: goto label_2761f8;
        case 0x2761fcu: goto label_2761fc;
        case 0x276200u: goto label_276200;
        case 0x276204u: goto label_276204;
        case 0x276208u: goto label_276208;
        case 0x27620cu: goto label_27620c;
        case 0x276210u: goto label_276210;
        case 0x276214u: goto label_276214;
        case 0x276218u: goto label_276218;
        case 0x27621cu: goto label_27621c;
        case 0x276220u: goto label_276220;
        case 0x276224u: goto label_276224;
        case 0x276228u: goto label_276228;
        case 0x27622cu: goto label_27622c;
        case 0x276230u: goto label_276230;
        case 0x276234u: goto label_276234;
        case 0x276238u: goto label_276238;
        case 0x27623cu: goto label_27623c;
        case 0x276240u: goto label_276240;
        case 0x276244u: goto label_276244;
        case 0x276248u: goto label_276248;
        case 0x27624cu: goto label_27624c;
        case 0x276250u: goto label_276250;
        case 0x276254u: goto label_276254;
        case 0x276258u: goto label_276258;
        case 0x27625cu: goto label_27625c;
        case 0x276260u: goto label_276260;
        case 0x276264u: goto label_276264;
        case 0x276268u: goto label_276268;
        case 0x27626cu: goto label_27626c;
        case 0x276270u: goto label_276270;
        case 0x276274u: goto label_276274;
        case 0x276278u: goto label_276278;
        case 0x27627cu: goto label_27627c;
        case 0x276280u: goto label_276280;
        case 0x276284u: goto label_276284;
        case 0x276288u: goto label_276288;
        case 0x27628cu: goto label_27628c;
        case 0x276290u: goto label_276290;
        case 0x276294u: goto label_276294;
        case 0x276298u: goto label_276298;
        case 0x27629cu: goto label_27629c;
        case 0x2762a0u: goto label_2762a0;
        case 0x2762a4u: goto label_2762a4;
        case 0x2762a8u: goto label_2762a8;
        case 0x2762acu: goto label_2762ac;
        case 0x2762b0u: goto label_2762b0;
        case 0x2762b4u: goto label_2762b4;
        case 0x2762b8u: goto label_2762b8;
        case 0x2762bcu: goto label_2762bc;
        case 0x2762c0u: goto label_2762c0;
        case 0x2762c4u: goto label_2762c4;
        case 0x2762c8u: goto label_2762c8;
        case 0x2762ccu: goto label_2762cc;
        case 0x2762d0u: goto label_2762d0;
        case 0x2762d4u: goto label_2762d4;
        case 0x2762d8u: goto label_2762d8;
        case 0x2762dcu: goto label_2762dc;
        case 0x2762e0u: goto label_2762e0;
        case 0x2762e4u: goto label_2762e4;
        case 0x2762e8u: goto label_2762e8;
        case 0x2762ecu: goto label_2762ec;
        case 0x2762f0u: goto label_2762f0;
        case 0x2762f4u: goto label_2762f4;
        case 0x2762f8u: goto label_2762f8;
        case 0x2762fcu: goto label_2762fc;
        case 0x276300u: goto label_276300;
        case 0x276304u: goto label_276304;
        case 0x276308u: goto label_276308;
        case 0x27630cu: goto label_27630c;
        case 0x276310u: goto label_276310;
        case 0x276314u: goto label_276314;
        case 0x276318u: goto label_276318;
        case 0x27631cu: goto label_27631c;
        case 0x276320u: goto label_276320;
        case 0x276324u: goto label_276324;
        case 0x276328u: goto label_276328;
        case 0x27632cu: goto label_27632c;
        case 0x276330u: goto label_276330;
        case 0x276334u: goto label_276334;
        case 0x276338u: goto label_276338;
        case 0x27633cu: goto label_27633c;
        case 0x276340u: goto label_276340;
        case 0x276344u: goto label_276344;
        case 0x276348u: goto label_276348;
        case 0x27634cu: goto label_27634c;
        case 0x276350u: goto label_276350;
        case 0x276354u: goto label_276354;
        case 0x276358u: goto label_276358;
        case 0x27635cu: goto label_27635c;
        case 0x276360u: goto label_276360;
        case 0x276364u: goto label_276364;
        case 0x276368u: goto label_276368;
        case 0x27636cu: goto label_27636c;
        case 0x276370u: goto label_276370;
        case 0x276374u: goto label_276374;
        case 0x276378u: goto label_276378;
        case 0x27637cu: goto label_27637c;
        case 0x276380u: goto label_276380;
        case 0x276384u: goto label_276384;
        case 0x276388u: goto label_276388;
        case 0x27638cu: goto label_27638c;
        case 0x276390u: goto label_276390;
        case 0x276394u: goto label_276394;
        case 0x276398u: goto label_276398;
        case 0x27639cu: goto label_27639c;
        case 0x2763a0u: goto label_2763a0;
        case 0x2763a4u: goto label_2763a4;
        case 0x2763a8u: goto label_2763a8;
        case 0x2763acu: goto label_2763ac;
        case 0x2763b0u: goto label_2763b0;
        case 0x2763b4u: goto label_2763b4;
        case 0x2763b8u: goto label_2763b8;
        case 0x2763bcu: goto label_2763bc;
        case 0x2763c0u: goto label_2763c0;
        case 0x2763c4u: goto label_2763c4;
        case 0x2763c8u: goto label_2763c8;
        case 0x2763ccu: goto label_2763cc;
        case 0x2763d0u: goto label_2763d0;
        case 0x2763d4u: goto label_2763d4;
        case 0x2763d8u: goto label_2763d8;
        case 0x2763dcu: goto label_2763dc;
        case 0x2763e0u: goto label_2763e0;
        case 0x2763e4u: goto label_2763e4;
        case 0x2763e8u: goto label_2763e8;
        case 0x2763ecu: goto label_2763ec;
        case 0x2763f0u: goto label_2763f0;
        case 0x2763f4u: goto label_2763f4;
        case 0x2763f8u: goto label_2763f8;
        case 0x2763fcu: goto label_2763fc;
        case 0x276400u: goto label_276400;
        case 0x276404u: goto label_276404;
        case 0x276408u: goto label_276408;
        case 0x27640cu: goto label_27640c;
        case 0x276410u: goto label_276410;
        case 0x276414u: goto label_276414;
        case 0x276418u: goto label_276418;
        case 0x27641cu: goto label_27641c;
        case 0x276420u: goto label_276420;
        case 0x276424u: goto label_276424;
        case 0x276428u: goto label_276428;
        case 0x27642cu: goto label_27642c;
        case 0x276430u: goto label_276430;
        case 0x276434u: goto label_276434;
        case 0x276438u: goto label_276438;
        case 0x27643cu: goto label_27643c;
        case 0x276440u: goto label_276440;
        case 0x276444u: goto label_276444;
        case 0x276448u: goto label_276448;
        case 0x27644cu: goto label_27644c;
        case 0x276450u: goto label_276450;
        case 0x276454u: goto label_276454;
        case 0x276458u: goto label_276458;
        case 0x27645cu: goto label_27645c;
        case 0x276460u: goto label_276460;
        case 0x276464u: goto label_276464;
        case 0x276468u: goto label_276468;
        case 0x27646cu: goto label_27646c;
        case 0x276470u: goto label_276470;
        case 0x276474u: goto label_276474;
        case 0x276478u: goto label_276478;
        case 0x27647cu: goto label_27647c;
        case 0x276480u: goto label_276480;
        case 0x276484u: goto label_276484;
        case 0x276488u: goto label_276488;
        case 0x27648cu: goto label_27648c;
        case 0x276490u: goto label_276490;
        case 0x276494u: goto label_276494;
        case 0x276498u: goto label_276498;
        case 0x27649cu: goto label_27649c;
        case 0x2764a0u: goto label_2764a0;
        case 0x2764a4u: goto label_2764a4;
        case 0x2764a8u: goto label_2764a8;
        case 0x2764acu: goto label_2764ac;
        case 0x2764b0u: goto label_2764b0;
        case 0x2764b4u: goto label_2764b4;
        case 0x2764b8u: goto label_2764b8;
        case 0x2764bcu: goto label_2764bc;
        case 0x2764c0u: goto label_2764c0;
        case 0x2764c4u: goto label_2764c4;
        case 0x2764c8u: goto label_2764c8;
        case 0x2764ccu: goto label_2764cc;
        case 0x2764d0u: goto label_2764d0;
        case 0x2764d4u: goto label_2764d4;
        case 0x2764d8u: goto label_2764d8;
        case 0x2764dcu: goto label_2764dc;
        case 0x2764e0u: goto label_2764e0;
        case 0x2764e4u: goto label_2764e4;
        case 0x2764e8u: goto label_2764e8;
        case 0x2764ecu: goto label_2764ec;
        case 0x2764f0u: goto label_2764f0;
        case 0x2764f4u: goto label_2764f4;
        case 0x2764f8u: goto label_2764f8;
        case 0x2764fcu: goto label_2764fc;
        case 0x276500u: goto label_276500;
        case 0x276504u: goto label_276504;
        case 0x276508u: goto label_276508;
        case 0x27650cu: goto label_27650c;
        case 0x276510u: goto label_276510;
        case 0x276514u: goto label_276514;
        case 0x276518u: goto label_276518;
        case 0x27651cu: goto label_27651c;
        case 0x276520u: goto label_276520;
        case 0x276524u: goto label_276524;
        case 0x276528u: goto label_276528;
        case 0x27652cu: goto label_27652c;
        case 0x276530u: goto label_276530;
        case 0x276534u: goto label_276534;
        case 0x276538u: goto label_276538;
        case 0x27653cu: goto label_27653c;
        case 0x276540u: goto label_276540;
        case 0x276544u: goto label_276544;
        case 0x276548u: goto label_276548;
        case 0x27654cu: goto label_27654c;
        case 0x276550u: goto label_276550;
        case 0x276554u: goto label_276554;
        case 0x276558u: goto label_276558;
        case 0x27655cu: goto label_27655c;
        case 0x276560u: goto label_276560;
        case 0x276564u: goto label_276564;
        case 0x276568u: goto label_276568;
        case 0x27656cu: goto label_27656c;
        case 0x276570u: goto label_276570;
        case 0x276574u: goto label_276574;
        case 0x276578u: goto label_276578;
        case 0x27657cu: goto label_27657c;
        case 0x276580u: goto label_276580;
        case 0x276584u: goto label_276584;
        case 0x276588u: goto label_276588;
        case 0x27658cu: goto label_27658c;
        case 0x276590u: goto label_276590;
        case 0x276594u: goto label_276594;
        case 0x276598u: goto label_276598;
        case 0x27659cu: goto label_27659c;
        case 0x2765a0u: goto label_2765a0;
        case 0x2765a4u: goto label_2765a4;
        case 0x2765a8u: goto label_2765a8;
        case 0x2765acu: goto label_2765ac;
        case 0x2765b0u: goto label_2765b0;
        case 0x2765b4u: goto label_2765b4;
        case 0x2765b8u: goto label_2765b8;
        case 0x2765bcu: goto label_2765bc;
        case 0x2765c0u: goto label_2765c0;
        case 0x2765c4u: goto label_2765c4;
        case 0x2765c8u: goto label_2765c8;
        case 0x2765ccu: goto label_2765cc;
        case 0x2765d0u: goto label_2765d0;
        case 0x2765d4u: goto label_2765d4;
        case 0x2765d8u: goto label_2765d8;
        case 0x2765dcu: goto label_2765dc;
        case 0x2765e0u: goto label_2765e0;
        case 0x2765e4u: goto label_2765e4;
        case 0x2765e8u: goto label_2765e8;
        case 0x2765ecu: goto label_2765ec;
        case 0x2765f0u: goto label_2765f0;
        case 0x2765f4u: goto label_2765f4;
        case 0x2765f8u: goto label_2765f8;
        case 0x2765fcu: goto label_2765fc;
        case 0x276600u: goto label_276600;
        case 0x276604u: goto label_276604;
        case 0x276608u: goto label_276608;
        case 0x27660cu: goto label_27660c;
        case 0x276610u: goto label_276610;
        case 0x276614u: goto label_276614;
        case 0x276618u: goto label_276618;
        case 0x27661cu: goto label_27661c;
        case 0x276620u: goto label_276620;
        case 0x276624u: goto label_276624;
        case 0x276628u: goto label_276628;
        case 0x27662cu: goto label_27662c;
        case 0x276630u: goto label_276630;
        case 0x276634u: goto label_276634;
        case 0x276638u: goto label_276638;
        case 0x27663cu: goto label_27663c;
        case 0x276640u: goto label_276640;
        case 0x276644u: goto label_276644;
        case 0x276648u: goto label_276648;
        case 0x27664cu: goto label_27664c;
        case 0x276650u: goto label_276650;
        case 0x276654u: goto label_276654;
        case 0x276658u: goto label_276658;
        case 0x27665cu: goto label_27665c;
        case 0x276660u: goto label_276660;
        case 0x276664u: goto label_276664;
        case 0x276668u: goto label_276668;
        case 0x27666cu: goto label_27666c;
        case 0x276670u: goto label_276670;
        case 0x276674u: goto label_276674;
        case 0x276678u: goto label_276678;
        case 0x27667cu: goto label_27667c;
        case 0x276680u: goto label_276680;
        case 0x276684u: goto label_276684;
        case 0x276688u: goto label_276688;
        case 0x27668cu: goto label_27668c;
        case 0x276690u: goto label_276690;
        case 0x276694u: goto label_276694;
        case 0x276698u: goto label_276698;
        case 0x27669cu: goto label_27669c;
        case 0x2766a0u: goto label_2766a0;
        case 0x2766a4u: goto label_2766a4;
        case 0x2766a8u: goto label_2766a8;
        case 0x2766acu: goto label_2766ac;
        case 0x2766b0u: goto label_2766b0;
        case 0x2766b4u: goto label_2766b4;
        case 0x2766b8u: goto label_2766b8;
        case 0x2766bcu: goto label_2766bc;
        case 0x2766c0u: goto label_2766c0;
        case 0x2766c4u: goto label_2766c4;
        case 0x2766c8u: goto label_2766c8;
        case 0x2766ccu: goto label_2766cc;
        case 0x2766d0u: goto label_2766d0;
        case 0x2766d4u: goto label_2766d4;
        case 0x2766d8u: goto label_2766d8;
        case 0x2766dcu: goto label_2766dc;
        case 0x2766e0u: goto label_2766e0;
        case 0x2766e4u: goto label_2766e4;
        case 0x2766e8u: goto label_2766e8;
        case 0x2766ecu: goto label_2766ec;
        case 0x2766f0u: goto label_2766f0;
        case 0x2766f4u: goto label_2766f4;
        case 0x2766f8u: goto label_2766f8;
        case 0x2766fcu: goto label_2766fc;
        case 0x276700u: goto label_276700;
        case 0x276704u: goto label_276704;
        default: break;
    }

    ctx->pc = 0x275498u;

label_275498:
    // 0x275498: 0x253d325a  addiu       $sp, $t1, 0x325A
    ctx->pc = 0x275498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 12890));
label_27549c:
    // 0x27549c: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27549cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_2754a0:
    // 0x2754a0: 0x1ead90  .word       0x001EAD90                   # mfhi        $s5 # 001E0580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754a0u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_2754a4:
    // 0x2754a4: 0x1eadc0  sll         $s5, $fp, 23
    ctx->pc = 0x2754a4u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 30), 23));
label_2754a8:
    // 0x2754a8: 0x1eade4  .word       0x001EADE4                   # and         $s5, $zero, $fp # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754a8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) & GPR_U64(ctx, 30));
label_2754ac:
    // 0x2754ac: 0x1eae14  .word       0x001EAE14                   # dsllv       $s5, $fp, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754acu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 30) << (GPR_U32(ctx, 0) & 0x3F));
label_2754b0:
    // 0x2754b0: 0x1eae44  .word       0x001EAE44                   # sllv        $s5, $fp, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754b0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 0) & 0x1F));
label_2754b4:
    // 0x2754b4: 0x1eae74  teq         $zero, $fp, 697
    ctx->pc = 0x2754b4u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_2754b8:
    // 0x2754b8: 0x1eae9c  .word       0x001EAE9C                   # dmult       $zero, $fp # 0000AE80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2754B8 raw=0x001EAE9C");
label_2754bc:
    // 0x2754bc: 0x1eaecc  .word       0x001EAECC                   # syscall     699 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754bcu;
    ctx->pc = 0x2754C0u;
runtime->handleSyscall(rdram, ctx, 0x7ABBu);
label_2754c0:
    // 0x2754c0: 0x1eaefc  dsll32      $s5, $fp, 27
    ctx->pc = 0x2754c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 30) << (32 + 27));
label_2754c4:
    // 0x2754c4: 0x0  nop
    ctx->pc = 0x2754c4u;
    // NOP
label_2754c8:
    // 0x2754c8: 0x0  nop
    ctx->pc = 0x2754c8u;
    // NOP
label_2754cc:
    // 0x2754cc: 0x0  nop
    ctx->pc = 0x2754ccu;
    // NOP
label_2754d0:
    // 0x2754d0: 0x1eabcc  .word       0x001EABCC                   # syscall     687 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754d0u;
    ctx->pc = 0x2754D4u;
runtime->handleSyscall(rdram, ctx, 0x7AAFu);
label_2754d4:
    // 0x2754d4: 0x1eabcc  .word       0x001EABCC                   # syscall     687 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754d4u;
    ctx->pc = 0x2754D8u;
runtime->handleSyscall(rdram, ctx, 0x7AAFu);
label_2754d8:
    // 0x2754d8: 0x1eab10  .word       0x001EAB10                   # mfhi        $s5 # 001E0300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754d8u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_2754dc:
    // 0x2754dc: 0x1eab30  tge         $zero, $fp, 684
    ctx->pc = 0x2754dcu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_2754e0:
    // 0x2754e0: 0x1eab50  .word       0x001EAB50                   # mfhi        $s5 # 001E0340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754e0u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_2754e4:
    // 0x2754e4: 0x1eabcc  .word       0x001EABCC                   # syscall     687 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754e4u;
    ctx->pc = 0x2754E8u;
runtime->handleSyscall(rdram, ctx, 0x7AAFu);
label_2754e8:
    // 0x2754e8: 0x1eab70  tge         $zero, $fp, 685
    ctx->pc = 0x2754e8u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_2754ec:
    // 0x2754ec: 0x1eab90  .word       0x001EAB90                   # mfhi        $s5 # 001E0380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2754ecu;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_2754f0:
    // 0x2754f0: 0x1eabb0  tge         $zero, $fp, 686
    ctx->pc = 0x2754f0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_2754f4:
    // 0x2754f4: 0x0  nop
    ctx->pc = 0x2754f4u;
    // NOP
label_2754f8:
    // 0x2754f8: 0x0  nop
    ctx->pc = 0x2754f8u;
    // NOP
label_2754fc:
    // 0x2754fc: 0x0  nop
    ctx->pc = 0x2754fcu;
    // NOP
label_275500:
    // 0x275500: 0x1eaacc  .word       0x001EAACC                   # syscall     683 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275500u;
    ctx->pc = 0x275504u;
runtime->handleSyscall(rdram, ctx, 0x7AABu);
label_275504:
    // 0x275504: 0x1eaacc  .word       0x001EAACC                   # syscall     683 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275504u;
    ctx->pc = 0x275508u;
runtime->handleSyscall(rdram, ctx, 0x7AABu);
label_275508:
    // 0x275508: 0x1eaa10  .word       0x001EAA10                   # mfhi        $s5 # 001E0200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275508u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_27550c:
    // 0x27550c: 0x1eaa30  tge         $zero, $fp, 680
    ctx->pc = 0x27550cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_275510:
    // 0x275510: 0x1eaa50  .word       0x001EAA50                   # mfhi        $s5 # 001E0240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275510u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_275514:
    // 0x275514: 0x1eaacc  .word       0x001EAACC                   # syscall     683 # 001E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275514u;
    ctx->pc = 0x275518u;
runtime->handleSyscall(rdram, ctx, 0x7AABu);
label_275518:
    // 0x275518: 0x1eaa70  tge         $zero, $fp, 681
    ctx->pc = 0x275518u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_27551c:
    // 0x27551c: 0x1eaa90  .word       0x001EAA90                   # mfhi        $s5 # 001E0280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27551cu;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_275520:
    // 0x275520: 0x1eaab0  tge         $zero, $fp, 682
    ctx->pc = 0x275520u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_275524:
    // 0x275524: 0x0  nop
    ctx->pc = 0x275524u;
    // NOP
label_275528:
    // 0x275528: 0x0  nop
    ctx->pc = 0x275528u;
    // NOP
label_27552c:
    // 0x27552c: 0x0  nop
    ctx->pc = 0x27552cu;
    // NOP
label_275530:
    // 0x275530: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x275530u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275534:
    // 0x275534: 0x1f8898  .word       0x001F8898                   # mult        $s1, $zero, $ra # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_275538:
    // 0x275538: 0x1f8898  .word       0x001F8898                   # mult        $s1, $zero, $ra # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_27553c:
    // 0x27553c: 0x1f8c94  .word       0x001F8C94                   # dsllv       $s1, $ra, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27553cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 31) << (GPR_U32(ctx, 0) & 0x3F));
label_275540:
    // 0x275540: 0x1f8c94  .word       0x001F8C94                   # dsllv       $s1, $ra, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275540u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 31) << (GPR_U32(ctx, 0) & 0x3F));
label_275544:
    // 0x275544: 0x1f8c94  .word       0x001F8C94                   # dsllv       $s1, $ra, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275544u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 31) << (GPR_U32(ctx, 0) & 0x3F));
label_275548:
    // 0x275548: 0x1f8c94  .word       0x001F8C94                   # dsllv       $s1, $ra, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275548u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 31) << (GPR_U32(ctx, 0) & 0x3F));
label_27554c:
    // 0x27554c: 0x1f84e8  .word       0x001F84E8                   # mfsa        $s0 # 001F04C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27554cu;
    SET_GPR_U32(ctx, 16, ctx->sa);
label_275550:
    // 0x275550: 0x1f81d8  .word       0x001F81D8                   # mult        $s0, $zero, $ra # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_275554:
    // 0x275554: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x275554u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275558:
    // 0x275558: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x275558u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_27555c:
    // 0x27555c: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x27555cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275560:
    // 0x275560: 0x1f84e8  .word       0x001F84E8                   # mfsa        $s0 # 001F04C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275560u;
    SET_GPR_U32(ctx, 16, ctx->sa);
label_275564:
    // 0x275564: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x275564u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275568:
    // 0x275568: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x275568u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_27556c:
    // 0x27556c: 0x1f7ef0  tge         $zero, $ra, 507
    ctx->pc = 0x27556cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275570:
    // 0x275570: 0x1f8898  .word       0x001F8898                   # mult        $s1, $zero, $ra # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275570u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_275574:
    // 0x275574: 0x0  nop
    ctx->pc = 0x275574u;
    // NOP
label_275578:
    // 0x275578: 0x20202000  addi        $zero, $at, 0x2000
    ctx->pc = 0x275578u;
    // NOP (addi to $zero)
label_27557c:
    // 0x27557c: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x27557cu;
    // NOP (addi to $zero)
label_275580:
    // 0x275580: 0x28282020  slti        $t0, $at, 0x2020
    ctx->pc = 0x275580u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)8224) ? 1 : 0);
label_275584:
    // 0x275584: 0x20282828  addi        $t0, $at, 0x2828
    ctx->pc = 0x275584u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)10280, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_275588:
    // 0x275588: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x275588u;
    // NOP (addi to $zero)
label_27558c:
    // 0x27558c: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x27558cu;
    // NOP (addi to $zero)
label_275590:
    // 0x275590: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x275590u;
    // NOP (addi to $zero)
label_275594:
    // 0x275594: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x275594u;
    // NOP (addi to $zero)
label_275598:
    // 0x275598: 0x10108820  beq         $zero, $s0, . + 4 + (-0x77E0 << 2)
label_27559c:
    if (ctx->pc == 0x27559Cu) {
        ctx->pc = 0x27559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275598u;
        // 0x27559c: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x27559C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2755A0u;
        goto label_2755a0;
    }
    ctx->pc = 0x275598u;
    {
        const bool branch_taken_0x275598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x27559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275598u;
        // 0x27559c: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x27559C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x275598) {
            ctx->pc = 0x25761Cu;
            return;
        }
    }
    ctx->pc = 0x2755A0u;
label_2755a0:
    // 0x2755a0: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2)
label_2755a4:
    if (ctx->pc == 0x2755A4u) {
        ctx->pc = 0x2755A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755A0u;
        // 0x2755a4: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x2755A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2755A8u;
        goto label_2755a8;
    }
    ctx->pc = 0x2755A0u;
    {
        const bool branch_taken_0x2755a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x2755A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755A0u;
        // 0x2755a4: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x2755A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2755a0) {
            ctx->pc = 0x2795E4u;
            return;
        }
    }
    ctx->pc = 0x2755A8u;
label_2755a8:
    // 0x2755a8: 0x4040410  .word       0x04040410                   # INVALID     $zero, $a0, 0x410 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2755a8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x2755A8 raw=0x04040410");
label_2755ac:
    // 0x2755ac: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2755acu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x2755AC raw=0x04040404");
label_2755b0:
    // 0x2755b0: 0x10040404  beq         $zero, $a0, . + 4 + (0x404 << 2)
label_2755b4:
    if (ctx->pc == 0x2755B4u) {
        ctx->pc = 0x2755B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755B0u;
        // 0x2755b4: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x2755B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2755B8u;
        goto label_2755b8;
    }
    ctx->pc = 0x2755B0u;
    {
        const bool branch_taken_0x2755b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x2755B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755B0u;
        // 0x2755b4: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2) (Delay Slot)
        // Likely branch instruction at 0x2755B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2755b0) {
            ctx->pc = 0x2765C4u;
            goto label_2765c4;
        }
    }
    ctx->pc = 0x2755B8u;
label_2755b8:
    // 0x2755b8: 0x41411010  .word       0x41411010                   # INVALID     $t2, $at, 0x1010 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2755b8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xA at 0x2755B8 raw=0x41411010");
label_2755bc:
    // 0x2755bc: 0x41414141  .word       0x41414141                   # INVALID     $t2, $at, 0x4141 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2755bcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xA at 0x2755BC raw=0x41414141");
label_2755c0:
    // 0x2755c0: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2755C0 raw=0x01010101");
label_2755c4:
    // 0x2755c4: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2755C4 raw=0x01010101");
label_2755c8:
    // 0x2755c8: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2755C8 raw=0x01010101");
label_2755cc:
    // 0x2755cc: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2755CC raw=0x01010101");
label_2755d0:
    // 0x2755d0: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2755D0 raw=0x01010101");
label_2755d4:
    // 0x2755d4: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2)
label_2755d8:
    if (ctx->pc == 0x2755D8u) {
        ctx->pc = 0x2755D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755D4u;
        // 0x2755d8: 0x42421010  .word       0x42421010                   # INVALID     $s2, $v0, 0x1010 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x2755D8 raw=0x42421010");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2755DCu;
        goto label_2755dc;
    }
    ctx->pc = 0x2755D4u;
    {
        const bool branch_taken_0x2755d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x2755D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755D4u;
        // 0x2755d8: 0x42421010  .word       0x42421010                   # INVALID     $s2, $v0, 0x1010 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x2755D8 raw=0x42421010");
        ctx->in_delay_slot = false;
        if (branch_taken_0x2755d4) {
            ctx->pc = 0x279618u;
            return;
        }
    }
    ctx->pc = 0x2755DCu;
label_2755dc:
    // 0x2755dc: 0x42424242  .word       0x42424242                   # INVALID     $s2, $v0, 0x4242 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2755dcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x2755DC raw=0x42424242");
label_2755e0:
    // 0x2755e0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_2755e4:
    // 0x2755e4: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_2755e8:
    // 0x2755e8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755e8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_2755ec:
    // 0x2755ec: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_2755f0:
    // 0x2755f0: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2755f0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_2755f4:
    // 0x2755f4: 0x10101010  beq         $zero, $s0, . + 4 + (0x1010 << 2)
label_2755f8:
    if (ctx->pc == 0x2755F8u) {
        ctx->pc = 0x2755F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755F4u;
        // 0x2755f8: 0x20  add         $zero, $zero, $zero (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2755FCu;
        goto label_2755fc;
    }
    ctx->pc = 0x2755F4u;
    {
        const bool branch_taken_0x2755f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
        ctx->pc = 0x2755F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755F4u;
        // 0x2755f8: 0x20  add         $zero, $zero, $zero (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2755f4) {
            ctx->pc = 0x279638u;
            return;
        }
    }
    ctx->pc = 0x2755FCu;
label_2755fc:
    // 0x2755fc: 0x0  nop
    ctx->pc = 0x2755fcu;
    // NOP
label_275600:
    // 0x275600: 0x0  nop
    ctx->pc = 0x275600u;
    // NOP
label_275604:
    // 0x275604: 0x0  nop
    ctx->pc = 0x275604u;
    // NOP
label_275608:
    // 0x275608: 0x0  nop
    ctx->pc = 0x275608u;
    // NOP
label_27560c:
    // 0x27560c: 0x0  nop
    ctx->pc = 0x27560cu;
    // NOP
label_275610:
    // 0x275610: 0x0  nop
    ctx->pc = 0x275610u;
    // NOP
label_275614:
    // 0x275614: 0x0  nop
    ctx->pc = 0x275614u;
    // NOP
label_275618:
    // 0x275618: 0x0  nop
    ctx->pc = 0x275618u;
    // NOP
label_27561c:
    // 0x27561c: 0x0  nop
    ctx->pc = 0x27561cu;
    // NOP
label_275620:
    // 0x275620: 0x0  nop
    ctx->pc = 0x275620u;
    // NOP
label_275624:
    // 0x275624: 0x0  nop
    ctx->pc = 0x275624u;
    // NOP
label_275628:
    // 0x275628: 0x0  nop
    ctx->pc = 0x275628u;
    // NOP
label_27562c:
    // 0x27562c: 0x0  nop
    ctx->pc = 0x27562cu;
    // NOP
label_275630:
    // 0x275630: 0x0  nop
    ctx->pc = 0x275630u;
    // NOP
label_275634:
    // 0x275634: 0x0  nop
    ctx->pc = 0x275634u;
    // NOP
label_275638:
    // 0x275638: 0x0  nop
    ctx->pc = 0x275638u;
    // NOP
label_27563c:
    // 0x27563c: 0x0  nop
    ctx->pc = 0x27563cu;
    // NOP
label_275640:
    // 0x275640: 0x0  nop
    ctx->pc = 0x275640u;
    // NOP
label_275644:
    // 0x275644: 0x0  nop
    ctx->pc = 0x275644u;
    // NOP
label_275648:
    // 0x275648: 0x0  nop
    ctx->pc = 0x275648u;
    // NOP
label_27564c:
    // 0x27564c: 0x0  nop
    ctx->pc = 0x27564cu;
    // NOP
label_275650:
    // 0x275650: 0x0  nop
    ctx->pc = 0x275650u;
    // NOP
label_275654:
    // 0x275654: 0x0  nop
    ctx->pc = 0x275654u;
    // NOP
label_275658:
    // 0x275658: 0x0  nop
    ctx->pc = 0x275658u;
    // NOP
label_27565c:
    // 0x27565c: 0x0  nop
    ctx->pc = 0x27565cu;
    // NOP
label_275660:
    // 0x275660: 0x0  nop
    ctx->pc = 0x275660u;
    // NOP
label_275664:
    // 0x275664: 0x0  nop
    ctx->pc = 0x275664u;
    // NOP
label_275668:
    // 0x275668: 0x0  nop
    ctx->pc = 0x275668u;
    // NOP
label_27566c:
    // 0x27566c: 0x0  nop
    ctx->pc = 0x27566cu;
    // NOP
label_275670:
    // 0x275670: 0x0  nop
    ctx->pc = 0x275670u;
    // NOP
label_275674:
    // 0x275674: 0x0  nop
    ctx->pc = 0x275674u;
    // NOP
label_275678:
    // 0x275678: 0x0  nop
    ctx->pc = 0x275678u;
    // NOP
label_27567c:
    // 0x27567c: 0x0  nop
    ctx->pc = 0x27567cu;
    // NOP
label_275680:
    // 0x275680: 0x69666e49  ldl         $a2, 0x6E49($t3)
    ctx->pc = 0x275680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 28233); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_275684:
    // 0x275684: 0x7974696e  lq          $s4, 0x696E($t3)
    ctx->pc = 0x275684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 11), 26990)));
label_275688:
    // 0x275688: 0x0  nop
    ctx->pc = 0x275688u;
    // NOP
label_27568c:
    // 0x27568c: 0x0  nop
    ctx->pc = 0x27568cu;
    // NOP
label_275690:
    // 0x275690: 0x4e614e  .word       0x004E614E                   # INVALID     $v0, $t6, 0x614E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275690u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x275690 raw=0x004E614E");
label_275694:
    // 0x275694: 0x0  nop
    ctx->pc = 0x275694u;
    // NOP
label_275698:
    // 0x275698: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x275698u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_27569c:
    // 0x27569c: 0x0  nop
    ctx->pc = 0x27569cu;
    // NOP
label_2756a0:
    // 0x2756a0: 0x636f4360  daddi       $t7, $k1, 0x4360
    ctx->pc = 0x2756a0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)17248; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 15, res); }
label_2756a4:
    // 0x2756a4: 0x3fd287a7  .word       0x3FD287A7                   # lui         $s2, 0x87A7 # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2756a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)34727 << 16));
label_2756a8:
    // 0x2756a8: 0x8b60c8b2  lwl         $zero, -0x374E($k1)
    ctx->pc = 0x2756a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294953138); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 0) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 0, (int32_t)merged); }
label_2756ac:
    // 0x2756ac: 0x3fc68a28  .word       0x3FC68A28                   # lui         $a2, 0x8A28 # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2756acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35368 << 16));
label_2756b0:
    // 0x2756b0: 0x509f79fb  beql        $a0, $ra, . + 4 + (0x79FB << 2)
label_2756b4:
    if (ctx->pc == 0x2756B4u) {
        ctx->pc = 0x2756B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2756B0u;
        // 0x2756b4: 0x3fd34413  .word       0x3FD34413                   # lui         $s3, 0x4413 # 03C00000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17427 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2756B8u;
        goto label_2756b8;
    }
    ctx->pc = 0x2756B0u;
    {
        const bool branch_taken_0x2756b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 31));
        if (branch_taken_0x2756b0) {
            ctx->pc = 0x2756B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2756B0u;
            // 0x2756b4: 0x3fd34413  .word       0x3FD34413                   # lui         $s3, 0x4413 # 03C00000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17427 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x293EA0u;
            return;
        }
    }
    ctx->pc = 0x2756B8u;
label_2756b8:
    // 0x2756b8: 0x0  nop
    ctx->pc = 0x2756b8u;
    // NOP
label_2756bc:
    // 0x2756bc: 0x0  nop
    ctx->pc = 0x2756bcu;
    // NOP
label_2756c0:
    // 0x2756c0: 0x1f9968  .word       0x001F9968                   # mfsa        $s3 # 001F0140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2756c0u;
    SET_GPR_U32(ctx, 19, ctx->sa);
label_2756c4:
    // 0x2756c4: 0x1f9968  .word       0x001F9968                   # mfsa        $s3 # 001F0140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2756c4u;
    SET_GPR_U32(ctx, 19, ctx->sa);
label_2756c8:
    // 0x2756c8: 0x1f9978  dsll        $s3, $ra, 5
    ctx->pc = 0x2756c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 31) << 5);
label_2756cc:
    // 0x2756cc: 0x1f99a0  .word       0x001F99A0                   # add         $s3, $zero, $ra # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756ccu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 31);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_2756d0:
    // 0x2756d0: 0x1f997c  dsll32      $s3, $ra, 5
    ctx->pc = 0x2756d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 31) << (32 + 5));
label_2756d4:
    // 0x2756d4: 0x1f99a4  .word       0x001F99A4                   # and         $s3, $zero, $ra # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) & GPR_U64(ctx, 31));
label_2756d8:
    // 0x2756d8: 0x43  sra         $zero, $zero, 1
    ctx->pc = 0x2756d8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 1));
label_2756dc:
    // 0x2756dc: 0x0  nop
    ctx->pc = 0x2756dcu;
    // NOP
label_2756e0:
    // 0x2756e0: 0x275718  .word       0x00275718                   # mult        $t2, $at, $a3 # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2756e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_2756e4:
    // 0x2756e4: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756e4u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_2756e8:
    // 0x2756e8: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756e8u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_2756ec:
    // 0x2756ec: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756ecu;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_2756f0:
    // 0x2756f0: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756f0u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_2756f4:
    // 0x2756f4: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756f4u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_2756f8:
    // 0x2756f8: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756f8u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_2756fc:
    // 0x2756fc: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2756fcu;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_275700:
    // 0x275700: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275700u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_275704:
    // 0x275704: 0x275710  .word       0x00275710                   # mfhi        $t2 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275704u;
    SET_GPR_U64(ctx, 10, ctx->hi);
label_275708:
    // 0x275708: 0x7f7f7f7f  sq          $ra, 0x7F7F($k1)
    ctx->pc = 0x275708u;
    WRITE128(ADD32(GPR_U32(ctx, 27), 32639), GPR_VEC(ctx, 31));
label_27570c:
    // 0x27570c: 0x7f7f7f7f  sq          $ra, 0x7F7F($k1)
    ctx->pc = 0x27570cu;
    WRITE128(ADD32(GPR_U32(ctx, 27), 32639), GPR_VEC(ctx, 31));
label_275710:
    // 0x275710: 0x0  nop
    ctx->pc = 0x275710u;
    // NOP
label_275714:
    // 0x275714: 0x0  nop
    ctx->pc = 0x275714u;
    // NOP
label_275718:
    // 0x275718: 0x2e  dsub        $zero, $zero, $zero
    ctx->pc = 0x275718u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_27571c:
    // 0x27571c: 0x0  nop
    ctx->pc = 0x27571cu;
    // NOP
label_275720:
    // 0x275720: 0x43  sra         $zero, $zero, 1
    ctx->pc = 0x275720u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 1));
label_275724:
    // 0x275724: 0x0  nop
    ctx->pc = 0x275724u;
    // NOP
label_275728:
    // 0x275728: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275728u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x275728 raw=0x00000005");
label_27572c:
    // 0x27572c: 0x19  multu       $zero, $zero
    ctx->pc = 0x27572cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_275730:
    // 0x275730: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275730u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x275730 raw=0x0000007D");
label_275734:
    // 0x275734: 0x0  nop
    ctx->pc = 0x275734u;
    // NOP
label_275738:
    // 0x275738: 0x0  nop
    ctx->pc = 0x275738u;
    // NOP
label_27573c:
    // 0x27573c: 0x3ff00000  .word       0x3FF00000                   # lui         $s0, 0x0 # 03E00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x27573cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)0 << 16));
label_275740:
    // 0x275740: 0x0  nop
    ctx->pc = 0x275740u;
    // NOP
label_275744:
    // 0x275744: 0x40240000  dmfc0       $a0, Index
    ctx->pc = 0x275744u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1 at 0x275744 raw=0x40240000");
label_275748:
    // 0x275748: 0x0  nop
    ctx->pc = 0x275748u;
    // NOP
label_27574c:
    // 0x27574c: 0x40590000  cfc0        $t9, Index
    ctx->pc = 0x27574cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x2 at 0x27574C raw=0x40590000");
label_275750:
    // 0x275750: 0x0  nop
    ctx->pc = 0x275750u;
    // NOP
label_275754:
    // 0x275754: 0x408f4000  mtc0        $t7, BadVaddr
    ctx->pc = 0x275754u;
    // MTC0 to BADVADDR register ignored (read-only)
label_275758:
    // 0x275758: 0x0  nop
    ctx->pc = 0x275758u;
    // NOP
label_27575c:
    // 0x27575c: 0x40c38800  ctc0        $v1, LLAddr
    ctx->pc = 0x27575cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x6 at 0x27575C raw=0x40C38800");
label_275760:
    // 0x275760: 0x0  nop
    ctx->pc = 0x275760u;
    // NOP
label_275764:
    // 0x275764: 0x40f86a00  .word       0x40F86A00                   # INVALID     $a3, $t8, 0x6A00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275764u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x7 at 0x275764 raw=0x40F86A00");
label_275768:
    // 0x275768: 0x0  nop
    ctx->pc = 0x275768u;
    // NOP
label_27576c:
    // 0x27576c: 0x412e8480  .word       0x412E8480                   # INVALID     $t1, $t6, -0x7B80 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x27576cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x9 at 0x27576C raw=0x412E8480");
label_275770:
    // 0x275770: 0x0  nop
    ctx->pc = 0x275770u;
    // NOP
label_275774:
    // 0x275774: 0x416312d0  .word       0x416312D0                   # INVALID     $t3, $v1, 0x12D0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275774u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xB at 0x275774 raw=0x416312D0");
label_275778:
    // 0x275778: 0x0  nop
    ctx->pc = 0x275778u;
    // NOP
label_27577c:
    // 0x27577c: 0x4197d784  .word       0x4197D784                   # INVALID     $t4, $s7, -0x287C # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x27577cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xC at 0x27577C raw=0x4197D784");
label_275780:
    // 0x275780: 0x0  nop
    ctx->pc = 0x275780u;
    // NOP
label_275784:
    // 0x275784: 0x41cdcd65  .word       0x41CDCD65                   # INVALID     $t6, $t5, -0x329B # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275784u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xE at 0x275784 raw=0x41CDCD65");
label_275788:
    // 0x275788: 0x20000000  addi        $zero, $zero, 0x0
    ctx->pc = 0x275788u;
    // NOP (addi to $zero)
label_27578c:
    // 0x27578c: 0x4202a05f  .word       0x4202A05F                   # INVALID     $s0, $v0, -0x5FA1 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x27578cu;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x1F at 0x27578C raw=0x4202A05F");
label_275790:
    // 0x275790: 0xe8000000  swc2        $0, 0x0($zero)
    ctx->pc = 0x275790u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x275790 raw=0xE8000000");
label_275794:
    // 0x275794: 0x42374876  .word       0x42374876                   # INVALID     $s1, $s7, 0x4876 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275794u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x275794 raw=0x42374876");
label_275798:
    // 0x275798: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x275798u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_27579c:
    // 0x27579c: 0x426d1a94  .word       0x426D1A94                   # INVALID     $s3, $t5, 0x1A94 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x27579cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x13 at 0x27579C raw=0x426D1A94");
label_2757a0:
    // 0x2757a0: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x2757a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
label_2757a4:
    // 0x2757a4: 0x42a2309c  .word       0x42A2309C                   # INVALID     $s5, $v0, 0x309C # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2757a4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x15 at 0x2757A4 raw=0x42A2309C");
label_2757a8:
    // 0x2757a8: 0x1e900000  .word       0x1E900000                   # bgtz        $s4, . + 4 + (0x0 << 2) # 00100000 <InstrIdType: CPU_NORMAL>
label_2757ac:
    if (ctx->pc == 0x2757ACu) {
        ctx->pc = 0x2757ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2757A8u;
        // 0x2757ac: 0x42d6bcc4  .word       0x42D6BCC4                   # INVALID     $s6, $s6, -0x433C # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x2757AC raw=0x42D6BCC4");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2757B0u;
        goto label_2757b0;
    }
    ctx->pc = 0x2757A8u;
    {
        const bool branch_taken_0x2757a8 = (GPR_S64(ctx, 20) > 0);
        ctx->pc = 0x2757ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2757A8u;
        // 0x2757ac: 0x42d6bcc4  .word       0x42D6BCC4                   # INVALID     $s6, $s6, -0x433C # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x2757AC raw=0x42D6BCC4");
        ctx->in_delay_slot = false;
        if (branch_taken_0x2757a8) {
            ctx->pc = 0x2757ACu;
            goto label_2757ac;
        }
    }
    ctx->pc = 0x2757B0u;
label_2757b0:
    // 0x2757b0: 0x26340000  addiu       $s4, $s1, 0x0
    ctx->pc = 0x2757b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 0));
label_2757b4:
    // 0x2757b4: 0x430c6bf5  .word       0x430C6BF5                   # INVALID     $t8, $t4, 0x6BF5 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2757b4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x18 at 0x2757B4 raw=0x430C6BF5");
label_2757b8:
    // 0x2757b8: 0x37e08000  ori         $zero, $ra, 0x8000
    ctx->pc = 0x2757b8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) | (uint64_t)(uint16_t)32768);
label_2757bc:
    // 0x2757bc: 0x4341c379  .word       0x4341C379                   # INVALID     $k0, $at, -0x3C87 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2757bcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x2757BC raw=0x4341C379");
label_2757c0:
    // 0x2757c0: 0x85d8a000  lh          $t8, -0x6000($t6)
    ctx->pc = 0x2757c0u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 4294942720)));
label_2757c4:
    // 0x2757c4: 0x43763457  .word       0x43763457                   # INVALID     $k1, $s6, 0x3457 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2757c4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x2757C4 raw=0x43763457");
label_2757c8:
    // 0x2757c8: 0x674ec800  daddiu      $t6, $k0, -0x3800
    ctx->pc = 0x2757c8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 26) + (int64_t)(int32_t)4294952960);
label_2757cc:
    // 0x2757cc: 0x43abc16d  .word       0x43ABC16D                   # INVALID     $sp, $t3, -0x3E93 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2757ccu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x2757CC raw=0x43ABC16D");
label_2757d0:
    // 0x2757d0: 0x60913d00  daddi       $s1, $a0, 0x3D00
    ctx->pc = 0x2757d0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 4); int64_t imm = (int64_t)(int32_t)15616; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 17, res); }
label_2757d4:
    // 0x2757d4: 0x43e158e4  .word       0x43E158E4                   # INVALID     $ra, $at, 0x58E4 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2757d4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1F at 0x2757D4 raw=0x43E158E4");
label_2757d8:
    // 0x2757d8: 0x78b58c40  lq          $s5, -0x73C0($a1)
    ctx->pc = 0x2757d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 5), 4294937664)));
label_2757dc:
    // 0x2757dc: 0x4415af1d  .word       0x4415AF1D                   # mfc1        $s5, $f21 # 0000071D <InstrIdType: R5900_COP1>
    ctx->pc = 0x2757dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
label_2757e0:
    // 0x2757e0: 0xd6e2ef50  ldc1        $f2, -0x10B0($s7)
    ctx->pc = 0x2757e0u;
    throw std::runtime_error("Unhandled opcode: 0x35 at 0x2757E0 raw=0xD6E2EF50");
label_2757e4:
    // 0x2757e4: 0x444b1ae4  .word       0x444B1AE4                   # cfc1        $t3, $3 # 000002E4 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2757e4u;
    SET_GPR_U32(ctx, 11, 0); // Unimplemented FCR3
label_2757e8:
    // 0x2757e8: 0x64dd592  .word       0x064DD592                   # INVALID     $s2, $t5, -0x2A6E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2757e8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xD at 0x2757E8 raw=0x064DD592");
label_2757ec:
    // 0x2757ec: 0x4480f0cf  .word       0x4480F0CF                   # mtc1        $zero, $f30 # 000000CF <InstrIdType: R5900_COP1>
    ctx->pc = 0x2757ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
label_2757f0:
    // 0x2757f0: 0xc7e14af6  lwc1        $f1, 0x4AF6($ra)
    ctx->pc = 0x2757f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 31), 19190)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2757f4:
    // 0x2757f4: 0x44b52d02  .word       0x44B52D02                   # dmtc1       $s5, $f5 # 00000502 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2757f4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x5, function 0x2 at 0x2757F4 raw=0x44B52D02");
label_2757f8:
    // 0x2757f8: 0x79d99db4  lq          $t9, -0x624C($t6)
    ctx->pc = 0x2757f8u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 14), 4294942132)));
label_2757fc:
    // 0x2757fc: 0x44ea7843  .word       0x44EA7843                   # INVALID     $a3, $t2, 0x7843 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2757fcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x7, function 0x3 at 0x2757FC raw=0x44EA7843");
label_275800:
    // 0x275800: 0x37e08000  ori         $zero, $ra, 0x8000
    ctx->pc = 0x275800u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) | (uint64_t)(uint16_t)32768);
label_275804:
    // 0x275804: 0x4341c379  .word       0x4341C379                   # INVALID     $k0, $at, -0x3C87 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275804u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x275804 raw=0x4341C379");
label_275808:
    // 0x275808: 0xb5056e16  sdr         $a1, 0x6E16($t0)
    ctx->pc = 0x275808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 28182); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_27580c:
    // 0x27580c: 0x4693b8b5  .word       0x4693B8B5                   # INVALID     $s4, $s3, -0x474B # 00000000 <InstrIdType: CPU_COP1_FPUW>
    ctx->pc = 0x27580cu;
    throw std::runtime_error("Unhandled FPU.W instruction: function 0x35 at 0x27580C raw=0x4693B8B5");
label_275810:
    // 0x275810: 0xe93ff9f4  swc2        $31, -0x60C($t1)
    ctx->pc = 0x275810u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x275810 raw=0xE93FF9F4");
label_275814:
    // 0x275814: 0x4d384f03  .word       0x4D384F03                   # INVALID     $t1, $t8, 0x4F03 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275814u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x275814 raw=0x4D384F03");
label_275818:
    // 0x275818: 0xf9301d31  sqc2        $vf16, 0x1D31($t1)
    ctx->pc = 0x275818u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 7473), _mm_castps_si128(ctx->vu0_vf[16]));
label_27581c:
    // 0x27581c: 0x5a827748  .word       0x5A827748                   # blezl       $s4, . + 4 + (0x7748 << 2) # 00020000 <InstrIdType: CPU_NORMAL>
label_275820:
    if (ctx->pc == 0x275820u) {
        ctx->pc = 0x275820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27581Cu;
        // 0x275820: 0x7f73bf3b  sq          $s3, -0x40C5($k1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 27), 4294950715), GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275824u;
        goto label_275824;
    }
    ctx->pc = 0x27581Cu;
    {
        const bool branch_taken_0x27581c = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x27581c) {
            ctx->pc = 0x275820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27581Cu;
            // 0x275820: 0x7f73bf3b  sq          $s3, -0x40C5($k1) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 27), 4294950715), GPR_VEC(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x293540u;
            return;
        }
    }
    ctx->pc = 0x275824u;
label_275824:
    // 0x275824: 0x75154fdd  .word       0x75154FDD                   # INVALID     $t0, $s5, 0x4FDD # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275824u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x275824 raw=0x75154FDD");
label_275828:
    // 0x275828: 0x97d889bc  lhu         $t8, -0x7644($fp)
    ctx->pc = 0x275828u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294937020)));
label_27582c:
    // 0x27582c: 0x3c9cd2b2  .word       0x3C9CD2B2                   # lui         $gp, 0xD2B2 # 00800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x27582cu;
    SET_GPR_S32(ctx, 28, (int32_t)((uint32_t)53938 << 16));
label_275830:
    // 0x275830: 0xd5a8a732  ldc1        $f8, -0x58CE($t5)
    ctx->pc = 0x275830u;
    throw std::runtime_error("Unhandled opcode: 0x35 at 0x275830 raw=0xD5A8A732");
label_275834:
    // 0x275834: 0x3949f623  xori        $t1, $t2, 0xF623
    ctx->pc = 0x275834u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)63011);
label_275838:
    // 0x275838: 0x44f4a73d  .word       0x44F4A73D                   # INVALID     $a3, $s4, -0x58C3 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x275838u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x7, function 0x3D at 0x275838 raw=0x44F4A73D");
label_27583c:
    // 0x27583c: 0x32a50ffd  andi        $a1, $s5, 0xFFD
    ctx->pc = 0x27583cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4093);
label_275840:
    // 0x275840: 0xcf8c979c  pref        0x0C, -0x6864($gp)
    ctx->pc = 0x275840u;
    // PREF instruction (ignored)
label_275844:
    // 0x275844: 0x255bba08  addiu       $k1, $t2, -0x45F8
    ctx->pc = 0x275844u;
    SET_GPR_S32(ctx, 27, (int32_t)ADD32(GPR_U32(ctx, 10), 4294949384));
label_275848:
    // 0x275848: 0x64ac6f43  daddiu      $t4, $a1, 0x6F43
    ctx->pc = 0x275848u;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)28483);
label_27584c:
    // 0x27584c: 0xac80628  j           func_B2018A0
label_275850:
    if (ctx->pc == 0x275850u) {
        ctx->pc = 0x275850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27584Cu;
        // 0x275850: 0x20202020  addi        $zero, $at, 0x2020 (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        ctx->pc = 0x275854u;
        goto label_275854;
    }
    ctx->pc = 0x27584Cu;
    ctx->pc = 0x275850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27584Cu;
    // 0x275850: 0x20202020  addi        $zero, $at, 0x2020 (Delay Slot)
    // NOP (addi to $zero)
    ctx->in_delay_slot = false;
    ctx->pc = 0xB2018A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB2018A0u, 0x27584Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x275854u;
label_275854:
    // 0x275854: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x275854u;
    // NOP (addi to $zero)
label_275858:
    // 0x275858: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x275858u;
    // NOP (addi to $zero)
label_27585c:
    // 0x27585c: 0x20202020  addi        $zero, $at, 0x2020
    ctx->pc = 0x27585cu;
    // NOP (addi to $zero)
label_275860:
    // 0x275860: 0x30303030  andi        $s0, $at, 0x3030
    ctx->pc = 0x275860u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12336);
label_275864:
    // 0x275864: 0x30303030  andi        $s0, $at, 0x3030
    ctx->pc = 0x275864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12336);
label_275868:
    // 0x275868: 0x30303030  andi        $s0, $at, 0x3030
    ctx->pc = 0x275868u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12336);
label_27586c:
    // 0x27586c: 0x30303030  andi        $s0, $at, 0x3030
    ctx->pc = 0x27586cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12336);
label_275870:
    // 0x275870: 0x666e49  .word       0x00666E49                   # jalr        $t5, $v1 # 00060640 <InstrIdType: CPU_SPECIAL>
label_275874:
    if (ctx->pc == 0x275874u) {
        ctx->pc = 0x275878u;
        goto label_275878;
    }
    ctx->pc = 0x275870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 13, 0x275878u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275870u, 0x275878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x275878u;
label_275878:
    // 0x275878: 0x4e614e  .word       0x004E614E                   # INVALID     $v0, $t6, 0x614E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275878u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x275878 raw=0x004E614E");
label_27587c:
    // 0x27587c: 0x0  nop
    ctx->pc = 0x27587cu;
    // NOP
label_275880:
    // 0x275880: 0x33323130  andi        $s2, $t9, 0x3130
    ctx->pc = 0x275880u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)12592);
label_275884:
    // 0x275884: 0x37363534  ori         $s6, $t9, 0x3534
    ctx->pc = 0x275884u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)13620);
label_275888:
    // 0x275888: 0x62613938  daddi       $at, $s3, 0x3938
    ctx->pc = 0x275888u;
    { int64_t src = (int64_t)GPR_S64(ctx, 19); int64_t imm = (int64_t)(int32_t)14648; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_27588c:
    // 0x27588c: 0x66656463  daddiu      $a1, $s3, 0x6463
    ctx->pc = 0x27588cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)25699);
label_275890:
    // 0x275890: 0x0  nop
    ctx->pc = 0x275890u;
    // NOP
label_275894:
    // 0x275894: 0x0  nop
    ctx->pc = 0x275894u;
    // NOP
label_275898:
    // 0x275898: 0x6c756e28  ldr         $s5, 0x6E28($v1)
    ctx->pc = 0x275898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 28200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem >> shift)); }
label_27589c:
    // 0x27589c: 0x296c  .word       0x0000296C                   # dadd        $a1, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27589cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
label_2758a0:
    // 0x2758a0: 0x33323130  andi        $s2, $t9, 0x3130
    ctx->pc = 0x2758a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)12592);
label_2758a4:
    // 0x2758a4: 0x37363534  ori         $s6, $t9, 0x3534
    ctx->pc = 0x2758a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)13620);
label_2758a8:
    // 0x2758a8: 0x42413938  .word       0x42413938                   # INVALID     $s2, $at, 0x3938 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2758a8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x2758A8 raw=0x42413938");
label_2758ac:
    // 0x2758ac: 0x46454443  .word       0x46454443                   # INVALID     $s2, $a1, 0x4443 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2758acu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x12, function 0x3 at 0x2758AC raw=0x46454443");
label_2758b0:
    // 0x2758b0: 0x0  nop
    ctx->pc = 0x2758b0u;
    // NOP
label_2758b4:
    // 0x2758b4: 0x0  nop
    ctx->pc = 0x2758b4u;
    // NOP
label_2758b8:
    // 0x2758b8: 0x20677562  addi        $a3, $v1, 0x7562
    ctx->pc = 0x2758b8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30050, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
label_2758bc:
    // 0x2758bc: 0x76206e69  .word       0x76206E69                   # INVALID     $s1, $zero, 0x6E69 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2758bcu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2758BC raw=0x76206E69");
label_2758c0:
    // 0x2758c0: 0x69727066  ldl         $s2, 0x7066($t3)
    ctx->pc = 0x2758c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 28774); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem << shift)); }
label_2758c4:
    // 0x2758c4: 0x3a66746e  xori        $a2, $s3, 0x746E
    ctx->pc = 0x2758c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)29806);
label_2758c8:
    // 0x2758c8: 0x64616220  daddiu      $at, $v1, 0x6220
    ctx->pc = 0x2758c8u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25120);
label_2758cc:
    // 0x2758cc: 0x73616220  .word       0x73616220                   # madd1       $t4, $k1, $at # 00000200 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2758ccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 27) * (int64_t)GPR_S32(ctx, 1); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_2758d0:
    // 0x2758d0: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2758d0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_2758d4:
    // 0x2758d4: 0x0  nop
    ctx->pc = 0x2758d4u;
    // NOP
label_2758d8:
    // 0x2758d8: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x2758d8u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2758dc:
    // 0x2758dc: 0x0  nop
    ctx->pc = 0x2758dcu;
    // NOP
label_2758e0:
    // 0x2758e0: 0x2e  dsub        $zero, $zero, $zero
    ctx->pc = 0x2758e0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2758e4:
    // 0x2758e4: 0x0  nop
    ctx->pc = 0x2758e4u;
    // NOP
label_2758e8:
    // 0x2758e8: 0x0  nop
    ctx->pc = 0x2758e8u;
    // NOP
label_2758ec:
    // 0x2758ec: 0x0  nop
    ctx->pc = 0x2758ecu;
    // NOP
label_2758f0:
    // 0x2758f0: 0x1fe850  .word       0x001FE850                   # mfhi        $sp # 001F0040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2758f0u;
    SET_GPR_U64(ctx, 29, ctx->hi);
label_2758f4:
    // 0x2758f4: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2758f4u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2758f8:
    // 0x2758f8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2758f8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2758fc:
    // 0x2758fc: 0x1fe868  .word       0x001FE868                   # mfsa        $sp # 001F0040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2758fcu;
    SET_GPR_U32(ctx, 29, ctx->sa);
label_275900:
    // 0x275900: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275900u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275904:
    // 0x275904: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275904u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275908:
    // 0x275908: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275908u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_27590c:
    // 0x27590c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x27590cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275910:
    // 0x275910: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275910u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275914:
    // 0x275914: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275914u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275918:
    // 0x275918: 0x1fe870  tge         $zero, $ra, 929
    ctx->pc = 0x275918u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_27591c:
    // 0x27591c: 0x1fe898  .word       0x001FE898                   # mult        $sp, $zero, $ra # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27591cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_275920:
    // 0x275920: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275920u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275924:
    // 0x275924: 0x1fe88c  .word       0x001FE88C                   # syscall     930 # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275924u;
    ctx->pc = 0x275928u;
runtime->handleSyscall(rdram, ctx, 0x7FA2u);
label_275928:
    // 0x275928: 0x1fe8a8  .word       0x001FE8A8                   # mfsa        $sp # 001F0080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275928u;
    SET_GPR_U32(ctx, 29, ctx->sa);
label_27592c:
    // 0x27592c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x27592cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275930:
    // 0x275930: 0x1fe928  .word       0x001FE928                   # mfsa        $sp # 001F0100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275930u;
    SET_GPR_U32(ctx, 29, ctx->sa);
label_275934:
    // 0x275934: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275934u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275938:
    // 0x275938: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275938u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_27593c:
    // 0x27593c: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x27593cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275940:
    // 0x275940: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275940u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275944:
    // 0x275944: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275944u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275948:
    // 0x275948: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275948u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_27594c:
    // 0x27594c: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x27594cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275950:
    // 0x275950: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275950u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275954:
    // 0x275954: 0x1fe930  tge         $zero, $ra, 932
    ctx->pc = 0x275954u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275958:
    // 0x275958: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275958u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_27595c:
    // 0x27595c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x27595cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275960:
    // 0x275960: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275960u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275964:
    // 0x275964: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275964u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275968:
    // 0x275968: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275968u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_27596c:
    // 0x27596c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x27596cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275970:
    // 0x275970: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275970u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275974:
    // 0x275974: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275974u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275978:
    // 0x275978: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275978u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_27597c:
    // 0x27597c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x27597cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275980:
    // 0x275980: 0x1fe9c0  sll         $sp, $ra, 7
    ctx->pc = 0x275980u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 7));
label_275984:
    // 0x275984: 0x1fea18  .word       0x001FEA18                   # mult        $sp, $zero, $ra # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_275988:
    // 0x275988: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275988u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_27598c:
    // 0x27598c: 0x1fea18  .word       0x001FEA18                   # mult        $sp, $zero, $ra # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27598cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_275990:
    // 0x275990: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275990u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275994:
    // 0x275994: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275994u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275998:
    // 0x275998: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275998u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_27599c:
    // 0x27599c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x27599cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759a0:
    // 0x2759a0: 0x1fe968  .word       0x001FE968                   # mfsa        $sp # 001F0140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2759a0u;
    SET_GPR_U32(ctx, 29, ctx->sa);
label_2759a4:
    // 0x2759a4: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759a4u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759a8:
    // 0x2759a8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759a8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759ac:
    // 0x2759ac: 0x1fec58  .word       0x001FEC58                   # mult        $sp, $zero, $ra # 00000440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2759acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_2759b0:
    // 0x2759b0: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759b0u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759b4:
    // 0x2759b4: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759b4u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759b8:
    // 0x2759b8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759b8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759bc:
    // 0x2759bc: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759bcu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759c0:
    // 0x2759c0: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759c0u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759c4:
    // 0x2759c4: 0x1fed28  .word       0x001FED28                   # mfsa        $sp # 001F0500 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2759c4u;
    SET_GPR_U32(ctx, 29, ctx->sa);
label_2759c8:
    // 0x2759c8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759c8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759cc:
    // 0x2759cc: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759ccu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759d0:
    // 0x2759d0: 0x1fed70  tge         $zero, $ra, 949
    ctx->pc = 0x2759d0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_2759d4:
    // 0x2759d4: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759d4u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759d8:
    // 0x2759d8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759d8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759dc:
    // 0x2759dc: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759dcu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759e0:
    // 0x2759e0: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759e0u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759e4:
    // 0x2759e4: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759e4u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759e8:
    // 0x2759e8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759e8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759ec:
    // 0x2759ec: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759ecu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759f0:
    // 0x2759f0: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759f0u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759f4:
    // 0x2759f4: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759f4u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759f8:
    // 0x2759f8: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x2759f8u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_2759fc:
    // 0x2759fc: 0x1fe9a0  .word       0x001FE9A0                   # add         $sp, $zero, $ra # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2759fcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 31);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 29, (int32_t)result);     } }
label_275a00:
    // 0x275a00: 0x1fe9c4  .word       0x001FE9C4                   # sllv        $sp, $ra, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a00u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 0) & 0x1F));
label_275a04:
    // 0x275a04: 0x1fea18  .word       0x001FEA18                   # mult        $sp, $zero, $ra # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_275a08:
    // 0x275a08: 0x1fea18  .word       0x001FEA18                   # mult        $sp, $zero, $ra # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275a08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_275a0c:
    // 0x275a0c: 0x1fea18  .word       0x001FEA18                   # mult        $sp, $zero, $ra # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275a0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
label_275a10:
    // 0x275a10: 0x1fe970  tge         $zero, $ra, 933
    ctx->pc = 0x275a10u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_275a14:
    // 0x275a14: 0x1fe9c4  .word       0x001FE9C4                   # sllv        $sp, $ra, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a14u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 0) & 0x1F));
label_275a18:
    // 0x275a18: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275a18u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275a1c:
    // 0x275a1c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275a20:
    // 0x275a20: 0x1fe978  dsll        $sp, $ra, 5
    ctx->pc = 0x275a20u;
    SET_GPR_U64(ctx, 29, GPR_U64(ctx, 31) << 5);
label_275a24:
    // 0x275a24: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275a24u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275a28:
    // 0x275a28: 0x1febf8  dsll        $sp, $ra, 15
    ctx->pc = 0x275a28u;
    SET_GPR_U64(ctx, 29, GPR_U64(ctx, 31) << 15);
label_275a2c:
    // 0x275a2c: 0x1fec5c  .word       0x001FEC5C                   # dmult       $zero, $ra # 0000EC40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275A2C raw=0x001FEC5C");
label_275a30:
    // 0x275a30: 0x1feca0  .word       0x001FECA0                   # add         $sp, $zero, $ra # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a30u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 31);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 29, (int32_t)result);     } }
label_275a34:
    // 0x275a34: 0x1fe98c  .word       0x001FE98C                   # syscall     934 # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a34u;
    ctx->pc = 0x275A38u;
runtime->handleSyscall(rdram, ctx, 0x7FA6u);
label_275a38:
    // 0x275a38: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275a38u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275a3c:
    // 0x275a3c: 0x1fecc8  .word       0x001FECC8                   # jr          $zero # 001FECC0 <InstrIdType: CPU_SPECIAL>
label_275a40:
    if (ctx->pc == 0x275A40u) {
        ctx->pc = 0x275A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275A3Cu;
        // 0x275a40: 0x1fef00  sll         $sp, $ra, 28 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275A44u;
        goto label_275a44;
    }
    ctx->pc = 0x275A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275A3Cu;
        // 0x275a40: 0x1fef00  sll         $sp, $ra, 28 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275A3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275A44u;
label_275a44:
    // 0x275a44: 0x1fed2c  .word       0x001FED2C                   # dadd        $sp, $zero, $ra # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a44u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 31); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 29, r); }
label_275a48:
    // 0x275a48: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275a48u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275a4c:
    // 0x275a4c: 0x1fef00  sll         $sp, $ra, 28
    ctx->pc = 0x275a4cu;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 28));
label_275a50:
    // 0x275a50: 0x1fed80  sll         $sp, $ra, 22
    ctx->pc = 0x275a50u;
    SET_GPR_S32(ctx, 29, (int32_t)SLL32(GPR_U32(ctx, 31), 22));
label_275a54:
    // 0x275a54: 0x0  nop
    ctx->pc = 0x275a54u;
    // NOP
label_275a58:
    // 0x275a58: 0xa2  .word       0x000000A2                   # neg         $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a58u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_275a5c:
    // 0x275a5c: 0xf9  .word       0x000000F9                   # INVALID     $zero, $zero, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x275A5C raw=0x000000F9");
label_275a60:
    // 0x275a60: 0x83  sra         $zero, $zero, 2
    ctx->pc = 0x275a60u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 2));
label_275a64:
    // 0x275a64: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a64u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_275a68:
    // 0x275a68: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x275A68 raw=0x0000004E");
label_275a6c:
    // 0x275a6c: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275a70:
    // 0x275a70: 0x15  .word       0x00000015                   # INVALID     $zero, $zero, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x275A70 raw=0x00000015");
label_275a74:
    // 0x275a74: 0x29  mtsa        $zero
    ctx->pc = 0x275a74u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_275a78:
    // 0x275a78: 0xfc  dsll32      $zero, $zero, 3
    ctx->pc = 0x275a78u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 3));
label_275a7c:
    // 0x275a7c: 0x27  not         $zero, $zero
    ctx->pc = 0x275a7cu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_275a80:
    // 0x275a80: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a80u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_275a84:
    // 0x275a84: 0xd1  .word       0x000000D1                   # mthi        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a84u;
    ctx->hi = GPR_U64(ctx, 0);
label_275a88:
    // 0x275a88: 0xf5  .word       0x000000F5                   # INVALID     $zero, $zero, 0xF5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x275A88 raw=0x000000F5");
label_275a8c:
    // 0x275a8c: 0x34  teq         $zero, $zero, 0
    ctx->pc = 0x275a8cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275a90:
    // 0x275a90: 0xdd  .word       0x000000DD                   # dmultu      $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x275A90 raw=0x000000DD");
label_275a94:
    // 0x275a94: 0xc0  sll         $zero, $zero, 3
    ctx->pc = 0x275a94u;
    
label_275a98:
    // 0x275a98: 0xdb  .word       0x000000DB                   # divu        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a98u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_275a9c:
    // 0x275a9c: 0x62  .word       0x00000062                   # neg         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275a9cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_275aa0:
    // 0x275aa0: 0x95  .word       0x00000095                   # INVALID     $zero, $zero, 0x95 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275aa0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x275AA0 raw=0x00000095");
label_275aa4:
    // 0x275aa4: 0x99  .word       0x00000099                   # multu       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275aa4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_275aa8:
    // 0x275aa8: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x275aa8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_275aac:
    // 0x275aac: 0x43  sra         $zero, $zero, 1
    ctx->pc = 0x275aacu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 1));
label_275ab0:
    // 0x275ab0: 0x90  .word       0x00000090                   # mfhi        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ab0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_275ab4:
    // 0x275ab4: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ab4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x275AB4 raw=0x00000041");
label_275ab8:
    // 0x275ab8: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x275ab8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_275abc:
    // 0x275abc: 0x51  .word       0x00000051                   # mthi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275abcu;
    ctx->hi = GPR_U64(ctx, 0);
label_275ac0:
    // 0x275ac0: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ac0u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_275ac4:
    // 0x275ac4: 0xab  .word       0x000000AB                   # sltu        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ac4u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275ac8:
    // 0x275ac8: 0xde  .word       0x000000DE                   # ddiv        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ac8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x275AC8 raw=0x000000DE");
label_275acc:
    // 0x275acc: 0xbb  dsra        $zero, $zero, 2
    ctx->pc = 0x275accu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 2);
label_275ad0:
    // 0x275ad0: 0xc5  .word       0x000000C5                   # INVALID     $zero, $zero, 0xC5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ad0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x275AD0 raw=0x000000C5");
label_275ad4:
    // 0x275ad4: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ad4u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_275ad8:
    // 0x275ad8: 0xb7  .word       0x000000B7                   # INVALID     $zero, $zero, 0xB7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ad8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x275AD8 raw=0x000000B7");
label_275adc:
    // 0x275adc: 0x24  and         $zero, $zero, $zero
    ctx->pc = 0x275adcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_275ae0:
    // 0x275ae0: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ae0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_275ae4:
    // 0x275ae4: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x275ae4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_275ae8:
    // 0x275ae8: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x275ae8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_275aec:
    // 0x275aec: 0x4d  break       0, 1
    ctx->pc = 0x275aecu;
    runtime->handleBreak(rdram, ctx);
label_275af0:
    // 0x275af0: 0xd2  .word       0x000000D2                   # mflo        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275af0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_275af4:
    // 0x275af4: 0xe0  .word       0x000000E0                   # add         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275af4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_275af8:
    // 0x275af8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x275af8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275afc:
    // 0x275afc: 0x49  .word       0x00000049                   # jalr        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_275b00:
    if (ctx->pc == 0x275B00u) {
        ctx->pc = 0x275B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275AFCu;
        // 0x275b00: 0x2e  dsub        $zero, $zero, $zero (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x275B04u;
        goto label_275b04;
    }
    ctx->pc = 0x275AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275AFCu;
        // 0x275b00: 0x2e  dsub        $zero, $zero, $zero (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275AFCu, 0x275B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x275B04u;
label_275b04:
    // 0x275b04: 0xea  .word       0x000000EA                   # slt         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b04u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_275b08:
    // 0x275b08: 0x9  jalr        $zero, $zero
label_275b0c:
    if (ctx->pc == 0x275B0Cu) {
        ctx->pc = 0x275B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275B08u;
        // 0x275b0c: 0xd1  .word       0x000000D1                   # mthi        $zero # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = GPR_U64(ctx, 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x275B10u;
        goto label_275b10;
    }
    ctx->pc = 0x275B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275B08u;
        // 0x275b0c: 0xd1  .word       0x000000D1                   # mthi        $zero # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = GPR_U64(ctx, 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275B08u, 0x275B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x275B10u;
label_275b10:
    // 0x275b10: 0x92  .word       0x00000092                   # mflo        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b10u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_275b14:
    // 0x275b14: 0x1c  dmult       $zero, $zero
    ctx->pc = 0x275b14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275B14 raw=0x0000001C");
label_275b18:
    // 0x275b18: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x275b18u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_275b1c:
    // 0x275b1c: 0x1d  dmultu      $zero, $zero
    ctx->pc = 0x275b1cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x275B1C raw=0x0000001D");
label_275b20:
    // 0x275b20: 0xeb  .word       0x000000EB                   # sltu        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b20u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275b24:
    // 0x275b24: 0x1c  dmult       $zero, $zero
    ctx->pc = 0x275b24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275B24 raw=0x0000001C");
label_275b28:
    // 0x275b28: 0xb1  tgeu        $zero, $zero, 2
    ctx->pc = 0x275b28u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275b2c:
    // 0x275b2c: 0x29  mtsa        $zero
    ctx->pc = 0x275b2cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_275b30:
    // 0x275b30: 0xa7  .word       0x000000A7                   # not         $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b30u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_275b34:
    // 0x275b34: 0x3e  dsrl32      $zero, $zero, 0
    ctx->pc = 0x275b34u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 0));
label_275b38:
    // 0x275b38: 0xe8  .word       0x000000E8                   # mfsa        $zero # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275b38u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_275b3c:
    // 0x275b3c: 0x82  srl         $zero, $zero, 2
    ctx->pc = 0x275b3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 2));
label_275b40:
    // 0x275b40: 0x35  .word       0x00000035                   # INVALID     $zero, $zero, 0x35 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x275B40 raw=0x00000035");
label_275b44:
    // 0x275b44: 0xf5  .word       0x000000F5                   # INVALID     $zero, $zero, 0xF5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x275B44 raw=0x000000F5");
label_275b48:
    // 0x275b48: 0x2e  dsub        $zero, $zero, $zero
    ctx->pc = 0x275b48u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_275b4c:
    // 0x275b4c: 0xbb  dsra        $zero, $zero, 2
    ctx->pc = 0x275b4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 2);
label_275b50:
    // 0x275b50: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b50u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275b54:
    // 0x275b54: 0x84  .word       0x00000084                   # sllv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b54u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275b58:
    // 0x275b58: 0xe9  .word       0x000000E9                   # mtsa        $zero # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275b58u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_275b5c:
    // 0x275b5c: 0x9c  .word       0x0000009C                   # dmult       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275B5C raw=0x0000009C");
label_275b60:
    // 0x275b60: 0x70  tge         $zero, $zero, 1
    ctx->pc = 0x275b60u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275b64:
    // 0x275b64: 0x26  xor         $zero, $zero, $zero
    ctx->pc = 0x275b64u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_275b68:
    // 0x275b68: 0xb4  teq         $zero, $zero, 2
    ctx->pc = 0x275b68u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275b6c:
    // 0x275b6c: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275B6C raw=0x0000005F");
label_275b70:
    // 0x275b70: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x275b70u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_275b74:
    // 0x275b74: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x275B74 raw=0x00000041");
label_275b78:
    // 0x275b78: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x275B78 raw=0x00000039");
label_275b7c:
    // 0x275b7c: 0x91  .word       0x00000091                   # mthi        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b7cu;
    ctx->hi = GPR_U64(ctx, 0);
label_275b80:
    // 0x275b80: 0xd6  .word       0x000000D6                   # dsrlv       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b80u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_275b84:
    // 0x275b84: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x275B84 raw=0x00000039");
label_275b88:
    // 0x275b88: 0x83  sra         $zero, $zero, 2
    ctx->pc = 0x275b88u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 2));
label_275b8c:
    // 0x275b8c: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b8cu;
    ctx->lo = GPR_U64(ctx, 0);
label_275b90:
    // 0x275b90: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x275B90 raw=0x00000039");
label_275b94:
    // 0x275b94: 0xf4  teq         $zero, $zero, 3
    ctx->pc = 0x275b94u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275b98:
    // 0x275b98: 0x9c  .word       0x0000009C                   # dmult       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b98u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275B98 raw=0x0000009C");
label_275b9c:
    // 0x275b9c: 0x84  .word       0x00000084                   # sllv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275b9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275ba0:
    // 0x275ba0: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ba0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275BA0 raw=0x0000005F");
label_275ba4:
    // 0x275ba4: 0x8b  .word       0x0000008B                   # movn        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ba4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_275ba8:
    // 0x275ba8: 0xbd  .word       0x000000BD                   # INVALID     $zero, $zero, 0xBD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ba8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x275BA8 raw=0x000000BD");
label_275bac:
    // 0x275bac: 0xf9  .word       0x000000F9                   # INVALID     $zero, $zero, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x275BAC raw=0x000000F9");
label_275bb0:
    // 0x275bb0: 0x28  mfsa        $zero
    ctx->pc = 0x275bb0u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_275bb4:
    // 0x275bb4: 0x3b  dsra        $zero, $zero, 0
    ctx->pc = 0x275bb4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 0);
label_275bb8:
    // 0x275bb8: 0x1f  ddivu       $zero, $zero, $zero
    ctx->pc = 0x275bb8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275BB8 raw=0x0000001F");
label_275bbc:
    // 0x275bbc: 0xf8  dsll        $zero, $zero, 3
    ctx->pc = 0x275bbcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 3);
label_275bc0:
    // 0x275bc0: 0x97  .word       0x00000097                   # dsrav       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bc0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_275bc4:
    // 0x275bc4: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x275bc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_275bc8:
    // 0x275bc8: 0xde  .word       0x000000DE                   # ddiv        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bc8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x275BC8 raw=0x000000DE");
label_275bcc:
    // 0x275bcc: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x275BCC raw=0x00000005");
label_275bd0:
    // 0x275bd0: 0x98  .word       0x00000098                   # mult        $zero, $zero, $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275bd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_275bd4:
    // 0x275bd4: 0xf  sync
    ctx->pc = 0x275bd4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_275bd8:
    // 0x275bd8: 0xef  .word       0x000000EF                   # dsubu       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bd8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_275bdc:
    // 0x275bdc: 0x2f  dsubu       $zero, $zero, $zero
    ctx->pc = 0x275bdcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_275be0:
    // 0x275be0: 0x11  mthi        $zero
    ctx->pc = 0x275be0u;
    ctx->hi = GPR_U64(ctx, 0);
label_275be4:
    // 0x275be4: 0x8b  .word       0x0000008B                   # movn        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275be4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_275be8:
    // 0x275be8: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275be8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_275bec:
    // 0x275bec: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x275becu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_275bf0:
    // 0x275bf0: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bf0u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_275bf4:
    // 0x275bf4: 0x1f  ddivu       $zero, $zero, $zero
    ctx->pc = 0x275bf4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275BF4 raw=0x0000001F");
label_275bf8:
    // 0x275bf8: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275bf8u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_275bfc:
    // 0x275bfc: 0x36  tne         $zero, $zero, 0
    ctx->pc = 0x275bfcu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275c00:
    // 0x275c00: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x275c00u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_275c04:
    // 0x275c04: 0xcf  sync
    ctx->pc = 0x275c04u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_275c08:
    // 0x275c08: 0x27  not         $zero, $zero
    ctx->pc = 0x275c08u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_275c0c:
    // 0x275c0c: 0xcb  .word       0x000000CB                   # movn        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c0cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_275c10:
    // 0x275c10: 0x9  jalr        $zero, $zero
label_275c14:
    if (ctx->pc == 0x275C14u) {
        ctx->pc = 0x275C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C10u;
        // 0x275c14: 0xb7  .word       0x000000B7                   # INVALID     $zero, $zero, 0xB7 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x275C14 raw=0x000000B7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x275C18u;
        goto label_275c18;
    }
    ctx->pc = 0x275C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C10u;
        // 0x275c14: 0xb7  .word       0x000000B7                   # INVALID     $zero, $zero, 0xB7 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x275C14 raw=0x000000B7");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275C10u, 0x275C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x275C18u;
label_275c18:
    // 0x275c18: 0x4f  sync
    ctx->pc = 0x275c18u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_275c1c:
    // 0x275c1c: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c1cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275c20:
    // 0x275c20: 0x3f  dsra32      $zero, $zero, 0
    ctx->pc = 0x275c20u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_275c24:
    // 0x275c24: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c24u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_275c28:
    // 0x275c28: 0x9e  .word       0x0000009E                   # ddiv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x275C28 raw=0x0000009E");
label_275c2c:
    // 0x275c2c: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275C2C raw=0x0000005F");
label_275c30:
    // 0x275c30: 0xea  .word       0x000000EA                   # slt         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c30u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_275c34:
    // 0x275c34: 0x2d  daddu       $zero, $zero, $zero
    ctx->pc = 0x275c34u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_275c38:
    // 0x275c38: 0x75  .word       0x00000075                   # INVALID     $zero, $zero, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x275C38 raw=0x00000075");
label_275c3c:
    // 0x275c3c: 0x27  not         $zero, $zero
    ctx->pc = 0x275c3cu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_275c40:
    // 0x275c40: 0xba  dsrl        $zero, $zero, 2
    ctx->pc = 0x275c40u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 2);
label_275c44:
    // 0x275c44: 0xc7  .word       0x000000C7                   # srav        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c44u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275c48:
    // 0x275c48: 0xeb  .word       0x000000EB                   # sltu        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c48u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275c4c:
    // 0x275c4c: 0xe5  .word       0x000000E5                   # move        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c4cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_275c50:
    // 0x275c50: 0xf1  tgeu        $zero, $zero, 3
    ctx->pc = 0x275c50u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275c54:
    // 0x275c54: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x275c54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_275c58:
    // 0x275c58: 0x3d  .word       0x0000003D                   # INVALID     $zero, $zero, 0x3D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x275C58 raw=0x0000003D");
label_275c5c:
    // 0x275c5c: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x275c5cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275c60:
    // 0x275c60: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x275C60 raw=0x00000039");
label_275c64:
    // 0x275c64: 0xf7  .word       0x000000F7                   # INVALID     $zero, $zero, 0xF7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x275C64 raw=0x000000F7");
label_275c68:
    // 0x275c68: 0x8a  .word       0x0000008A                   # movz        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c68u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_275c6c:
    // 0x275c6c: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c6cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_275c70:
    // 0x275c70: 0x92  .word       0x00000092                   # mflo        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c70u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_275c74:
    // 0x275c74: 0xea  .word       0x000000EA                   # slt         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c74u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_275c78:
    // 0x275c78: 0x6b  .word       0x0000006B                   # sltu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c78u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275c7c:
    // 0x275c7c: 0xfb  dsra        $zero, $zero, 3
    ctx->pc = 0x275c7cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 3);
label_275c80:
    // 0x275c80: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275C80 raw=0x0000005F");
label_275c84:
    // 0x275c84: 0xb1  tgeu        $zero, $zero, 2
    ctx->pc = 0x275c84u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275c88:
    // 0x275c88: 0x1f  ddivu       $zero, $zero, $zero
    ctx->pc = 0x275c88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275C88 raw=0x0000001F");
label_275c8c:
    // 0x275c8c: 0x8d  break       0, 2
    ctx->pc = 0x275c8cu;
    runtime->handleBreak(rdram, ctx);
label_275c90:
    // 0x275c90: 0x5d  .word       0x0000005D                   # dmultu      $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275c90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x275C90 raw=0x0000005D");
label_275c94:
    // 0x275c94: 0x8  jr          $zero
label_275c98:
    if (ctx->pc == 0x275C98u) {
        ctx->pc = 0x275C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C94u;
        // 0x275c98: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275C9Cu;
        goto label_275c9c;
    }
    ctx->pc = 0x275C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C94u;
        // 0x275c98: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275C94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275C9Cu;
label_275c9c:
    // 0x275c9c: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x275c9cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_275ca0:
    // 0x275ca0: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x275ca0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275ca4:
    // 0x275ca4: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ca4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275ca8:
    // 0x275ca8: 0xfc  dsll32      $zero, $zero, 3
    ctx->pc = 0x275ca8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 3));
label_275cac:
    // 0x275cac: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x275cacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_275cb0:
    // 0x275cb0: 0x6b  .word       0x0000006B                   # sltu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275cb0u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275cb4:
    // 0x275cb4: 0xab  .word       0x000000AB                   # sltu        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275cb4u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275cb8:
    // 0x275cb8: 0xf0  tge         $zero, $zero, 3
    ctx->pc = 0x275cb8u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275cbc:
    // 0x275cbc: 0xcf  sync
    ctx->pc = 0x275cbcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_275cc0:
    // 0x275cc0: 0xbc  dsll32      $zero, $zero, 2
    ctx->pc = 0x275cc0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 2));
label_275cc4:
    // 0x275cc4: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x275cc4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_275cc8:
    // 0x275cc8: 0x9a  .word       0x0000009A                   # div         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275cc8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_275ccc:
    // 0x275ccc: 0xf4  teq         $zero, $zero, 3
    ctx->pc = 0x275cccu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275cd0:
    // 0x275cd0: 0x36  tne         $zero, $zero, 0
    ctx->pc = 0x275cd0u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275cd4:
    // 0x275cd4: 0x1d  dmultu      $zero, $zero
    ctx->pc = 0x275cd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x275CD4 raw=0x0000001D");
label_275cd8:
    // 0x275cd8: 0xa9  .word       0x000000A9                   # mtsa        $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275cd8u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_275cdc:
    // 0x275cdc: 0xe3  .word       0x000000E3                   # negu        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275cdcu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_275ce0:
    // 0x275ce0: 0x91  .word       0x00000091                   # mthi        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ce0u;
    ctx->hi = GPR_U64(ctx, 0);
label_275ce4:
    // 0x275ce4: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ce4u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_275ce8:
    // 0x275ce8: 0x5e  .word       0x0000005E                   # ddiv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ce8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x275CE8 raw=0x0000005E");
label_275cec:
    // 0x275cec: 0xe6  .word       0x000000E6                   # xor         $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275cecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_275cf0:
    // 0x275cf0: 0x1b  divu        $zero, $zero, $zero
    ctx->pc = 0x275cf0u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_275cf4:
    // 0x275cf4: 0x8  jr          $zero
label_275cf8:
    if (ctx->pc == 0x275CF8u) {
        ctx->pc = 0x275CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CF4u;
        // 0x275cf8: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275CFCu;
        goto label_275cfc;
    }
    ctx->pc = 0x275CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CF4u;
        // 0x275cf8: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275CF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275CFCu;
label_275cfc:
    // 0x275cfc: 0x99  .word       0x00000099                   # multu       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275cfcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_275d00:
    // 0x275d00: 0x85  .word       0x00000085                   # INVALID     $zero, $zero, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x275D00 raw=0x00000085");
label_275d04:
    // 0x275d04: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x275D04 raw=0x0000005F");
label_275d08:
    // 0x275d08: 0x14  dsllv       $zero, $zero, $zero
    ctx->pc = 0x275d08u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_275d0c:
    // 0x275d0c: 0xa0  .word       0x000000A0                   # add         $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d0cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_275d10:
    // 0x275d10: 0x68  .word       0x00000068                   # mfsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275d10u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_275d14:
    // 0x275d14: 0x40  sll         $zero, $zero, 1
    ctx->pc = 0x275d14u;
    
label_275d18:
    // 0x275d18: 0x8d  break       0, 2
    ctx->pc = 0x275d18u;
    runtime->handleBreak(rdram, ctx);
label_275d1c:
    // 0x275d1c: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x275d1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_275d20:
    // 0x275d20: 0xd8  .word       0x000000D8                   # mult        $zero, $zero, $zero # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_275d24:
    // 0x275d24: 0x80  sll         $zero, $zero, 2
    ctx->pc = 0x275d24u;
    
label_275d28:
    // 0x275d28: 0x4d  break       0, 1
    ctx->pc = 0x275d28u;
    runtime->handleBreak(rdram, ctx);
label_275d2c:
    // 0x275d2c: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x275d2cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275d30:
    // 0x275d30: 0x27  not         $zero, $zero
    ctx->pc = 0x275d30u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_275d34:
    // 0x275d34: 0x31  tgeu        $zero, $zero, 0
    ctx->pc = 0x275d34u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275d38:
    // 0x275d38: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x275d38u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275d3c:
    // 0x275d3c: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x275d3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275d40:
    // 0x275d40: 0x15  .word       0x00000015                   # INVALID     $zero, $zero, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x275D40 raw=0x00000015");
label_275d44:
    // 0x275d44: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d44u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_275d48:
    // 0x275d48: 0xca  .word       0x000000CA                   # movz        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d48u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_275d4c:
    // 0x275d4c: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x275d4cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275d50:
    // 0x275d50: 0xa8  .word       0x000000A8                   # mfsa        $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275d50u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_275d54:
    // 0x275d54: 0xc9  .word       0x000000C9                   # jalr        $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
label_275d58:
    if (ctx->pc == 0x275D58u) {
        ctx->pc = 0x275D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275D54u;
        // 0x275d58: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x275D5Cu;
        goto label_275d5c;
    }
    ctx->pc = 0x275D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275D54u;
        // 0x275d58: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275D54u, 0x275D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x275D5Cu;
label_275d5c:
    // 0x275d5c: 0xe2  .word       0x000000E2                   # neg         $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d5cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_275d60:
    // 0x275d60: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x275d60u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_275d64:
    // 0x275d64: 0xc0  sll         $zero, $zero, 3
    ctx->pc = 0x275d64u;
    
label_275d68:
    // 0x275d68: 0x8c  syscall     2
    ctx->pc = 0x275d68u;
    ctx->pc = 0x275D6Cu;
runtime->handleSyscall(rdram, ctx, 0x2u);
label_275d6c:
    // 0x275d6c: 0x6b  .word       0x0000006B                   # sltu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275d6cu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_275d70:
    // 0x275d70: 0x3fc90f00  .word       0x3FC90F00                   # lui         $t1, 0xF00 # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275d70u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)3840 << 16));
label_275d74:
    // 0x275d74: 0x40490f00  .word       0x40490F00                   # cfc0        $t1, Random # 00000700 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d74u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x2 at 0x275D74 raw=0x40490F00");
label_275d78:
    // 0x275d78: 0x4096cb00  .word       0x4096CB00                   # mtc0        $s6, Reserved25 # 00000300 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d78u;
    ctx->cop0_perf = GPR_U32(ctx, 22);
label_275d7c:
    // 0x275d7c: 0x40c90f00  .word       0x40C90F00                   # ctc0        $t1, Random # 00000700 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d7cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x6 at 0x275D7C raw=0x40C90F00");
label_275d80:
    // 0x275d80: 0x40fb5300  .word       0x40FB5300                   # INVALID     $a3, $k1, 0x5300 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d80u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x7 at 0x275D80 raw=0x40FB5300");
label_275d84:
    // 0x275d84: 0x4116cb00  .word       0x4116CB00                   # INVALID     $t0, $s6, -0x3500 # 00000000 <InstrIdType: CPU_COP0_BC0>
    ctx->pc = 0x275d84u;
    // BC0 (Condition: 0x16) - Handled by branch logic
label_275d88:
    // 0x275d88: 0x412fed00  .word       0x412FED00                   # INVALID     $t1, $t7, -0x1300 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d88u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x9 at 0x275D88 raw=0x412FED00");
label_275d8c:
    // 0x275d8c: 0x41490f00  .word       0x41490F00                   # INVALID     $t2, $t1, 0xF00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d8cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xA at 0x275D8C raw=0x41490F00");
label_275d90:
    // 0x275d90: 0x41623100  .word       0x41623100                   # INVALID     $t3, $v0, 0x3100 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d90u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xB at 0x275D90 raw=0x41623100");
label_275d94:
    // 0x275d94: 0x417b5300  .word       0x417B5300                   # INVALID     $t3, $k1, 0x5300 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d94u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xB at 0x275D94 raw=0x417B5300");
label_275d98:
    // 0x275d98: 0x418a3a00  .word       0x418A3A00                   # INVALID     $t4, $t2, 0x3A00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d98u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xC at 0x275D98 raw=0x418A3A00");
label_275d9c:
    // 0x275d9c: 0x4196cb00  .word       0x4196CB00                   # INVALID     $t4, $s6, -0x3500 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275d9cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xC at 0x275D9C raw=0x4196CB00");
label_275da0:
    // 0x275da0: 0x41a35c00  .word       0x41A35C00                   # INVALID     $t5, $v1, 0x5C00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275da0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x275DA0 raw=0x41A35C00");
label_275da4:
    // 0x275da4: 0x41afed00  .word       0x41AFED00                   # INVALID     $t5, $t7, -0x1300 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275da4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x275DA4 raw=0x41AFED00");
label_275da8:
    // 0x275da8: 0x41bc7e00  .word       0x41BC7E00                   # INVALID     $t5, $gp, 0x7E00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275da8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x275DA8 raw=0x41BC7E00");
label_275dac:
    // 0x275dac: 0x41c90f00  .word       0x41C90F00                   # INVALID     $t6, $t1, 0xF00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275dacu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xE at 0x275DAC raw=0x41C90F00");
label_275db0:
    // 0x275db0: 0x41d5a000  .word       0x41D5A000                   # INVALID     $t6, $s5, -0x6000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275db0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xE at 0x275DB0 raw=0x41D5A000");
label_275db4:
    // 0x275db4: 0x41e23100  .word       0x41E23100                   # INVALID     $t7, $v0, 0x3100 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275db4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xF at 0x275DB4 raw=0x41E23100");
label_275db8:
    // 0x275db8: 0x41eec200  .word       0x41EEC200                   # INVALID     $t7, $t6, -0x3E00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275db8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xF at 0x275DB8 raw=0x41EEC200");
label_275dbc:
    // 0x275dbc: 0x41fb5300  .word       0x41FB5300                   # INVALID     $t7, $k1, 0x5300 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275dbcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xF at 0x275DBC raw=0x41FB5300");
label_275dc0:
    // 0x275dc0: 0x4203f200  .word       0x4203F200                   # INVALID     $s0, $v1, -0xE00 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x275dc0u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x275DC0 raw=0x4203F200");
label_275dc4:
    // 0x275dc4: 0x420a3a00  .word       0x420A3A00                   # INVALID     $s0, $t2, 0x3A00 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x275dc4u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x275DC4 raw=0x420A3A00");
label_275dc8:
    // 0x275dc8: 0x42108300  .word       0x42108300                   # INVALID     $s0, $s0, -0x7D00 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x275dc8u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x275DC8 raw=0x42108300");
label_275dcc:
    // 0x275dcc: 0x4216cb00  .word       0x4216CB00                   # INVALID     $s0, $s6, -0x3500 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x275dccu;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x275DCC raw=0x4216CB00");
label_275dd0:
    // 0x275dd0: 0x421d1400  .word       0x421D1400                   # INVALID     $s0, $sp, 0x1400 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x275dd0u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x0 at 0x275DD0 raw=0x421D1400");
label_275dd4:
    // 0x275dd4: 0x42235c00  .word       0x42235C00                   # INVALID     $s1, $v1, 0x5C00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275dd4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x275DD4 raw=0x42235C00");
label_275dd8:
    // 0x275dd8: 0x4229a500  .word       0x4229A500                   # INVALID     $s1, $t1, -0x5B00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275dd8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x275DD8 raw=0x4229A500");
label_275ddc:
    // 0x275ddc: 0x422fed00  .word       0x422FED00                   # INVALID     $s1, $t7, -0x1300 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275ddcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x275DDC raw=0x422FED00");
label_275de0:
    // 0x275de0: 0x42363600  .word       0x42363600                   # INVALID     $s1, $s6, 0x3600 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275de0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x275DE0 raw=0x42363600");
label_275de4:
    // 0x275de4: 0x423c7e00  .word       0x423C7E00                   # INVALID     $s1, $gp, 0x7E00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275de4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x275DE4 raw=0x423C7E00");
label_275de8:
    // 0x275de8: 0x4242c700  .word       0x4242C700                   # INVALID     $s2, $v0, -0x3900 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275de8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x275DE8 raw=0x4242C700");
label_275dec:
    // 0x275dec: 0x42490f00  .word       0x42490F00                   # INVALID     $s2, $t1, 0xF00 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275decu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x275DEC raw=0x42490F00");
label_275df0:
    // 0x275df0: 0x0  nop
    ctx->pc = 0x275df0u;
    // NOP
label_275df4:
    // 0x275df4: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275df4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_275df8:
    // 0x275df8: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275df8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1C at 0x275DF8 raw=0x43800000");
label_275dfc:
    // 0x275dfc: 0x3f22f984  .word       0x3F22F984                   # lui         $v0, 0xF984 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63876 << 16));
label_275e00:
    // 0x275e00: 0x3fc90f80  .word       0x3FC90F80                   # lui         $t1, 0xF80 # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275e00u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)3968 << 16));
label_275e04:
    // 0x275e04: 0x37354442  ori         $s5, $t9, 0x4442
    ctx->pc = 0x275e04u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)17474);
label_275e08:
    // 0x275e08: 0x373543ff  ori         $s5, $t9, 0x43FF
    ctx->pc = 0x275e08u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)17407);
label_275e0c:
    // 0x275e0c: 0x2e85a308  sltiu       $a1, $s4, -0x5CF8
    ctx->pc = 0x275e0cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4294943496) ? 1 : 0);
label_275e10:
    // 0x275e10: 0x2e85a300  sltiu       $a1, $s4, -0x5D00
    ctx->pc = 0x275e10u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4294943488) ? 1 : 0);
label_275e14:
    // 0x275e14: 0x248d3131  addiu       $t5, $a0, 0x3131
    ctx->pc = 0x275e14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 12593));
label_275e18:
    // 0x275e18: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x275e18u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275e1c:
    // 0x275e1c: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x275e1cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_275e20:
    // 0x275e20: 0x9  jalr        $zero, $zero
label_275e24:
    if (ctx->pc == 0x275E24u) {
        ctx->pc = 0x275E28u;
        goto label_275e28;
    }
    ctx->pc = 0x275E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275E20u, 0x275E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x275E28u;
label_275e28:
    // 0x275e28: 0x3fc90000  .word       0x3FC90000                   # lui         $t1, 0x0 # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275e28u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)0 << 16));
label_275e2c:
    // 0x275e2c: 0x39f00000  xori        $s0, $t7, 0x0
    ctx->pc = 0x275e2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)0);
label_275e30:
    // 0x275e30: 0x37d9ffff  ori         $t9, $fp, 0xFFFF
    ctx->pc = 0x275e30u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
label_275e34:
    // 0x275e34: 0x33a20000  andi        $v0, $sp, 0x0
    ctx->pc = 0x275e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 29) & (uint64_t)(uint16_t)0);
label_275e38:
    // 0x275e38: 0x2e83ffff  sltiu       $v1, $s4, -0x1
    ctx->pc = 0x275e38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4294967295) ? 1 : 0);
label_275e3c:
    // 0x275e3c: 0x2b4fffff  slti        $t7, $k0, -0x1
    ctx->pc = 0x275e3cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 26) < (int64_t)(int32_t)4294967295) ? 1 : 0);
label_275e40:
    // 0x275e40: 0x27c1ffff  addiu       $at, $fp, -0x1
    ctx->pc = 0x275e40u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_275e44:
    // 0x275e44: 0x22cfffff  addi        $t7, $s6, -0x1
    ctx->pc = 0x275e44u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 22), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 15, (int32_t)tmp); }
label_275e48:
    // 0x275e48: 0x1fc40000  .word       0x1FC40000                   # bgtz        $fp, . + 4 + (0x0 << 2) # 00040000 <InstrIdType: CPU_NORMAL>
label_275e4c:
    if (ctx->pc == 0x275E4Cu) {
        ctx->pc = 0x275E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275E48u;
        // 0x275e4c: 0x1bc5ffff  .word       0x1BC5FFFF                   # blez        $fp, . + 4 + (-0x1 << 2) # 00050000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x275E4C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x275E50u;
        goto label_275e50;
    }
    ctx->pc = 0x275E48u;
    {
        const bool branch_taken_0x275e48 = (GPR_S64(ctx, 30) > 0);
        ctx->pc = 0x275E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275E48u;
        // 0x275e4c: 0x1bc5ffff  .word       0x1BC5FFFF                   # blez        $fp, . + 4 + (-0x1 << 2) # 00050000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x275E4C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x275e48) {
            ctx->pc = 0x275E4Cu;
            goto label_275e4c;
        }
    }
    ctx->pc = 0x275E50u;
label_275e50:
    // 0x275e50: 0x17440000  bne         $k0, $a0, . + 4 + (0x0 << 2)
label_275e54:
    if (ctx->pc == 0x275E54u) {
        ctx->pc = 0x275E58u;
        goto label_275e58;
    }
    ctx->pc = 0x275E50u;
    {
        const bool branch_taken_0x275e50 = (GPR_U64(ctx, 26) != GPR_U64(ctx, 4));
        if (branch_taken_0x275e50) {
            ctx->pc = 0x275E54u;
            goto label_275e54;
        }
    }
    ctx->pc = 0x275E58u;
label_275e58:
    // 0x275e58: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275e58u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_275e5c:
    // 0x275e5c: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x275e5cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1C at 0x275E5C raw=0x43800000");
label_275e60:
    // 0x275e60: 0x3b800000  xori        $zero, $gp, 0x0
    ctx->pc = 0x275e60u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) ^ (uint64_t)(uint16_t)0);
label_275e64:
    // 0x275e64: 0x0  nop
    ctx->pc = 0x275e64u;
    // NOP
label_275e68:
    // 0x275e68: 0x0  nop
    ctx->pc = 0x275e68u;
    // NOP
label_275e6c:
    // 0x275e6c: 0x0  nop
    ctx->pc = 0x275e6cu;
    // NOP
label_275e70:
    // 0x275e70: 0x202904  .word       0x00202904                   # sllv        $a1, $zero, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
label_275e74:
    // 0x275e74: 0x2028dc  .word       0x002028DC                   # dmult       $at, $zero # 000028C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275e74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275E74 raw=0x002028DC");
label_275e78:
    // 0x275e78: 0x202904  .word       0x00202904                   # sllv        $a1, $zero, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275e78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
label_275e7c:
    // 0x275e7c: 0x202918  .word       0x00202918                   # mult        $a1, $at, $zero # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275e7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_275e80:
    // 0x275e80: 0x202918  .word       0x00202918                   # mult        $a1, $at, $zero # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_275e84:
    // 0x275e84: 0x202904  .word       0x00202904                   # sllv        $a1, $zero, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275e84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
label_275e88:
    // 0x275e88: 0x2028b4  teq         $at, $zero, 162
    ctx->pc = 0x275e88u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275e8c:
    // 0x275e8c: 0x202904  .word       0x00202904                   # sllv        $a1, $zero, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
label_275e90:
    // 0x275e90: 0x5345422f  beql        $k0, $a1, . + 4 + (0x422F << 2)
label_275e94:
    if (ctx->pc == 0x275E94u) {
        ctx->pc = 0x275E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275E90u;
        // 0x275e94: 0x2d53454c  sltiu       $s3, $t2, 0x454C (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)17740) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x275E98u;
        goto label_275e98;
    }
    ctx->pc = 0x275E90u;
    {
        const bool branch_taken_0x275e90 = (GPR_U64(ctx, 26) == GPR_U64(ctx, 5));
        if (branch_taken_0x275e90) {
            ctx->pc = 0x275E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x275E90u;
            // 0x275e94: 0x2d53454c  sltiu       $s3, $t2, 0x454C (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)17740) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x286750u;
            return;
        }
    }
    ctx->pc = 0x275E98u;
label_275e98:
    // 0x275e98: 0x30333135  andi        $s3, $at, 0x3135
    ctx->pc = 0x275e98u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12597);
label_275e9c:
    // 0x275e9c: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x275e9cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275ea0:
    // 0x275ea0: 0x4c534542  .word       0x4C534542                   # INVALID     $v0, $s3, 0x4542 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275ea0u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x275EA0 raw=0x4C534542");
label_275ea4:
    // 0x275ea4: 0x352d5345  ori         $t5, $t1, 0x5345
    ctx->pc = 0x275ea4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21317);
label_275ea8:
    // 0x275ea8: 0x32303331  andi        $s0, $s1, 0x3331
    ctx->pc = 0x275ea8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)13105);
label_275eac:
    // 0x275eac: 0x0  nop
    ctx->pc = 0x275eacu;
    // NOP
label_275eb0:
    // 0x275eb0: 0x20a6e4  .word       0x0020A6E4                   # and         $s4, $at, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275eb0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 1) & GPR_U64(ctx, 0));
label_275eb4:
    // 0x275eb4: 0x20a720  .word       0x0020A720                   # add         $s4, $at, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275eb4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 20, (int32_t)result);     } }
label_275eb8:
    // 0x275eb8: 0x20a748  .word       0x0020A748                   # jr          $at # 0000A740 <InstrIdType: CPU_SPECIAL>
label_275ebc:
    if (ctx->pc == 0x275EBCu) {
        ctx->pc = 0x275EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275EB8u;
        // 0x275ebc: 0x20a770  tge         $at, $zero, 669 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x275EC0u;
        goto label_275ec0;
    }
    ctx->pc = 0x275EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x275EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275EB8u;
        // 0x275ebc: 0x20a770  tge         $at, $zero, 669 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275EB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275EC0u;
label_275ec0:
    // 0x275ec0: 0x20a798  .word       0x0020A798                   # mult        $s4, $at, $zero # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
label_275ec4:
    // 0x275ec4: 0x20a7b8  .word       0x0020A7B8                   # dsll        $s4, $zero, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ec4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) << 30);
label_275ec8:
    // 0x275ec8: 0x20a7d4  .word       0x0020A7D4                   # dsllv       $s4, $zero, $at # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ec8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) << (GPR_U32(ctx, 1) & 0x3F));
label_275ecc:
    // 0x275ecc: 0x20a8d0  .word       0x0020A8D0                   # mfhi        $s5 # 002000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275eccu;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_275ed0:
    // 0x275ed0: 0x20a940  .word       0x0020A940                   # sll         $s5, $zero, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ed0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 0), 5));
label_275ed4:
    // 0x275ed4: 0x20a968  .word       0x0020A968                   # mfsa        $s5 # 00200140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275ed4u;
    SET_GPR_U32(ctx, 21, ctx->sa);
label_275ed8:
    // 0x275ed8: 0x20a990  .word       0x0020A990                   # mfhi        $s5 # 00200180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ed8u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_275edc:
    // 0x275edc: 0x20a9b8  .word       0x0020A9B8                   # dsll        $s5, $zero, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275edcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 6);
label_275ee0:
    // 0x275ee0: 0x20a9e0  .word       0x0020A9E0                   # add         $s5, $at, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ee0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 21, (int32_t)result);     } }
label_275ee4:
    // 0x275ee4: 0x20a9f8  .word       0x0020A9F8                   # dsll        $s5, $zero, 7 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ee4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 7);
label_275ee8:
    // 0x275ee8: 0x20aa10  .word       0x0020AA10                   # mfhi        $s5 # 00200200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275ee8u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_275eec:
    // 0x275eec: 0x20aa48  .word       0x0020AA48                   # jr          $at # 0000AA40 <InstrIdType: CPU_SPECIAL>
label_275ef0:
    if (ctx->pc == 0x275EF0u) {
        ctx->pc = 0x275EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275EECu;
        // 0x275ef0: 0x20aa78  .word       0x0020AA78                   # dsll        $s5, $zero, 9 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x275EF4u;
        goto label_275ef4;
    }
    ctx->pc = 0x275EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x275EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275EECu;
        // 0x275ef0: 0x20aa78  .word       0x0020AA78                   # dsll        $s5, $zero, 9 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 9);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275EECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275EF4u;
label_275ef4:
    // 0x275ef4: 0x20aa98  .word       0x0020AA98                   # mult        $s5, $at, $zero # 00000280 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_275ef8:
    // 0x275ef8: 0x20aab4  teq         $at, $zero, 682
    ctx->pc = 0x275ef8u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275efc:
    // 0x275efc: 0x20aad4  .word       0x0020AAD4                   # dsllv       $s5, $zero, $at # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275efcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (GPR_U32(ctx, 1) & 0x3F));
label_275f00:
    // 0x275f00: 0x20aaf0  tge         $at, $zero, 683
    ctx->pc = 0x275f00u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f04:
    // 0x275f04: 0x20ab18  .word       0x0020AB18                   # mult        $s5, $at, $zero # 00000300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_275f08:
    // 0x275f08: 0x20ab58  .word       0x0020AB58                   # mult        $s5, $at, $zero # 00000340 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275f08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_275f0c:
    // 0x275f0c: 0x20ab78  .word       0x0020AB78                   # dsll        $s5, $zero, 13 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f0cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 13);
label_275f10:
    // 0x275f10: 0x20ab98  .word       0x0020AB98                   # mult        $s5, $at, $zero # 00000380 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275f10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_275f14:
    // 0x275f14: 0x20abb8  .word       0x0020ABB8                   # dsll        $s5, $zero, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f14u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 14);
label_275f18:
    // 0x275f18: 0x20abe0  .word       0x0020ABE0                   # add         $s5, $at, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f18u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 21, (int32_t)result);     } }
label_275f1c:
    // 0x275f1c: 0x20ac94  .word       0x0020AC94                   # dsllv       $s5, $zero, $at # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f1cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (GPR_U32(ctx, 1) & 0x3F));
label_275f20:
    // 0x275f20: 0x20ac08  .word       0x0020AC08                   # jr          $at # 0000AC00 <InstrIdType: CPU_SPECIAL>
label_275f24:
    if (ctx->pc == 0x275F24u) {
        ctx->pc = 0x275F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275F20u;
        // 0x275f24: 0x20ac54  .word       0x0020AC54                   # dsllv       $s5, $zero, $at # 00000440 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (GPR_U32(ctx, 1) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275F28u;
        goto label_275f28;
    }
    ctx->pc = 0x275F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x275F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275F20u;
        // 0x275f24: 0x20ac54  .word       0x0020AC54                   # dsllv       $s5, $zero, $at # 00000440 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (GPR_U32(ctx, 1) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275F20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275F28u;
label_275f28:
    // 0x275f28: 0x20acfc  .word       0x0020ACFC                   # dsll32      $s5, $zero, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f28u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (32 + 19));
label_275f2c:
    // 0x275f2c: 0x20ad40  .word       0x0020AD40                   # sll         $s5, $zero, 21 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f2cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 0), 21));
label_275f30:
    // 0x275f30: 0x20ad5c  .word       0x0020AD5C                   # dmult       $at, $zero # 0000AD40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x275F30 raw=0x0020AD5C");
label_275f34:
    // 0x275f34: 0x20ad84  .word       0x0020AD84                   # sllv        $s5, $zero, $at # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f34u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
label_275f38:
    // 0x275f38: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f38u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f3c:
    // 0x275f3c: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f3cu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f40:
    // 0x275f40: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f40u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f44:
    // 0x275f44: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f44u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f48:
    // 0x275f48: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f48u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f4c:
    // 0x275f4c: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f4cu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f50:
    // 0x275f50: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f50u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f54:
    // 0x275f54: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f54u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f58:
    // 0x275f58: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f58u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f5c:
    // 0x275f5c: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f5cu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f60:
    // 0x275f60: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f60u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f64:
    // 0x275f64: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f64u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f68:
    // 0x275f68: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f68u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f6c:
    // 0x275f6c: 0x20adac  .word       0x0020ADAC                   # dadd        $s5, $at, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f6cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 21, r); }
label_275f70:
    // 0x275f70: 0x20adfc  .word       0x0020ADFC                   # dsll32      $s5, $zero, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f70u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (32 + 23));
label_275f74:
    // 0x275f74: 0x20ae74  teq         $at, $zero, 697
    ctx->pc = 0x275f74u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f78:
    // 0x275f78: 0x20ae98  .word       0x0020AE98                   # mult        $s5, $at, $zero # 00000680 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275f78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_275f7c:
    // 0x275f7c: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f7cu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f80:
    // 0x275f80: 0x20af74  teq         $at, $zero, 701
    ctx->pc = 0x275f80u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_275f84:
    // 0x275f84: 0x20aeb8  .word       0x0020AEB8                   # dsll        $s5, $zero, 26 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f84u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << 26);
label_275f88:
    // 0x275f88: 0x20ac28  .word       0x0020AC28                   # mfsa        $s5 # 00200400 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x275f88u;
    SET_GPR_U32(ctx, 21, ctx->sa);
label_275f8c:
    // 0x275f8c: 0x20ac6c  .word       0x0020AC6C                   # dadd        $s5, $at, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f8cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 21, r); }
label_275f90:
    // 0x275f90: 0x20aefc  .word       0x0020AEFC                   # dsll32      $s5, $zero, 27 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f90u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) << (32 + 27));
label_275f94:
    // 0x275f94: 0x20a80c  .word       0x0020A80C                   # syscall     672 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f94u;
    ctx->pc = 0x275F98u;
runtime->handleSyscall(rdram, ctx, 0x82A0u);
label_275f98:
    // 0x275f98: 0x20a884  .word       0x0020A884                   # sllv        $s5, $zero, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275f98u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
label_275f9c:
    // 0x275f9c: 0x0  nop
    ctx->pc = 0x275f9cu;
    // NOP
label_275fa0:
    // 0x275fa0: 0xff88ff60  sd          $t0, -0xA0($gp)
    ctx->pc = 0x275fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U64(ctx, 8));
label_275fa4:
    // 0x275fa4: 0x100010  .word       0x00100010                   # mfhi        $zero # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275fa4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_275fa8:
    // 0x275fa8: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x275fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_275fac:
    // 0x275fac: 0xff600000  sd          $zero, 0x0($k1)
    ctx->pc = 0x275facu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 0), GPR_U64(ctx, 0));
label_275fb0:
    // 0x275fb0: 0x8ff88  .word       0x0008FF88                   # jr          $zero # 0008FF80 <InstrIdType: CPU_SPECIAL>
label_275fb4:
    if (ctx->pc == 0x275FB4u) {
        ctx->pc = 0x275FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FB0u;
        // 0x275fb4: 0x80500008  lb          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275FB8u;
        goto label_275fb8;
    }
    ctx->pc = 0x275FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FB0u;
        // 0x275fb4: 0x80500008  lb          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275FB8u;
label_275fb8:
    // 0x275fb8: 0x8  jr          $zero
label_275fbc:
    if (ctx->pc == 0x275FBCu) {
        ctx->pc = 0x275FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FB8u;
        // 0x275fbc: 0xff88ff60  sd          $t0, -0xA0($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275FC0u;
        goto label_275fc0;
    }
    ctx->pc = 0x275FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FB8u;
        // 0x275fbc: 0xff88ff60  sd          $t0, -0xA0($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275FC0u;
label_275fc0:
    // 0x275fc0: 0x100010  .word       0x00100010                   # mfhi        $zero # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275fc0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_275fc4:
    // 0x275fc4: 0x8010  mfhi        $s0
    ctx->pc = 0x275fc4u;
    SET_GPR_U64(ctx, 16, ctx->hi);
label_275fc8:
    // 0x275fc8: 0xff600000  sd          $zero, 0x0($k1)
    ctx->pc = 0x275fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 0), GPR_U64(ctx, 0));
label_275fcc:
    // 0x275fcc: 0x10ff88  .word       0x0010FF88                   # jr          $zero # 0010FF80 <InstrIdType: CPU_SPECIAL>
label_275fd0:
    if (ctx->pc == 0x275FD0u) {
        ctx->pc = 0x275FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FCCu;
        // 0x275fd0: 0x80200010  lb          $zero, 0x10($at) (Delay Slot)
        SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275FD4u;
        goto label_275fd4;
    }
    ctx->pc = 0x275FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FCCu;
        // 0x275fd0: 0x80200010  lb          $zero, 0x10($at) (Delay Slot)
        SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275FD4u;
label_275fd4:
    // 0x275fd4: 0x0  nop
    ctx->pc = 0x275fd4u;
    // NOP
label_275fd8:
    // 0x275fd8: 0xff88ff60  sd          $t0, -0xA0($gp)
    ctx->pc = 0x275fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U64(ctx, 8));
label_275fdc:
    // 0x275fdc: 0x80008  .word       0x00080008                   # jr          $zero # 00080000 <InstrIdType: CPU_SPECIAL>
label_275fe0:
    if (ctx->pc == 0x275FE0u) {
        ctx->pc = 0x275FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FDCu;
        // 0x275fe0: 0x88850  .word       0x00088850                   # mfhi        $s1 # 00080040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 17, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x275FE4u;
        goto label_275fe4;
    }
    ctx->pc = 0x275FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FDCu;
        // 0x275fe0: 0x88850  .word       0x00088850                   # mfhi        $s1 # 00080040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 17, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275FE4u;
label_275fe4:
    // 0x275fe4: 0xff600000  sd          $zero, 0x0($k1)
    ctx->pc = 0x275fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 0), GPR_U64(ctx, 0));
label_275fe8:
    // 0x275fe8: 0x10ff88  .word       0x0010FF88                   # jr          $zero # 0010FF80 <InstrIdType: CPU_SPECIAL>
label_275fec:
    if (ctx->pc == 0x275FECu) {
        ctx->pc = 0x275FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FE8u;
        // 0x275fec: 0x80300010  lb          $s0, 0x10($at) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x275FF0u;
        goto label_275ff0;
    }
    ctx->pc = 0x275FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FE8u;
        // 0x275fec: 0x80300010  lb          $s0, 0x10($at) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275FF0u;
label_275ff0:
    // 0x275ff0: 0x0  nop
    ctx->pc = 0x275ff0u;
    // NOP
label_275ff4:
    // 0x275ff4: 0xff88ff60  sd          $t0, -0xA0($gp)
    ctx->pc = 0x275ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U64(ctx, 8));
label_275ff8:
    // 0x275ff8: 0x80008  .word       0x00080008                   # jr          $zero # 00080000 <InstrIdType: CPU_SPECIAL>
label_275ffc:
    if (ctx->pc == 0x275FFCu) {
        ctx->pc = 0x275FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FF8u;
        // 0x275ffc: 0x8040  sll         $s0, $zero, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x276000u;
        goto label_276000;
    }
    ctx->pc = 0x275FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x275FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FF8u;
        // 0x275ffc: 0x8040  sll         $s0, $zero, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276000u;
label_276000:
    // 0x276000: 0xff600008  sd          $zero, 0x8($k1)
    ctx->pc = 0x276000u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 8), GPR_U64(ctx, 0));
label_276004:
    // 0x276004: 0x8ff88  .word       0x0008FF88                   # jr          $zero # 0008FF80 <InstrIdType: CPU_SPECIAL>
label_276008:
    if (ctx->pc == 0x276008u) {
        ctx->pc = 0x276008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276004u;
        // 0x276008: 0x80480008  lb          $t0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27600Cu;
        goto label_27600c;
    }
    ctx->pc = 0x276004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276004u;
        // 0x276008: 0x80480008  lb          $t0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276004u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27600Cu;
label_27600c:
    // 0x27600c: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x27600cu;
    
label_276010:
    // 0x276010: 0x0  nop
    ctx->pc = 0x276010u;
    // NOP
label_276014:
    // 0x276014: 0x0  nop
    ctx->pc = 0x276014u;
    // NOP
label_276018:
    // 0x276018: 0x20ff80  .word       0x0020FF80                   # sll         $ra, $zero, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276018u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 30));
label_27601c:
    // 0x27601c: 0x400000  .word       0x00400000                   # sll         $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27601cu;
    // NOP
label_276020:
    // 0x276020: 0x200080  .word       0x00200080                   # sll         $zero, $zero, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276020u;
    
label_276024:
    // 0x276024: 0x800000  .word       0x00800000                   # sll         $zero, $zero, 0 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276024u;
    // NOP
label_276028:
    // 0x276028: 0x60ff80  .word       0x0060FF80                   # sll         $ra, $zero, 30 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276028u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 30));
label_27602c:
    // 0x27602c: 0xa00000  .word       0x00A00000                   # sll         $zero, $zero, 0 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27602cu;
    // NOP
label_276030:
    // 0x276030: 0x600080  .word       0x00600080                   # sll         $zero, $zero, 2 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276030u;
    
label_276034:
    // 0x276034: 0x0  nop
    ctx->pc = 0x276034u;
    // NOP
label_276038:
    // 0x276038: 0x0  nop
    ctx->pc = 0x276038u;
    // NOP
label_27603c:
    // 0x27603c: 0x0  nop
    ctx->pc = 0x27603cu;
    // NOP
label_276040:
    // 0x276040: 0x0  nop
    ctx->pc = 0x276040u;
    // NOP
label_276044:
    // 0x276044: 0x0  nop
    ctx->pc = 0x276044u;
    // NOP
label_276048:
    // 0x276048: 0x0  nop
    ctx->pc = 0x276048u;
    // NOP
label_27604c:
    // 0x27604c: 0x0  nop
    ctx->pc = 0x27604cu;
    // NOP
label_276050:
    // 0x276050: 0x0  nop
    ctx->pc = 0x276050u;
    // NOP
label_276054:
    // 0x276054: 0x0  nop
    ctx->pc = 0x276054u;
    // NOP
label_276058:
    // 0x276058: 0x0  nop
    ctx->pc = 0x276058u;
    // NOP
label_27605c:
    // 0x27605c: 0x0  nop
    ctx->pc = 0x27605cu;
    // NOP
label_276060:
    // 0x276060: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276060u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276060 raw=0x00010001");
label_276064:
    // 0x276064: 0x10010  .word       0x00010010                   # mfhi        $zero # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276064u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276068:
    // 0x276068: 0x20002  srl         $zero, $v0, 0
    ctx->pc = 0x276068u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_27606c:
    // 0x27606c: 0x10010  .word       0x00010010                   # mfhi        $zero # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27606cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276070:
    // 0x276070: 0x50003  sra         $zero, $a1, 0
    ctx->pc = 0x276070u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 5), 0));
label_276074:
    // 0x276074: 0x10010  .word       0x00010010                   # mfhi        $zero # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276074u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276078:
    // 0x276078: 0xc0004  sllv        $zero, $t4, $zero
    ctx->pc = 0x276078u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 0) & 0x1F));
label_27607c:
    // 0x27607c: 0x10010  .word       0x00010010                   # mfhi        $zero # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27607cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276080:
    // 0x276080: 0x140005  .word       0x00140005                   # INVALID     $zero, $s4, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276080u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x276080 raw=0x00140005");
label_276084:
    // 0x276084: 0x10010  .word       0x00010010                   # mfhi        $zero # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276084u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276088:
    // 0x276088: 0x0  nop
    ctx->pc = 0x276088u;
    // NOP
label_27608c:
    // 0x27608c: 0x0  nop
    ctx->pc = 0x27608cu;
    // NOP
label_276090:
    // 0x276090: 0x0  nop
    ctx->pc = 0x276090u;
    // NOP
label_276094:
    // 0x276094: 0x0  nop
    ctx->pc = 0x276094u;
    // NOP
label_276098:
    // 0x276098: 0x0  nop
    ctx->pc = 0x276098u;
    // NOP
label_27609c:
    // 0x27609c: 0x0  nop
    ctx->pc = 0x27609cu;
    // NOP
label_2760a0:
    // 0x2760a0: 0x0  nop
    ctx->pc = 0x2760a0u;
    // NOP
label_2760a4:
    // 0x2760a4: 0x0  nop
    ctx->pc = 0x2760a4u;
    // NOP
label_2760a8:
    // 0x2760a8: 0x0  nop
    ctx->pc = 0x2760a8u;
    // NOP
label_2760ac:
    // 0x2760ac: 0x0  nop
    ctx->pc = 0x2760acu;
    // NOP
label_2760b0:
    // 0x2760b0: 0x0  nop
    ctx->pc = 0x2760b0u;
    // NOP
label_2760b4:
    // 0x2760b4: 0x0  nop
    ctx->pc = 0x2760b4u;
    // NOP
label_2760b8:
    // 0x2760b8: 0x0  nop
    ctx->pc = 0x2760b8u;
    // NOP
label_2760bc:
    // 0x2760bc: 0x0  nop
    ctx->pc = 0x2760bcu;
    // NOP
label_2760c0:
    // 0x2760c0: 0x21720c  .word       0x0021720C                   # syscall     456 # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760c0u;
    ctx->pc = 0x2760C4u;
runtime->handleSyscall(rdram, ctx, 0x85C8u);
label_2760c4:
    // 0x2760c4: 0x217260  .word       0x00217260                   # add         $t6, $at, $at # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760c4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_2760c8:
    // 0x2760c8: 0x217320  .word       0x00217320                   # add         $t6, $at, $at # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760c8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_2760cc:
    // 0x2760cc: 0x217358  .word       0x00217358                   # mult        $t6, $at, $at # 00000340 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2760ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2760d0:
    // 0x2760d0: 0x217378  .word       0x00217378                   # dsll        $t6, $at, 13 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 1) << 13);
label_2760d4:
    // 0x2760d4: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_2760d8:
    if (ctx->pc == 0x2760D8u) {
        ctx->pc = 0x2760D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2760D4u;
        // 0x2760d8: 0x2173d4  .word       0x002173D4                   # dsllv       $t6, $at, $at # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2760DCu;
        goto label_2760dc;
    }
    ctx->pc = 0x2760D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2760D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2760D4u;
        // 0x2760d8: 0x2173d4  .word       0x002173D4                   # dsllv       $t6, $at, $at # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2760D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2760DCu;
label_2760dc:
    // 0x2760dc: 0x21741c  .word       0x0021741C                   # dmult       $at, $at # 00007400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2760DC raw=0x0021741C");
label_2760e0:
    // 0x2760e0: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_2760e4:
    if (ctx->pc == 0x2760E4u) {
        ctx->pc = 0x2760E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2760E0u;
        // 0x2760e4: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2760E8u;
        goto label_2760e8;
    }
    ctx->pc = 0x2760E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2760E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2760E0u;
        // 0x2760e4: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2760E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2760E8u;
label_2760e8:
    // 0x2760e8: 0x217470  tge         $at, $at, 465
    ctx->pc = 0x2760e8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2760ec:
    // 0x2760ec: 0x21747c  .word       0x0021747C                   # dsll32      $t6, $at, 17 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 1) << (32 + 17));
label_2760f0:
    // 0x2760f0: 0x217490  .word       0x00217490                   # mfhi        $t6 # 00210480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760f0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_2760f4:
    // 0x2760f4: 0x2174a0  .word       0x002174A0                   # add         $t6, $at, $at # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760f4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_2760f8:
    // 0x2760f8: 0x2174b0  tge         $at, $at, 466
    ctx->pc = 0x2760f8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2760fc:
    // 0x2760fc: 0x2174c0  .word       0x002174C0                   # sll         $t6, $at, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2760fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 19));
label_276100:
    // 0x276100: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276104:
    if (ctx->pc == 0x276104u) {
        ctx->pc = 0x276104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276100u;
        // 0x276104: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276108u;
        goto label_276108;
    }
    ctx->pc = 0x276100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276100u;
        // 0x276104: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276100u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276108u;
label_276108:
    // 0x276108: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_27610c:
    if (ctx->pc == 0x27610Cu) {
        ctx->pc = 0x27610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276108u;
        // 0x27610c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276110u;
        goto label_276110;
    }
    ctx->pc = 0x276108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276108u;
        // 0x27610c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276108u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276110u;
label_276110:
    // 0x276110: 0x2174d0  .word       0x002174D0                   # mfhi        $t6 # 002104C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276110u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_276114:
    // 0x276114: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276118:
    if (ctx->pc == 0x276118u) {
        ctx->pc = 0x276118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276114u;
        // 0x276118: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x27611Cu;
        goto label_27611c;
    }
    ctx->pc = 0x276114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276114u;
        // 0x276118: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276114u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27611Cu;
label_27611c:
    // 0x27611c: 0x217590  .word       0x00217590                   # mfhi        $t6 # 00210580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27611cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_276120:
    // 0x276120: 0x2175b0  tge         $at, $at, 470
    ctx->pc = 0x276120u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_276124:
    // 0x276124: 0x2175d0  .word       0x002175D0                   # mfhi        $t6 # 002105C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276124u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_276128:
    // 0x276128: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_27612c:
    if (ctx->pc == 0x27612Cu) {
        ctx->pc = 0x27612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276128u;
        // 0x27612c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276130u;
        goto label_276130;
    }
    ctx->pc = 0x276128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276128u;
        // 0x27612c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276130u;
label_276130:
    // 0x276130: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276134:
    if (ctx->pc == 0x276134u) {
        ctx->pc = 0x276134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276130u;
        // 0x276134: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276138u;
        goto label_276138;
    }
    ctx->pc = 0x276130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276130u;
        // 0x276134: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276130u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276138u;
label_276138:
    // 0x276138: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_27613c:
    if (ctx->pc == 0x27613Cu) {
        ctx->pc = 0x27613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276138u;
        // 0x27613c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276140u;
        goto label_276140;
    }
    ctx->pc = 0x276138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276138u;
        // 0x27613c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276138u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276140u;
label_276140:
    // 0x276140: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276144:
    if (ctx->pc == 0x276144u) {
        ctx->pc = 0x276144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276140u;
        // 0x276144: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276148u;
        goto label_276148;
    }
    ctx->pc = 0x276140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276140u;
        // 0x276144: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276140u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276148u;
label_276148:
    // 0x276148: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_27614c:
    if (ctx->pc == 0x27614Cu) {
        ctx->pc = 0x27614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276148u;
        // 0x27614c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276150u;
        goto label_276150;
    }
    ctx->pc = 0x276148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276148u;
        // 0x27614c: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276150u;
label_276150:
    // 0x276150: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276154:
    if (ctx->pc == 0x276154u) {
        ctx->pc = 0x276154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276150u;
        // 0x276154: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276158u;
        goto label_276158;
    }
    ctx->pc = 0x276150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276150u;
        // 0x276154: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276150u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276158u;
label_276158:
    // 0x276158: 0x2175f0  tge         $at, $at, 471
    ctx->pc = 0x276158u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_27615c:
    // 0x27615c: 0x21760c  .word       0x0021760C                   # syscall     472 # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27615cu;
    ctx->pc = 0x276160u;
runtime->handleSyscall(rdram, ctx, 0x85D8u);
label_276160:
    // 0x276160: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276164:
    if (ctx->pc == 0x276164u) {
        ctx->pc = 0x276164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276160u;
        // 0x276164: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276168u;
        goto label_276168;
    }
    ctx->pc = 0x276160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276160u;
        // 0x276164: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276160u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276168u;
label_276168:
    // 0x276168: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_27616c:
    if (ctx->pc == 0x27616Cu) {
        ctx->pc = 0x27616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276168u;
        // 0x27616c: 0x217630  tge         $at, $at, 472 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x276170u;
        goto label_276170;
    }
    ctx->pc = 0x276168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276168u;
        // 0x27616c: 0x217630  tge         $at, $at, 472 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276168u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276170u;
label_276170:
    // 0x276170: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL>
label_276174:
    if (ctx->pc == 0x276174u) {
        ctx->pc = 0x276174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276170u;
        // 0x276174: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276178u;
        goto label_276178;
    }
    ctx->pc = 0x276170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276170u;
        // 0x276174: 0x217648  .word       0x00217648                   # jr          $at # 00017640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276170u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276178u;
label_276178:
    // 0x276178: 0x0  nop
    ctx->pc = 0x276178u;
    // NOP
label_27617c:
    // 0x27617c: 0x0  nop
    ctx->pc = 0x27617cu;
    // NOP
label_276180:
    // 0x276180: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL>
label_276184:
    if (ctx->pc == 0x276184u) {
        ctx->pc = 0x276184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276180u;
        // 0x276184: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276188u;
        goto label_276188;
    }
    ctx->pc = 0x276180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276180u;
        // 0x276184: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276180u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276188u;
label_276188:
    // 0x276188: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL>
label_27618c:
    if (ctx->pc == 0x27618Cu) {
        ctx->pc = 0x27618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276188u;
        // 0x27618c: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276190u;
        goto label_276190;
    }
    ctx->pc = 0x276188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276188u;
        // 0x27618c: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276188u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276190u;
label_276190:
    // 0x276190: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL>
label_276194:
    if (ctx->pc == 0x276194u) {
        ctx->pc = 0x276194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276190u;
        // 0x276194: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276198u;
        goto label_276198;
    }
    ctx->pc = 0x276190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276190u;
        // 0x276194: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276190u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276198u;
label_276198:
    // 0x276198: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL>
label_27619c:
    if (ctx->pc == 0x27619Cu) {
        ctx->pc = 0x27619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276198u;
        // 0x27619c: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2761A0u;
        goto label_2761a0;
    }
    ctx->pc = 0x276198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x27619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276198u;
        // 0x27619c: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276198u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2761A0u;
label_2761a0:
    // 0x2761a0: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL>
label_2761a4:
    if (ctx->pc == 0x2761A4u) {
        ctx->pc = 0x2761A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2761A0u;
        // 0x2761a4: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2761A8u;
        goto label_2761a8;
    }
    ctx->pc = 0x2761A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2761A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2761A0u;
        // 0x2761a4: 0x217908  .word       0x00217908                   # jr          $at # 00017900 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2761A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2761A8u;
label_2761a8:
    // 0x2761a8: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761a8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761ac:
    // 0x2761ac: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761acu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761b0:
    // 0x2761b0: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761b0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761b4:
    // 0x2761b4: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761b8:
    // 0x2761b8: 0x217940  .word       0x00217940                   # sll         $t7, $at, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 1), 5));
label_2761bc:
    // 0x2761bc: 0x0  nop
    ctx->pc = 0x2761bcu;
    // NOP
label_2761c0:
    // 0x2761c0: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761c4:
    // 0x2761c4: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761c8:
    // 0x2761c8: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761cc:
    // 0x2761cc: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761d0:
    // 0x2761d0: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761d4:
    // 0x2761d4: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761d8:
    // 0x2761d8: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761dc:
    // 0x2761dc: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761e0:
    // 0x2761e0: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761e4:
    // 0x2761e4: 0x21783c  .word       0x0021783C                   # dsll32      $t7, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 1) << (32 + 0));
label_2761e8:
    // 0x2761e8: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761e8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761ec:
    // 0x2761ec: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761ecu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761f0:
    // 0x2761f0: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761f0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761f4:
    // 0x2761f4: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x2761f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2761f8:
    // 0x2761f8: 0x217880  .word       0x00217880                   # sll         $t7, $at, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2761f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 1), 2));
label_2761fc:
    // 0x2761fc: 0x0  nop
    ctx->pc = 0x2761fcu;
    // NOP
label_276200:
    // 0x276200: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276200u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276204:
    // 0x276204: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276204u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276208:
    // 0x276208: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276208u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_27620c:
    // 0x27620c: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27620cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276210:
    // 0x276210: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276210u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276214:
    // 0x276214: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276214u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276218:
    // 0x276218: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276218u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_27621c:
    // 0x27621c: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27621cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276220:
    // 0x276220: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276220u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276224:
    // 0x276224: 0x217780  .word       0x00217780                   # sll         $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276224u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 1), 30));
label_276228:
    // 0x276228: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x276228u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_27622c:
    // 0x27622c: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x27622cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_276230:
    // 0x276230: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x276230u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_276234:
    // 0x276234: 0x217970  tge         $at, $at, 485
    ctx->pc = 0x276234u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_276238:
    // 0x276238: 0x2177b8  .word       0x002177B8                   # dsll        $t6, $at, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276238u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 1) << 30);
label_27623c:
    // 0x27623c: 0x0  nop
    ctx->pc = 0x27623cu;
    // NOP
label_276240:
    // 0x276240: 0x21b098  .word       0x0021B098                   # mult        $s6, $at, $at # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
label_276244:
    // 0x276244: 0x21b0bc  .word       0x0021B0BC                   # dsll32      $s6, $at, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276244u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 1) << (32 + 2));
label_276248:
    // 0x276248: 0x21b0e0  .word       0x0021B0E0                   # add         $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276248u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_27624c:
    // 0x27624c: 0x21b0e0  .word       0x0021B0E0                   # add         $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27624cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_276250:
    // 0x276250: 0x21b0ec  .word       0x0021B0EC                   # dadd        $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276250u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 22, r); }
label_276254:
    // 0x276254: 0x21b0ec  .word       0x0021B0EC                   # dadd        $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276254u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 22, r); }
label_276258:
    // 0x276258: 0x21b098  .word       0x0021B098                   # mult        $s6, $at, $at # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
label_27625c:
    // 0x27625c: 0x21b0e0  .word       0x0021B0E0                   # add         $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27625cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_276260:
    // 0x276260: 0x21b0e0  .word       0x0021B0E0                   # add         $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276260u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_276264:
    // 0x276264: 0x21b0e0  .word       0x0021B0E0                   # add         $s6, $at, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276264u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_276268:
    // 0x276268: 0x0  nop
    ctx->pc = 0x276268u;
    // NOP
label_27626c:
    // 0x27626c: 0x0  nop
    ctx->pc = 0x27626cu;
    // NOP
label_276270:
    // 0x276270: 0x21bee8  .word       0x0021BEE8                   # mfsa        $s7 # 002106C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276270u;
    SET_GPR_U32(ctx, 23, ctx->sa);
label_276274:
    // 0x276274: 0x21bee8  .word       0x0021BEE8                   # mfsa        $s7 # 002106C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276274u;
    SET_GPR_U32(ctx, 23, ctx->sa);
label_276278:
    // 0x276278: 0x21bee8  .word       0x0021BEE8                   # mfsa        $s7 # 002106C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276278u;
    SET_GPR_U32(ctx, 23, ctx->sa);
label_27627c:
    // 0x27627c: 0x21bee8  .word       0x0021BEE8                   # mfsa        $s7 # 002106C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27627cu;
    SET_GPR_U32(ctx, 23, ctx->sa);
label_276280:
    // 0x276280: 0x21befc  .word       0x0021BEFC                   # dsll32      $s7, $at, 27 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276280u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 1) << (32 + 27));
label_276284:
    // 0x276284: 0x21befc  .word       0x0021BEFC                   # dsll32      $s7, $at, 27 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276284u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 1) << (32 + 27));
label_276288:
    // 0x276288: 0x21befc  .word       0x0021BEFC                   # dsll32      $s7, $at, 27 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276288u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 1) << (32 + 27));
label_27628c:
    // 0x27628c: 0x21befc  .word       0x0021BEFC                   # dsll32      $s7, $at, 27 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27628cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 1) << (32 + 27));
label_276290:
    // 0x276290: 0x21bf18  .word       0x0021BF18                   # mult        $s7, $at, $at # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276290u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_276294:
    // 0x276294: 0x21bf18  .word       0x0021BF18                   # mult        $s7, $at, $at # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_276298:
    // 0x276298: 0x21bf18  .word       0x0021BF18                   # mult        $s7, $at, $at # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_27629c:
    // 0x27629c: 0x21bf18  .word       0x0021BF18                   # mult        $s7, $at, $at # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27629cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_2762a0:
    // 0x2762a0: 0x21bf2c  .word       0x0021BF2C                   # dadd        $s7, $at, $at # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762a0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_2762a4:
    // 0x2762a4: 0x21bf2c  .word       0x0021BF2C                   # dadd        $s7, $at, $at # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762a4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_2762a8:
    // 0x2762a8: 0x21bf2c  .word       0x0021BF2C                   # dadd        $s7, $at, $at # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762a8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_2762ac:
    // 0x2762ac: 0x21bf2c  .word       0x0021BF2C                   # dadd        $s7, $at, $at # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762acu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, r); }
label_2762b0:
    // 0x2762b0: 0x21c390  .word       0x0021C390                   # mfhi        $t8 # 00210380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762b0u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_2762b4:
    // 0x2762b4: 0x21c390  .word       0x0021C390                   # mfhi        $t8 # 00210380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762b4u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_2762b8:
    // 0x2762b8: 0x21c390  .word       0x0021C390                   # mfhi        $t8 # 00210380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762b8u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_2762bc:
    // 0x2762bc: 0x21c390  .word       0x0021C390                   # mfhi        $t8 # 00210380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762bcu;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_2762c0:
    // 0x2762c0: 0x21c3a4  .word       0x0021C3A4                   # and         $t8, $at, $at # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762c0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) & GPR_U64(ctx, 1));
label_2762c4:
    // 0x2762c4: 0x21c3a4  .word       0x0021C3A4                   # and         $t8, $at, $at # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762c4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) & GPR_U64(ctx, 1));
label_2762c8:
    // 0x2762c8: 0x21c3a4  .word       0x0021C3A4                   # and         $t8, $at, $at # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762c8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) & GPR_U64(ctx, 1));
label_2762cc:
    // 0x2762cc: 0x21c3a4  .word       0x0021C3A4                   # and         $t8, $at, $at # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762ccu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) & GPR_U64(ctx, 1));
label_2762d0:
    // 0x2762d0: 0x21c3c0  .word       0x0021C3C0                   # sll         $t8, $at, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762d0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 1), 15));
label_2762d4:
    // 0x2762d4: 0x21c3c0  .word       0x0021C3C0                   # sll         $t8, $at, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762d4u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 1), 15));
label_2762d8:
    // 0x2762d8: 0x21c3c0  .word       0x0021C3C0                   # sll         $t8, $at, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762d8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 1), 15));
label_2762dc:
    // 0x2762dc: 0x21c3c0  .word       0x0021C3C0                   # sll         $t8, $at, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762dcu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 1), 15));
label_2762e0:
    // 0x2762e0: 0x21c3d4  .word       0x0021C3D4                   # dsllv       $t8, $at, $at # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762e0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
label_2762e4:
    // 0x2762e4: 0x21c3d4  .word       0x0021C3D4                   # dsllv       $t8, $at, $at # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762e4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
label_2762e8:
    // 0x2762e8: 0x21c3d4  .word       0x0021C3D4                   # dsllv       $t8, $at, $at # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762e8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
label_2762ec:
    // 0x2762ec: 0x21c3d4  .word       0x0021C3D4                   # dsllv       $t8, $at, $at # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762ecu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
label_2762f0:
    // 0x2762f0: 0x2286b4  teq         $at, $v0, 538
    ctx->pc = 0x2762f0u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_2762f4:
    // 0x2762f4: 0x2281a8  .word       0x002281A8                   # mfsa        $s0 # 00220180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2762f4u;
    SET_GPR_U32(ctx, 16, ctx->sa);
label_2762f8:
    // 0x2762f8: 0x2281d0  .word       0x002281D0                   # mfhi        $s0 # 002201C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762f8u;
    SET_GPR_U64(ctx, 16, ctx->hi);
label_2762fc:
    // 0x2762fc: 0x2281f8  .word       0x002281F8                   # dsll        $s0, $v0, 7 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2762fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 7);
label_276300:
    // 0x276300: 0x228220  .word       0x00228220                   # add         $s0, $at, $v0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276300u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 16, (int32_t)result);     } }
label_276304:
    // 0x276304: 0x228238  .word       0x00228238                   # dsll        $s0, $v0, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276304u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 8);
label_276308:
    // 0x276308: 0x228260  .word       0x00228260                   # add         $s0, $at, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276308u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 16, (int32_t)result);     } }
label_27630c:
    // 0x27630c: 0x228270  tge         $at, $v0, 521
    ctx->pc = 0x27630cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276310:
    // 0x276310: 0x228280  .word       0x00228280                   # sll         $s0, $v0, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276310u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
label_276314:
    // 0x276314: 0x228290  .word       0x00228290                   # mfhi        $s0 # 00220280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276314u;
    SET_GPR_U64(ctx, 16, ctx->hi);
label_276318:
    // 0x276318: 0x2282ac  .word       0x002282AC                   # dadd        $s0, $at, $v0 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276318u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 16, r); }
label_27631c:
    // 0x27631c: 0x2282bc  .word       0x002282BC                   # dsll32      $s0, $v0, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27631cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 10));
label_276320:
    // 0x276320: 0x2282cc  .word       0x002282CC                   # syscall     523 # 00220000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276320u;
    ctx->pc = 0x276324u;
runtime->handleSyscall(rdram, ctx, 0x8A0Bu);
label_276324:
    // 0x276324: 0x2282dc  .word       0x002282DC                   # dmult       $at, $v0 # 000082C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276324u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276324 raw=0x002282DC");
label_276328:
    // 0x276328: 0x2282f8  .word       0x002282F8                   # dsll        $s0, $v0, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276328u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 11);
label_27632c:
    // 0x27632c: 0x228314  .word       0x00228314                   # dsllv       $s0, $v0, $at # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27632cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (GPR_U32(ctx, 1) & 0x3F));
label_276330:
    // 0x276330: 0x2286b4  teq         $at, $v0, 538
    ctx->pc = 0x276330u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276334:
    // 0x276334: 0x22833c  .word       0x0022833C                   # dsll32      $s0, $v0, 12 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276334u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 12));
label_276338:
    // 0x276338: 0x2286b4  teq         $at, $v0, 538
    ctx->pc = 0x276338u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_27633c:
    // 0x27633c: 0x22834c  .word       0x0022834C                   # syscall     525 # 00220000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27633cu;
    ctx->pc = 0x276340u;
runtime->handleSyscall(rdram, ctx, 0x8A0Du);
label_276340:
    // 0x276340: 0x228374  teq         $at, $v0, 525
    ctx->pc = 0x276340u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276344:
    // 0x276344: 0x2286b4  teq         $at, $v0, 538
    ctx->pc = 0x276344u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276348:
    // 0x276348: 0x22839c  .word       0x0022839C                   # dmult       $at, $v0 # 00008380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276348u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276348 raw=0x0022839C");
label_27634c:
    // 0x27634c: 0x2283ac  .word       0x002283AC                   # dadd        $s0, $at, $v0 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27634cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 2); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 16, r); }
label_276350:
    // 0x276350: 0x2283c4  .word       0x002283C4                   # sllv        $s0, $v0, $at # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276350u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 1) & 0x1F));
label_276354:
    // 0x276354: 0x2283d4  .word       0x002283D4                   # dsllv       $s0, $v0, $at # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276354u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (GPR_U32(ctx, 1) & 0x3F));
label_276358:
    // 0x276358: 0x2283e4  .word       0x002283E4                   # and         $s0, $at, $v0 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276358u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_27635c:
    // 0x27635c: 0x2283f4  teq         $at, $v0, 527
    ctx->pc = 0x27635cu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276360:
    // 0x276360: 0x2286b4  teq         $at, $v0, 538
    ctx->pc = 0x276360u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276364:
    // 0x276364: 0x228678  .word       0x00228678                   # dsll        $s0, $v0, 25 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276364u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 25);
label_276368:
    // 0x276368: 0x2286a8  .word       0x002286A8                   # mfsa        $s0 # 00220680 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276368u;
    SET_GPR_U32(ctx, 16, ctx->sa);
label_27636c:
    // 0x27636c: 0x0  nop
    ctx->pc = 0x27636cu;
    // NOP
label_276370:
    // 0x276370: 0x20402010  addi        $zero, $v0, 0x2010
    ctx->pc = 0x276370u;
    // NOP (addi to $zero)
label_276374:
    // 0x276374: 0x40103030  .word       0x40103030                   # mfc0        $s0, Wired # 00000030 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276374u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_wired);
label_276378:
    // 0x276378: 0x10  mfhi        $zero
    ctx->pc = 0x276378u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_27637c:
    // 0x27637c: 0x0  nop
    ctx->pc = 0x27637cu;
    // NOP
label_276380:
    // 0x276380: 0xa2d3c  dsll32      $a1, $t2, 20
    ctx->pc = 0x276380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 20));
label_276384:
    // 0x276384: 0x0  nop
    ctx->pc = 0x276384u;
    // NOP
label_276388:
    // 0x276388: 0x0  nop
    ctx->pc = 0x276388u;
    // NOP
label_27638c:
    // 0x27638c: 0x0  nop
    ctx->pc = 0x27638cu;
    // NOP
label_276390:
    // 0x276390: 0x23043c  .word       0x0023043C                   # dsll32      $zero, $v1, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276390u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) << (32 + 16));
label_276394:
    // 0x276394: 0x23043c  .word       0x0023043C                   # dsll32      $zero, $v1, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276394u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) << (32 + 16));
label_276398:
    // 0x276398: 0x23043c  .word       0x0023043C                   # dsll32      $zero, $v1, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276398u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) << (32 + 16));
label_27639c:
    // 0x27639c: 0x230244  .word       0x00230244                   # sllv        $zero, $v1, $at # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27639cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_2763a0:
    // 0x2763a0: 0x2302fc  .word       0x002302FC                   # dsll32      $zero, $v1, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763a0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) << (32 + 11));
label_2763a4:
    // 0x2763a4: 0x230204  .word       0x00230204                   # sllv        $zero, $v1, $at # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_2763a8:
    // 0x2763a8: 0x230204  .word       0x00230204                   # sllv        $zero, $v1, $at # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_2763ac:
    // 0x2763ac: 0x0  nop
    ctx->pc = 0x2763acu;
    // NOP
label_2763b0:
    // 0x2763b0: 0x2300f0  tge         $at, $v1, 3
    ctx->pc = 0x2763b0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2763b4:
    // 0x2763b4: 0x2300f0  tge         $at, $v1, 3
    ctx->pc = 0x2763b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2763b8:
    // 0x2763b8: 0x2300f0  tge         $at, $v1, 3
    ctx->pc = 0x2763b8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2763bc:
    // 0x2763bc: 0x230080  .word       0x00230080                   # sll         $zero, $v1, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763bcu;
    
label_2763c0:
    // 0x2763c0: 0x2300f0  tge         $at, $v1, 3
    ctx->pc = 0x2763c0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2763c4:
    // 0x2763c4: 0x230044  .word       0x00230044                   # sllv        $zero, $v1, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763c4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_2763c8:
    // 0x2763c8: 0x230044  .word       0x00230044                   # sllv        $zero, $v1, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_2763cc:
    // 0x2763cc: 0x0  nop
    ctx->pc = 0x2763ccu;
    // NOP
label_2763d0:
    // 0x2763d0: 0x22fd88  .word       0x0022FD88                   # jr          $at # 0002FD80 <InstrIdType: CPU_SPECIAL>
label_2763d4:
    if (ctx->pc == 0x2763D4u) {
        ctx->pc = 0x2763D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763D0u;
        // 0x2763d4: 0x22fd88  .word       0x0022FD88                   # jr          $at # 0002FD80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2763D8u;
        goto label_2763d8;
    }
    ctx->pc = 0x2763D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2763D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763D0u;
        // 0x2763d4: 0x22fd88  .word       0x0022FD88                   # jr          $at # 0002FD80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2763D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2763D8u;
label_2763d8:
    // 0x2763d8: 0x22fd88  .word       0x0022FD88                   # jr          $at # 0002FD80 <InstrIdType: CPU_SPECIAL>
label_2763dc:
    if (ctx->pc == 0x2763DCu) {
        ctx->pc = 0x2763DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763D8u;
        // 0x2763dc: 0x22fbdc  .word       0x0022FBDC                   # dmult       $at, $v0 # 0000FBC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2763DC raw=0x0022FBDC");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2763E0u;
        goto label_2763e0;
    }
    ctx->pc = 0x2763D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2763DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763D8u;
        // 0x2763dc: 0x22fbdc  .word       0x0022FBDC                   # dmult       $at, $v0 # 0000FBC0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2763DC raw=0x0022FBDC");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2763D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2763E0u;
label_2763e0:
    // 0x2763e0: 0x22fc48  .word       0x0022FC48                   # jr          $at # 0002FC40 <InstrIdType: CPU_SPECIAL>
label_2763e4:
    if (ctx->pc == 0x2763E4u) {
        ctx->pc = 0x2763E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763E0u;
        // 0x2763e4: 0x22fb9c  .word       0x0022FB9C                   # dmult       $at, $v0 # 0000FB80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2763E4 raw=0x0022FB9C");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2763E8u;
        goto label_2763e8;
    }
    ctx->pc = 0x2763E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2763E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763E0u;
        // 0x2763e4: 0x22fb9c  .word       0x0022FB9C                   # dmult       $at, $v0 # 0000FB80 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2763E4 raw=0x0022FB9C");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2763E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2763E8u;
label_2763e8:
    // 0x2763e8: 0x22fb9c  .word       0x0022FB9C                   # dmult       $at, $v0 # 0000FB80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2763E8 raw=0x0022FB9C");
label_2763ec:
    // 0x2763ec: 0x0  nop
    ctx->pc = 0x2763ecu;
    // NOP
label_2763f0:
    // 0x2763f0: 0x22fa60  .word       0x0022FA60                   # add         $ra, $at, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763f0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_2763f4:
    // 0x2763f4: 0x22fa60  .word       0x0022FA60                   # add         $ra, $at, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763f4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_2763f8:
    // 0x2763f8: 0x22fa60  .word       0x0022FA60                   # add         $ra, $at, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763f8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_2763fc:
    // 0x2763fc: 0x22f9bc  .word       0x0022F9BC                   # dsll32      $ra, $v0, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2763fcu;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 2) << (32 + 6));
label_276400:
    // 0x276400: 0x22fa60  .word       0x0022FA60                   # add         $ra, $at, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276400u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_276404:
    // 0x276404: 0x22f980  .word       0x0022F980                   # sll         $ra, $v0, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276404u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_276408:
    // 0x276408: 0x22f980  .word       0x0022F980                   # sll         $ra, $v0, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276408u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_27640c:
    // 0x27640c: 0x0  nop
    ctx->pc = 0x27640cu;
    // NOP
label_276410:
    // 0x276410: 0x22f7fc  .word       0x0022F7FC                   # dsll32      $fp, $v0, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276410u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 31));
label_276414:
    // 0x276414: 0x22f7fc  .word       0x0022F7FC                   # dsll32      $fp, $v0, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276414u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 31));
label_276418:
    // 0x276418: 0x22f7fc  .word       0x0022F7FC                   # dsll32      $fp, $v0, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276418u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 31));
label_27641c:
    // 0x27641c: 0x22f78c  .word       0x0022F78C                   # syscall     990 # 00220000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27641cu;
    ctx->pc = 0x276420u;
runtime->handleSyscall(rdram, ctx, 0x8BDEu);
label_276420:
    // 0x276420: 0x22f7fc  .word       0x0022F7FC                   # dsll32      $fp, $v0, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276420u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 31));
label_276424:
    // 0x276424: 0x22f74c  .word       0x0022F74C                   # syscall     989 # 00220000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276424u;
    ctx->pc = 0x276428u;
runtime->handleSyscall(rdram, ctx, 0x8BDDu);
label_276428:
    // 0x276428: 0x22f74c  .word       0x0022F74C                   # syscall     989 # 00220000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276428u;
    ctx->pc = 0x27642Cu;
runtime->handleSyscall(rdram, ctx, 0x8BDDu);
label_27642c:
    // 0x27642c: 0x0  nop
    ctx->pc = 0x27642cu;
    // NOP
label_276430:
    // 0x276430: 0x2364c4  .word       0x002364C4                   # sllv        $t4, $v1, $at # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276430u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_276434:
    // 0x276434: 0x235ec8  .word       0x00235EC8                   # jr          $at # 00035EC0 <InstrIdType: CPU_SPECIAL>
label_276438:
    if (ctx->pc == 0x276438u) {
        ctx->pc = 0x276438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276434u;
        // 0x276438: 0x2364c4  .word       0x002364C4                   # sllv        $t4, $v1, $at # 000004C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27643Cu;
        goto label_27643c;
    }
    ctx->pc = 0x276434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276434u;
        // 0x276438: 0x2364c4  .word       0x002364C4                   # sllv        $t4, $v1, $at # 000004C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276434u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27643Cu;
label_27643c:
    // 0x27643c: 0x235f10  .word       0x00235F10                   # mfhi        $t3 # 00230700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27643cu;
    SET_GPR_U64(ctx, 11, ctx->hi);
label_276440:
    // 0x276440: 0x236000  .word       0x00236000                   # sll         $t4, $v1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276440u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_276444:
    // 0x276444: 0x236058  .word       0x00236058                   # mult        $t4, $at, $v1 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_276448:
    // 0x276448: 0x2364c4  .word       0x002364C4                   # sllv        $t4, $v1, $at # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276448u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_27644c:
    // 0x27644c: 0x2364c4  .word       0x002364C4                   # sllv        $t4, $v1, $at # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27644cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_276450:
    // 0x276450: 0x236198  .word       0x00236198                   # mult        $t4, $at, $v1 # 00000180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_276454:
    // 0x276454: 0x23623c  .word       0x0023623C                   # dsll32      $t4, $v1, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276454u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) << (32 + 8));
label_276458:
    // 0x276458: 0x23629c  .word       0x0023629C                   # dmult       $at, $v1 # 00006280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276458u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276458 raw=0x0023629C");
label_27645c:
    // 0x27645c: 0x23633c  .word       0x0023633C                   # dsll32      $t4, $v1, 12 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27645cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) << (32 + 12));
label_276460:
    // 0x276460: 0x23daf8  .word       0x0023DAF8                   # dsll        $k1, $v1, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276460u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 3) << 11);
label_276464:
    // 0x276464: 0x23db48  .word       0x0023DB48                   # jr          $at # 0003DB40 <InstrIdType: CPU_SPECIAL>
label_276468:
    if (ctx->pc == 0x276468u) {
        ctx->pc = 0x276468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276464u;
        // 0x276468: 0x23dbe4  .word       0x0023DBE4                   # and         $k1, $at, $v1 # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 27, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27646Cu;
        goto label_27646c;
    }
    ctx->pc = 0x276464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276464u;
        // 0x276468: 0x23dbe4  .word       0x0023DBE4                   # and         $k1, $at, $v1 # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 27, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276464u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27646Cu;
label_27646c:
    // 0x27646c: 0x23dc38  .word       0x0023DC38                   # dsll        $k1, $v1, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27646cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 3) << 16);
label_276470:
    // 0x276470: 0x23dc84  .word       0x0023DC84                   # sllv        $k1, $v1, $at # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276470u;
    SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_276474:
    // 0x276474: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x276474u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_276478:
    // 0x276478: 0x23dce8  .word       0x0023DCE8                   # mfsa        $k1 # 002304C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276478u;
    SET_GPR_U32(ctx, 27, ctx->sa);
label_27647c:
    // 0x27647c: 0x0  nop
    ctx->pc = 0x27647cu;
    // NOP
label_276480:
    // 0x276480: 0x23d864  .word       0x0023D864                   # and         $k1, $at, $v1 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276480u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
label_276484:
    // 0x276484: 0x23d8b4  teq         $at, $v1, 866
    ctx->pc = 0x276484u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_276488:
    // 0x276488: 0x23d950  .word       0x0023D950                   # mfhi        $k1 # 00230140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276488u;
    SET_GPR_U64(ctx, 27, ctx->hi);
label_27648c:
    // 0x27648c: 0x23d9a4  .word       0x0023D9A4                   # and         $k1, $at, $v1 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27648cu;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
label_276490:
    // 0x276490: 0x23d9f0  tge         $at, $v1, 871
    ctx->pc = 0x276490u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_276494:
    // 0x276494: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x276494u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_276498:
    // 0x276498: 0x23da54  .word       0x0023DA54                   # dsllv       $k1, $v1, $at # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276498u;
    SET_GPR_U64(ctx, 27, GPR_U64(ctx, 3) << (GPR_U32(ctx, 1) & 0x3F));
label_27649c:
    // 0x27649c: 0x0  nop
    ctx->pc = 0x27649cu;
    // NOP
label_2764a0:
    // 0x2764a0: 0x23d700  .word       0x0023D700                   # sll         $k0, $v1, 28 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764a0u;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_2764a4:
    // 0x2764a4: 0x23d724  .word       0x0023D724                   # and         $k0, $at, $v1 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764a4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
label_2764a8:
    // 0x2764a8: 0x23d748  .word       0x0023D748                   # jr          $at # 0003D740 <InstrIdType: CPU_SPECIAL>
label_2764ac:
    if (ctx->pc == 0x2764ACu) {
        ctx->pc = 0x2764ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764A8u;
        // 0x2764ac: 0x23d7ac  .word       0x0023D7AC                   # dadd        $k0, $at, $v1 # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 3); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 26, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2764B0u;
        goto label_2764b0;
    }
    ctx->pc = 0x2764A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2764ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764A8u;
        // 0x2764ac: 0x23d7ac  .word       0x0023D7AC                   # dadd        $k0, $at, $v1 # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 3); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 26, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2764A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2764B0u;
label_2764b0:
    // 0x2764b0: 0x23d7d0  .word       0x0023D7D0                   # mfhi        $k0 # 002307C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764b0u;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_2764b4:
    // 0x2764b4: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x2764b4u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2764b8:
    // 0x2764b8: 0x23d7f4  teq         $at, $v1, 863
    ctx->pc = 0x2764b8u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2764bc:
    // 0x2764bc: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x2764bcu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2764c0:
    // 0x2764c0: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x2764c0u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2764c4:
    // 0x2764c4: 0x0  nop
    ctx->pc = 0x2764c4u;
    // NOP
label_2764c8:
    // 0x2764c8: 0x0  nop
    ctx->pc = 0x2764c8u;
    // NOP
label_2764cc:
    // 0x2764cc: 0x0  nop
    ctx->pc = 0x2764ccu;
    // NOP
label_2764d0:
    // 0x2764d0: 0x23d544  .word       0x0023D544                   # sllv        $k0, $v1, $at # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764d0u;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_2764d4:
    // 0x2764d4: 0x23d5bc  .word       0x0023D5BC                   # dsll32      $k0, $v1, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764d4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 3) << (32 + 22));
label_2764d8:
    // 0x2764d8: 0x23d5dc  .word       0x0023D5DC                   # dmult       $at, $v1 # 0000D5C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2764D8 raw=0x0023D5DC");
label_2764dc:
    // 0x2764dc: 0x23d600  .word       0x0023D600                   # sll         $k0, $v1, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764dcu;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_2764e0:
    // 0x2764e0: 0x23d624  .word       0x0023D624                   # and         $k0, $at, $v1 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2764e0u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
label_2764e4:
    // 0x2764e4: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x2764e4u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2764e8:
    // 0x2764e8: 0x23d648  .word       0x0023D648                   # jr          $at # 0003D640 <InstrIdType: CPU_SPECIAL>
label_2764ec:
    if (ctx->pc == 0x2764ECu) {
        ctx->pc = 0x2764ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764E8u;
        // 0x2764ec: 0x23dd34  teq         $at, $v1, 884 (Delay Slot)
        if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2764F0u;
        goto label_2764f0;
    }
    ctx->pc = 0x2764E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2764ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764E8u;
        // 0x2764ec: 0x23dd34  teq         $at, $v1, 884 (Delay Slot)
        if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2764E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2764F0u;
label_2764f0:
    // 0x2764f0: 0x23dd34  teq         $at, $v1, 884
    ctx->pc = 0x2764f0u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_2764f4:
    // 0x2764f4: 0x0  nop
    ctx->pc = 0x2764f4u;
    // NOP
label_2764f8:
    // 0x2764f8: 0x0  nop
    ctx->pc = 0x2764f8u;
    // NOP
label_2764fc:
    // 0x2764fc: 0x0  nop
    ctx->pc = 0x2764fcu;
    // NOP
label_276500:
    // 0x276500: 0x23e1d8  .word       0x0023E1D8                   # mult        $gp, $at, $v1 # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 28, (int32_t)result); }
label_276504:
    // 0x276504: 0x23e1d8  .word       0x0023E1D8                   # mult        $gp, $at, $v1 # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276504u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 28, (int32_t)result); }
label_276508:
    // 0x276508: 0x23e1d8  .word       0x0023E1D8                   # mult        $gp, $at, $v1 # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 28, (int32_t)result); }
label_27650c:
    // 0x27650c: 0x23e1d8  .word       0x0023E1D8                   # mult        $gp, $at, $v1 # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27650cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 28, (int32_t)result); }
label_276510:
    // 0x276510: 0x23e25c  .word       0x0023E25C                   # dmult       $at, $v1 # 0000E240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276510u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276510 raw=0x0023E25C");
label_276514:
    // 0x276514: 0x23e2b0  tge         $at, $v1, 906
    ctx->pc = 0x276514u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_276518:
    // 0x276518: 0x0  nop
    ctx->pc = 0x276518u;
    // NOP
label_27651c:
    // 0x27651c: 0x0  nop
    ctx->pc = 0x27651cu;
    // NOP
label_276520:
    // 0x276520: 0x241070  tge         $at, $a0, 65
    ctx->pc = 0x276520u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_276524:
    // 0x276524: 0x241084  .word       0x00241084                   # sllv        $v0, $a0, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 1) & 0x1F));
label_276528:
    // 0x276528: 0x241098  .word       0x00241098                   # mult        $v0, $at, $a0 # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276528u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_27652c:
    // 0x27652c: 0x2410d8  .word       0x002410D8                   # mult        $v0, $at, $a0 # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27652cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_276530:
    // 0x276530: 0x241148  .word       0x00241148                   # jr          $at # 00041140 <InstrIdType: CPU_SPECIAL>
label_276534:
    if (ctx->pc == 0x276534u) {
        ctx->pc = 0x276534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276530u;
        // 0x276534: 0x241218  .word       0x00241218                   # mult        $v0, $at, $a0 # 00000200 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x276538u;
        goto label_276538;
    }
    ctx->pc = 0x276530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276530u;
        // 0x276534: 0x241218  .word       0x00241218                   # mult        $v0, $at, $a0 # 00000200 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276538u;
label_276538:
    // 0x276538: 0x2411b8  .word       0x002411B8                   # dsll        $v0, $a0, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << 6);
label_27653c:
    // 0x27653c: 0x2411f8  .word       0x002411F8                   # dsll        $v0, $a0, 7 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27653cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << 7);
label_276540:
    // 0x276540: 0x24120c  .word       0x0024120C                   # syscall     72 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276540u;
    ctx->pc = 0x276544u;
runtime->handleSyscall(rdram, ctx, 0x9048u);
label_276544:
    // 0x276544: 0x0  nop
    ctx->pc = 0x276544u;
    // NOP
label_276548:
    // 0x276548: 0x0  nop
    ctx->pc = 0x276548u;
    // NOP
label_27654c:
    // 0x27654c: 0x0  nop
    ctx->pc = 0x27654cu;
    // NOP
label_276550:
    // 0x276550: 0x240f0c  .word       0x00240F0C                   # syscall     60 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276550u;
    ctx->pc = 0x276554u;
runtime->handleSyscall(rdram, ctx, 0x903Cu);
label_276554:
    // 0x276554: 0x240f20  .word       0x00240F20                   # add         $at, $at, $a0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276554u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 4);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 1, (int32_t)result);     } }
label_276558:
    // 0x276558: 0x240f34  teq         $at, $a0, 60
    ctx->pc = 0x276558u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_27655c:
    // 0x27655c: 0x240f48  .word       0x00240F48                   # jr          $at # 00040F40 <InstrIdType: CPU_SPECIAL>
label_276560:
    if (ctx->pc == 0x276560u) {
        ctx->pc = 0x276560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27655Cu;
        // 0x276560: 0x240f5c  .word       0x00240F5C                   # dmult       $at, $a0 # 00000F40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276560 raw=0x00240F5C");
        ctx->in_delay_slot = false;
        ctx->pc = 0x276564u;
        goto label_276564;
    }
    ctx->pc = 0x27655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x276560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27655Cu;
        // 0x276560: 0x240f5c  .word       0x00240F5C                   # dmult       $at, $a0 # 00000F40 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276560 raw=0x00240F5C");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27655Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276564u;
label_276564:
    // 0x276564: 0x240f70  tge         $at, $a0, 61
    ctx->pc = 0x276564u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_276568:
    // 0x276568: 0x240f84  .word       0x00240F84                   # sllv        $at, $a0, $at # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276568u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 1) & 0x1F));
label_27656c:
    // 0x27656c: 0x240f98  .word       0x00240F98                   # mult        $at, $at, $a0 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27656cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 1, (int32_t)result); }
label_276570:
    // 0x276570: 0x240fac  .word       0x00240FAC                   # dadd        $at, $at, $a0 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276570u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 4); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
label_276574:
    // 0x276574: 0x240fc0  .word       0x00240FC0                   # sll         $at, $a0, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276574u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 4), 31));
label_276578:
    // 0x276578: 0x240fd4  .word       0x00240FD4                   # dsllv       $at, $a0, $at # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 4) << (GPR_U32(ctx, 1) & 0x3F));
label_27657c:
    // 0x27657c: 0x240fe8  .word       0x00240FE8                   # mfsa        $at # 002407C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x27657cu;
    SET_GPR_U32(ctx, 1, ctx->sa);
label_276580:
    // 0x276580: 0x240ffc  .word       0x00240FFC                   # dsll32      $at, $a0, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276580u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 4) << (32 + 31));
label_276584:
    // 0x276584: 0x0  nop
    ctx->pc = 0x276584u;
    // NOP
label_276588:
    // 0x276588: 0x0  nop
    ctx->pc = 0x276588u;
    // NOP
label_27658c:
    // 0x27658c: 0x0  nop
    ctx->pc = 0x27658cu;
    // NOP
label_276590:
    // 0x276590: 0x24d700  .word       0x0024D700                   # sll         $k0, $a0, 28 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276590u;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 4), 28));
label_276594:
    // 0x276594: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276594u;
    ctx->pc = 0x276598u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_276598:
    // 0x276598: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276598u;
    ctx->pc = 0x27659Cu;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_27659c:
    // 0x27659c: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27659cu;
    ctx->pc = 0x2765A0u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765a0:
    // 0x2765a0: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765a0u;
    ctx->pc = 0x2765A4u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765a4:
    // 0x2765a4: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765a4u;
    ctx->pc = 0x2765A8u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765a8:
    // 0x2765a8: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765a8u;
    ctx->pc = 0x2765ACu;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765ac:
    // 0x2765ac: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765acu;
    ctx->pc = 0x2765B0u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765b0:
    // 0x2765b0: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765b0u;
    ctx->pc = 0x2765B4u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765b4:
    // 0x2765b4: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765b4u;
    ctx->pc = 0x2765B8u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765b8:
    // 0x2765b8: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765b8u;
    ctx->pc = 0x2765BCu;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765bc:
    // 0x2765bc: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765bcu;
    ctx->pc = 0x2765C0u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765c0:
    // 0x2765c0: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765c0u;
    ctx->pc = 0x2765C4u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765c4:
    // 0x2765c4: 0x24d700  .word       0x0024D700                   # sll         $k0, $a0, 28 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765c4u;
    SET_GPR_S32(ctx, 26, (int32_t)SLL32(GPR_U32(ctx, 4), 28));
label_2765c8:
    // 0x2765c8: 0x24d718  .word       0x0024D718                   # mult        $k0, $at, $a0 # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2765c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 26, (int32_t)result); }
label_2765cc:
    // 0x2765cc: 0x24d718  .word       0x0024D718                   # mult        $k0, $at, $a0 # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2765ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 26, (int32_t)result); }
label_2765d0:
    // 0x2765d0: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765d0u;
    ctx->pc = 0x2765D4u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765d4:
    // 0x2765d4: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765d4u;
    ctx->pc = 0x2765D8u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765d8:
    // 0x2765d8: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765d8u;
    ctx->pc = 0x2765DCu;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765dc:
    // 0x2765dc: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765dcu;
    ctx->pc = 0x2765E0u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765e0:
    // 0x2765e0: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765e0u;
    ctx->pc = 0x2765E4u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765e4:
    // 0x2765e4: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765e4u;
    ctx->pc = 0x2765E8u;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765e8:
    // 0x2765e8: 0x24d70c  .word       0x0024D70C                   # syscall     860 # 00240000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2765e8u;
    ctx->pc = 0x2765ECu;
runtime->handleSyscall(rdram, ctx, 0x935Cu);
label_2765ec:
    // 0x2765ec: 0x0  nop
    ctx->pc = 0x2765ecu;
    // NOP
label_2765f0:
    // 0x2765f0: 0x0  nop
    ctx->pc = 0x2765f0u;
    // NOP
label_2765f4:
    // 0x2765f4: 0x0  nop
    ctx->pc = 0x2765f4u;
    // NOP
label_2765f8:
    // 0x2765f8: 0x0  nop
    ctx->pc = 0x2765f8u;
    // NOP
label_2765fc:
    // 0x2765fc: 0x0  nop
    ctx->pc = 0x2765fcu;
    // NOP
label_276600:
    // 0x276600: 0x100000  sll         $zero, $s0, 0
    ctx->pc = 0x276600u;
    
label_276604:
    // 0x276604: 0x0  nop
    ctx->pc = 0x276604u;
    // NOP
label_276608:
    // 0x276608: 0x0  nop
    ctx->pc = 0x276608u;
    // NOP
label_27660c:
    // 0x27660c: 0x0  nop
    ctx->pc = 0x27660cu;
    // NOP
label_276610:
    // 0x276610: 0x0  nop
    ctx->pc = 0x276610u;
    // NOP
label_276614:
    // 0x276614: 0x0  nop
    ctx->pc = 0x276614u;
    // NOP
label_276618:
    // 0x276618: 0x0  nop
    ctx->pc = 0x276618u;
    // NOP
label_27661c:
    // 0x27661c: 0x0  nop
    ctx->pc = 0x27661cu;
    // NOP
label_276620:
    // 0x276620: 0x0  nop
    ctx->pc = 0x276620u;
    // NOP
label_276624:
    // 0x276624: 0x0  nop
    ctx->pc = 0x276624u;
    // NOP
label_276628:
    // 0x276628: 0x0  nop
    ctx->pc = 0x276628u;
    // NOP
label_27662c:
    // 0x27662c: 0x0  nop
    ctx->pc = 0x27662cu;
    // NOP
label_276630:
    // 0x276630: 0x0  nop
    ctx->pc = 0x276630u;
    // NOP
label_276634:
    // 0x276634: 0x0  nop
    ctx->pc = 0x276634u;
    // NOP
label_276638:
    // 0x276638: 0x0  nop
    ctx->pc = 0x276638u;
    // NOP
label_27663c:
    // 0x27663c: 0x0  nop
    ctx->pc = 0x27663cu;
    // NOP
label_276640:
    // 0x276640: 0x0  nop
    ctx->pc = 0x276640u;
    // NOP
label_276644:
    // 0x276644: 0x0  nop
    ctx->pc = 0x276644u;
    // NOP
label_276648:
    // 0x276648: 0x0  nop
    ctx->pc = 0x276648u;
    // NOP
label_27664c:
    // 0x27664c: 0x0  nop
    ctx->pc = 0x27664cu;
    // NOP
label_276650:
    // 0x276650: 0x0  nop
    ctx->pc = 0x276650u;
    // NOP
label_276654:
    // 0x276654: 0x0  nop
    ctx->pc = 0x276654u;
    // NOP
label_276658:
    // 0x276658: 0x0  nop
    ctx->pc = 0x276658u;
    // NOP
label_27665c:
    // 0x27665c: 0x0  nop
    ctx->pc = 0x27665cu;
    // NOP
label_276660:
    // 0x276660: 0x0  nop
    ctx->pc = 0x276660u;
    // NOP
label_276664:
    // 0x276664: 0x0  nop
    ctx->pc = 0x276664u;
    // NOP
label_276668:
    // 0x276668: 0x0  nop
    ctx->pc = 0x276668u;
    // NOP
label_27666c:
    // 0x27666c: 0x0  nop
    ctx->pc = 0x27666cu;
    // NOP
label_276670:
    // 0x276670: 0x0  nop
    ctx->pc = 0x276670u;
    // NOP
label_276674:
    // 0x276674: 0x0  nop
    ctx->pc = 0x276674u;
    // NOP
label_276678:
    // 0x276678: 0x0  nop
    ctx->pc = 0x276678u;
    // NOP
label_27667c:
    // 0x27667c: 0x0  nop
    ctx->pc = 0x27667cu;
    // NOP
label_276680:
    // 0x276680: 0x40c90fdb  .word       0x40C90FDB                   # ctc0        $t1, Random # 000007DB <InstrIdType: R5900_COP0>
    ctx->pc = 0x276680u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x6 at 0x276680 raw=0x40C90FDB");
label_276684:
    // 0x276684: 0x40490fdb  .word       0x40490FDB                   # cfc0        $t1, Random # 000007DB <InstrIdType: R5900_COP0>
    ctx->pc = 0x276684u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x2 at 0x276684 raw=0x40490FDB");
label_276688:
    // 0x276688: 0x3fc90fdb  .word       0x3FC90FDB                   # lui         $t1, 0xFDB # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276688u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4059 << 16));
label_27668c:
    // 0x27668c: 0x40c90fdb  .word       0x40C90FDB                   # ctc0        $t1, Random # 000007DB <InstrIdType: R5900_COP0>
    ctx->pc = 0x27668cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x6 at 0x27668C raw=0x40C90FDB");
label_276690:
    // 0x276690: 0x4016cbe4  .word       0x4016CBE4                   # mfc0        $s6, Reserved25 # 000003E4 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276690u;
    SET_GPR_S32(ctx, 22, (int32_t)ctx->cop0_perf);
label_276694:
    // 0x276694: 0x3f7ff972  .word       0x3F7FF972                   # lui         $ra, 0xF972 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276694u;
    SET_GPR_S32(ctx, 31, (int32_t)((uint32_t)63858 << 16));
label_276698:
    // 0x276698: 0xbf7ff972  cache       0x1F, -0x68E($k1)
    ctx->pc = 0x276698u;
    // CACHE instruction (ignored)
label_27669c:
    // 0x27669c: 0x3f7fff58  .word       0x3F7FFF58                   # lui         $ra, 0xFF58 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x27669cu;
    SET_GPR_S32(ctx, 31, (int32_t)((uint32_t)65368 << 16));
label_2766a0:
    // 0x2766a0: 0xbf7fff58  cache       0x1F, -0xA8($k1)
    ctx->pc = 0x2766a0u;
    // CACHE instruction (ignored)
label_2766a4:
    // 0x2766a4: 0x322bcc77  andi        $t3, $s1, 0xCC77
    ctx->pc = 0x2766a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)52343);
label_2766a8:
    // 0x2766a8: 0x3c0efa35  lui         $t6, 0xFA35
    ctx->pc = 0x2766a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)64053 << 16));
label_2766ac:
    // 0x2766ac: 0x3fc90eb0  .word       0x3FC90EB0                   # lui         $t1, 0xEB0 # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2766acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)3760 << 16));
label_2766b0:
    // 0x2766b0: 0x0  nop
    ctx->pc = 0x2766b0u;
    // NOP
label_2766b4:
    // 0x2766b4: 0x0  nop
    ctx->pc = 0x2766b4u;
    // NOP
label_2766b8:
    // 0x2766b8: 0x0  nop
    ctx->pc = 0x2766b8u;
    // NOP
label_2766bc:
    // 0x2766bc: 0x0  nop
    ctx->pc = 0x2766bcu;
    // NOP
label_2766c0:
    // 0x2766c0: 0x0  nop
    ctx->pc = 0x2766c0u;
    // NOP
label_2766c4:
    // 0x2766c4: 0x0  nop
    ctx->pc = 0x2766c4u;
    // NOP
label_2766c8:
    // 0x2766c8: 0x0  nop
    ctx->pc = 0x2766c8u;
    // NOP
label_2766cc:
    // 0x2766cc: 0x0  nop
    ctx->pc = 0x2766ccu;
    // NOP
label_2766d0:
    // 0x2766d0: 0x0  nop
    ctx->pc = 0x2766d0u;
    // NOP
label_2766d4:
    // 0x2766d4: 0x0  nop
    ctx->pc = 0x2766d4u;
    // NOP
label_2766d8:
    // 0x2766d8: 0x0  nop
    ctx->pc = 0x2766d8u;
    // NOP
label_2766dc:
    // 0x2766dc: 0x0  nop
    ctx->pc = 0x2766dcu;
    // NOP
label_2766e0:
    // 0x2766e0: 0x0  nop
    ctx->pc = 0x2766e0u;
    // NOP
label_2766e4:
    // 0x2766e4: 0x0  nop
    ctx->pc = 0x2766e4u;
    // NOP
label_2766e8:
    // 0x2766e8: 0x0  nop
    ctx->pc = 0x2766e8u;
    // NOP
label_2766ec:
    // 0x2766ec: 0x0  nop
    ctx->pc = 0x2766ecu;
    // NOP
label_2766f0:
    // 0x2766f0: 0x0  nop
    ctx->pc = 0x2766f0u;
    // NOP
label_2766f4:
    // 0x2766f4: 0x0  nop
    ctx->pc = 0x2766f4u;
    // NOP
label_2766f8:
    // 0x2766f8: 0x0  nop
    ctx->pc = 0x2766f8u;
    // NOP
label_2766fc:
    // 0x2766fc: 0x0  nop
    ctx->pc = 0x2766fcu;
    // NOP
label_276700:
    // 0x276700: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x276700u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_276704:
    // 0x276704: 0x0  nop
    ctx->pc = 0x276704u;
    // NOP
    ctx->pc = 0x276708u;
}
