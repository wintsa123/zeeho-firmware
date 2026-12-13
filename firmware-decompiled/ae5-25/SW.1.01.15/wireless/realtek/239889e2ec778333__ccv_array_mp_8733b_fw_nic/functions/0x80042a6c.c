// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80042a6c
// 地址：0x80042a6c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80042a6c(char param_1,undefined1 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    if (param_3 == 0) {
      *DAT_8020172c = 8;
      *(undefined1 *)DAT_802015f8 = 0x80;
      iVar5 = 0;
      do {
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *DAT_80201614 = uVar6 | DAT_80201730;
      } while (iVar5 != 0x20);
      iVar5 = 0;
      do {
        puVar1 = DAT_80201614;
        uVar6 = iVar5 << 1;
        iVar5 = iVar5 + 1;
        *DAT_80201614 = uVar6 | DAT_80201734;
      } while (iVar5 != 0x20);
      *puVar1 = 0;
      *DAT_802015dc = *DAT_802015dc | DAT_80201724;
      *DAT_80201728 = DAT_80201738;
    }
    else {
      *DAT_802015e8 = *DAT_802015e8 & DAT_802015ec | DAT_802015f0;
      *DAT_802015f4 = *DAT_802015f4 | DAT_8020141c;
      puVar2 = DAT_802015f8;
      *DAT_802015f8 = *DAT_802015f8 | 0x80;
      *DAT_802015fc = DAT_80201600;
      *DAT_80201604 = DAT_80201608;
      *DAT_802015e4 = _DAT_80207024;
      puVar1 = DAT_802015dc;
      *DAT_802015dc = *DAT_802015dc | _DAT_80207028;
      *DAT_8020160c = DAT_80201610;
      uVar6 = DAT_80201618;
      puVar3 = DAT_80201614;
      *DAT_80201614 = 0;
      *puVar3 = uVar6;
      *puVar3 = DAT_8020161c;
      *puVar3 = DAT_80201620;
      *puVar3 = DAT_80201624;
      *puVar3 = DAT_80201628;
      *puVar3 = DAT_8020162c;
      *puVar3 = DAT_80201630;
      *puVar3 = DAT_80201634;
      *puVar3 = DAT_80201638;
      *puVar3 = DAT_8020163c;
      *puVar3 = DAT_80201640;
      *puVar3 = DAT_80201644;
      *puVar3 = DAT_80201648;
      *puVar3 = DAT_8020164c;
      *puVar3 = DAT_80201650;
      *puVar3 = DAT_80201654;
      *puVar3 = DAT_80201658;
      *puVar3 = DAT_8020165c;
      *puVar3 = DAT_80201660;
      *puVar3 = DAT_80201664;
      *puVar3 = DAT_80201668;
      *puVar3 = DAT_8020166c;
      *puVar3 = DAT_80201670;
      *puVar3 = DAT_80201674;
      *puVar3 = DAT_80201678;
      *puVar3 = DAT_8020167c;
      *puVar3 = DAT_80201680;
      *puVar3 = DAT_80201684;
      *puVar3 = DAT_80201688;
      *puVar3 = DAT_8020168c;
      *puVar3 = DAT_80201690;
      *puVar3 = DAT_80201694;
      *puVar3 = DAT_80201698;
      *puVar3 = DAT_8020169c;
      *puVar3 = DAT_802016a0;
      *puVar3 = DAT_802016a4;
      *puVar3 = DAT_802016a8;
      *puVar3 = DAT_802016ac;
      *puVar3 = DAT_802016b0;
      *puVar3 = DAT_802016b4;
      *puVar3 = DAT_802016b8;
      *puVar3 = DAT_802016bc;
      *puVar3 = DAT_802016c0;
      *puVar3 = DAT_802016c4;
      *puVar3 = DAT_802016c8;
      *puVar3 = DAT_802016cc;
      *puVar3 = DAT_802016d0;
      *puVar3 = DAT_802016d4;
      *puVar3 = DAT_802016d8;
      *puVar3 = DAT_802016dc;
      *puVar3 = DAT_802016e0;
      *puVar3 = DAT_802016e4;
      *puVar3 = DAT_802016e8;
      *puVar3 = DAT_802016ec;
      *puVar3 = DAT_802016f0;
      *puVar3 = DAT_802016f4;
      *puVar3 = DAT_802016f8;
      *puVar3 = DAT_802016fc;
      *puVar3 = DAT_80201700;
      *puVar3 = DAT_80201704;
      *puVar3 = DAT_80201708;
      *puVar3 = DAT_8020170c;
      *puVar3 = DAT_80201710;
      *puVar3 = DAT_80201714;
      *puVar3 = 0;
      *DAT_80201718 = DAT_8020171c;
      puVar4 = DAT_80201720;
      *DAT_80201720 = 1;
      *puVar4 = 0;
      *puVar1 = *puVar1 | DAT_80201724;
      *DAT_80201728 = _DAT_80206f98;
      *DAT_802015d8 = _DAT_80206f9c;
      uVar6 = FUN_8004dd9c(param_2);
      *puVar2 = uVar6 & 0xffffff7f;
    }
  }
  else if (param_3 != 0) {
    *DAT_802015d0 = 0x53;
    puVar1 = DAT_802015dc;
    _DAT_80206f98 = *DAT_802015d4;
    _DAT_80206f9c = *DAT_802015d8;
    _DAT_80206fa0 = *DAT_802015dc & DAT_802015e0;
    iVar5 = FUN_8004de8c();
    _DAT_80207024 = **(undefined4 **)(iVar5 + 0x15e4);
    _DAT_80207028 = *puVar1 & DAT_80201540;
  }
                    /* WARNING: Could not recover jumptable at 0x80042f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
