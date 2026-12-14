// 功能：功能未能确认。向 0x80206f80 写入字，向 0x80206f84 写入字，比较 v0 与 32，调用 0x8004de6c。
// 名称：FUN_80042a6c
// 地址：0x80042a6c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042a6c(char param_1,undefined1 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  if (param_1 == '\0') {
    if (param_3 == 0) {
      *puRam80201724 = 8;
      *(undefined1 *)puRam802015f0 = 0x80;
      iVar5 = 0;
      do {
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *puRam8020160c = uVar6 | uRam80201728;
      } while (iVar5 != 0x20);
      iVar5 = 0;
      do {
        puVar1 = puRam8020160c;
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *puRam8020160c = uVar6 | uRam8020172c;
      } while (iVar5 != 0x20);
      *puVar1 = 0;
      *puRam802015d4 = *puRam802015d4 | uRam8020171c;
      *puRam80201720 = uRam80201730;
    }
    else {
      *puRam802015e0 = *puRam802015e0 & uRam802015e4 | uRam802015e8;
      *puRam802015ec = *puRam802015ec | uRam80201414;
      puVar2 = puRam802015f0;
      *puRam802015f0 = *puRam802015f0 | 0x80;
      *puRam802015f4 = uRam802015f8;
      *puRam802015fc = uRam80201600;
      *puRam802015dc = uRam8020700c;
      puVar1 = puRam802015d4;
      *puRam802015d4 = *puRam802015d4 | uRam80207010;
      *puRam80201604 = uRam80201608;
      uVar6 = uRam80201610;
      puVar3 = puRam8020160c;
      *puRam8020160c = 0;
      *puVar3 = uVar6;
      *puVar3 = uRam80201614;
      *puVar3 = uRam80201618;
      *puVar3 = uRam8020161c;
      *puVar3 = uRam80201620;
      *puVar3 = uRam80201624;
      *puVar3 = uRam80201628;
      *puVar3 = uRam8020162c;
      *puVar3 = uRam80201630;
      *puVar3 = uRam80201634;
      *puVar3 = uRam80201638;
      *puVar3 = uRam8020163c;
      *puVar3 = uRam80201640;
      *puVar3 = uRam80201644;
      *puVar3 = uRam80201648;
      *puVar3 = uRam8020164c;
      *puVar3 = uRam80201650;
      *puVar3 = uRam80201654;
      *puVar3 = uRam80201658;
      *puVar3 = uRam8020165c;
      *puVar3 = uRam80201660;
      *puVar3 = uRam80201664;
      *puVar3 = uRam80201668;
      *puVar3 = uRam8020166c;
      *puVar3 = uRam80201670;
      *puVar3 = uRam80201674;
      *puVar3 = uRam80201678;
      *puVar3 = uRam8020167c;
      *puVar3 = uRam80201680;
      *puVar3 = uRam80201684;
      *puVar3 = uRam80201688;
      *puVar3 = uRam8020168c;
      *puVar3 = uRam80201690;
      *puVar3 = uRam80201694;
      *puVar3 = uRam80201698;
      *puVar3 = uRam8020169c;
      *puVar3 = uRam802016a0;
      *puVar3 = uRam802016a4;
      *puVar3 = uRam802016a8;
      *puVar3 = uRam802016ac;
      *puVar3 = uRam802016b0;
      *puVar3 = uRam802016b4;
      *puVar3 = uRam802016b8;
      *puVar3 = uRam802016bc;
      *puVar3 = uRam802016c0;
      *puVar3 = uRam802016c4;
      *puVar3 = uRam802016c8;
      *puVar3 = uRam802016cc;
      *puVar3 = uRam802016d0;
      *puVar3 = uRam802016d4;
      *puVar3 = uRam802016d8;
      *puVar3 = uRam802016dc;
      *puVar3 = uRam802016e0;
      *puVar3 = uRam802016e4;
      *puVar3 = uRam802016e8;
      *puVar3 = uRam802016ec;
      *puVar3 = uRam802016f0;
      *puVar3 = uRam802016f4;
      *puVar3 = uRam802016f8;
      *puVar3 = uRam802016fc;
      *puVar3 = uRam80201700;
      *puVar3 = uRam80201704;
      *puVar3 = uRam80201708;
      *puVar3 = uRam8020170c;
      *puVar3 = 0;
      *puRam80201710 = uRam80201714;
      puVar4 = puRam80201718;
      *puRam80201718 = 1;
      *puVar4 = 0;
      *puVar1 = *puVar1 | uRam8020171c;
      *puRam80201720 = uRam80206f80;
      *puRam802015d0 = uRam80206f84;
      FUN_8004dd7c(param_2);
      *puVar2 = *puVar2 & 0xffffff7f;
    }
  }
  else if (param_3 != 0) {
    *puRam802015c8 = 0x53;
    puVar1 = puRam802015d4;
    uRam80206f80 = *puRam802015cc;
    uRam80206f84 = *puRam802015d0;
    uRam80206f88 = *puRam802015d4 & uRam802015d8;
    FUN_8004de6c();
    uRam8020700c = *puRam802015dc;
    uRam80207010 = *puVar1 & uRam80201538;
  }
  return;
}
