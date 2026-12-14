// 功能：功能未能确认。向 0x80206f98 写入字，向 0x80206f9c 写入字，比较 v0 与 32，调用 0x8004de8c。
// 名称：FUN_80042a6c
// 地址：0x80042a6c
// 组件：ccv_array_mp_8733b_fw_nic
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
      *puRam8020172c = 8;
      *(undefined1 *)puRam802015f8 = 0x80;
      iVar5 = 0;
      do {
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *puRam80201614 = uVar6 | uRam80201730;
      } while (iVar5 != 0x20);
      iVar5 = 0;
      do {
        puVar1 = puRam80201614;
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *puRam80201614 = uVar6 | uRam80201734;
      } while (iVar5 != 0x20);
      *puVar1 = 0;
      *puRam802015dc = *puRam802015dc | uRam80201724;
      *puRam80201728 = uRam80201738;
    }
    else {
      *puRam802015e8 = *puRam802015e8 & uRam802015ec | uRam802015f0;
      *puRam802015f4 = *puRam802015f4 | uRam8020141c;
      puVar2 = puRam802015f8;
      *puRam802015f8 = *puRam802015f8 | 0x80;
      *puRam802015fc = uRam80201600;
      *puRam80201604 = uRam80201608;
      *puRam802015e4 = uRam80207024;
      puVar1 = puRam802015dc;
      *puRam802015dc = *puRam802015dc | uRam80207028;
      *puRam8020160c = uRam80201610;
      uVar6 = uRam80201618;
      puVar3 = puRam80201614;
      *puRam80201614 = 0;
      *puVar3 = uVar6;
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
      *puVar3 = uRam80201710;
      *puVar3 = uRam80201714;
      *puVar3 = 0;
      *puRam80201718 = uRam8020171c;
      puVar4 = puRam80201720;
      *puRam80201720 = 1;
      *puVar4 = 0;
      *puVar1 = *puVar1 | uRam80201724;
      *puRam80201728 = uRam80206f98;
      *puRam802015d8 = uRam80206f9c;
      FUN_8004dd9c(param_2);
      *puVar2 = *puVar2 & 0xffffff7f;
    }
  }
  else if (param_3 != 0) {
    *puRam802015d0 = 0x53;
    puVar1 = puRam802015dc;
    uRam80206f98 = *puRam802015d4;
    uRam80206f9c = *puRam802015d8;
    uRam80206fa0 = *puRam802015dc & uRam802015e0;
    FUN_8004de8c();
    uRam80207024 = *puRam802015e4;
    uRam80207028 = *puVar1 & uRam80201540;
  }
  return;
}
