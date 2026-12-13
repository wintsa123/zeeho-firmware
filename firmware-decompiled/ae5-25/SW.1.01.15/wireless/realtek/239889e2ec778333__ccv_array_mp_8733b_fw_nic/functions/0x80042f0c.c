// 功能：功能未能确认；可见对 *DAT_80201794 执行掩码为 0xfffffdff 的按位与操作。
// 名称：FUN_80042f0c
// 地址：0x80042f0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80042f0c(char param_1,char param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_retaddr;

  puVar4 = DAT_80201794;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      _DAT_80206f14 = *DAT_8020173c & DAT_80201740;
      _DAT_80206f18 = *DAT_80201744 & DAT_80201748;
      _DAT_80206f20 = *DAT_8020174c & 0x1f;
      *DAT_80201750 = *DAT_80201750 | DAT_80201424;
      puVar4 = (uint *)&DAT_80206f28;
      iVar6 = 3;
      do {
        puVar1 = DAT_80201750;
        *DAT_80201750 = iVar6 << 0xb | *DAT_80201750 & DAT_80201754;
        iVar6 = iVar6 + 6;
        *puVar4 = *puVar1 & 0xffffffc0;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0x45);
      _DAT_80206f54 = *DAT_80201758 & DAT_80201420;
      _DAT_80206f58 = *DAT_8020175c & DAT_80201420;
      _DAT_80206f5c = *DAT_8020175c & DAT_80201760;
      _DAT_80206f60 = *DAT_8020175c & 0x1c00;
      DAT_80206eef = *DAT_802014ac;
      _DAT_80206ef4 = *DAT_802014c0;
      _DAT_80206ef8 = *DAT_80201594;
      _DAT_80206efc = *DAT_802014d0;
      _DAT_80206f00 = *DAT_802015b0;
      _DAT_80206f6c = *DAT_80201764 & 0x3f00;
      _DAT_80206f70 = *DAT_80201768 & 0x3f0;
      _DAT_80206f78 = *DAT_8020176c & DAT_80201770;
      _DAT_80206f7c = *DAT_8020176c & 0xf000;
    }
    else {
      _DAT_80206f24 = *DAT_80201774 & DAT_80201748;
      DAT_80206eef = *DAT_802014ac;
      _DAT_80206f04 = *DAT_802014c4;
      _DAT_80206f08 = *DAT_80201590;
      _DAT_80206f0c = *DAT_802014d4;
      _DAT_80206f10 = *DAT_802015ac;
      _DAT_80206f74 = *DAT_80201778 & 0x3f0;
      _DAT_80206f80 = *DAT_8020177c & 0xf000;
    }
    *DAT_802015e8 = *DAT_802015e8 & DAT_802015ec | DAT_802015f0;
    puVar2 = DAT_80201784;
    _DAT_80206f84 = *DAT_80201780;
    *DAT_80201784 = DAT_80201788;
    puVar3 = DAT_8020178c;
    _DAT_80206f88 = *DAT_8020178c;
    *puVar2 = DAT_80201790;
    _DAT_80206f8c = *puVar3;
    goto LAB_800434ce;
  }
  if (param_2 == '\0') {
    *DAT_80201794 = *DAT_80201794 & 0xfffffdff;
    *puVar4 = _DAT_80206f14 >> 0xf | *puVar4 & 0xffffffe0;
    *DAT_80201798 = *DAT_80201798 | 4;
    *DAT_80201744 = *DAT_80201744 & DAT_8020179c | _DAT_80206f18;
    iVar6 = 3;
    *DAT_80201750 = *DAT_80201750 | DAT_80201424;
    *DAT_802017a0 = *DAT_802017a0 | 0x8000;
    puVar4 = (uint *)&DAT_80206f28;
    do {
      puVar1 = DAT_80201750;
      *DAT_80201750 = iVar6 << 0xb | *DAT_80201750 & DAT_80201754;
      iVar6 = iVar6 + 6;
      uVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      *DAT_802017a4 = *DAT_802017a4 & 0xffffffc0 | uVar8;
      uVar8 = DAT_802017a8;
    } while (iVar6 != 0x45);
    *puVar1 = *puVar1 & DAT_802017a8;
    *DAT_802017a0 = *DAT_802017a0 & 0xffff7fff;
    puVar4 = DAT_802017ac;
    *DAT_802017ac = *DAT_802017ac | 0x1000;
    *puVar4 = *puVar4 & uVar8;
    uVar8 = DAT_802017b0;
    *puVar4 = *puVar4 & DAT_802017b0;
    if ((*DAT_802017b4 & 0x30) == 0x20) {
      uVar7 = *DAT_802017b8;
      uVar5 = _DAT_80206f20 << 0xe;
LAB_800432f6:
      *DAT_802017b8 = uVar5 | uVar7 & uVar8;
    }
    else if ((*DAT_802017b4 & 0x30) == 0x10) {
      uVar7 = *DAT_802017b8;
      uVar5 = _DAT_80206f20 << 9;
      uVar8 = 0xffffc1ff;
      goto LAB_800432f6;
    }
    uVar8 = DAT_802017bc;
    puVar4 = DAT_80201758;
    *DAT_80201758 = *DAT_80201758 & DAT_802017bc | _DAT_80206f54;
    *puVar4 = *puVar4 | 0x4000;
    puVar4 = DAT_8020175c;
    *DAT_8020175c = *DAT_8020175c & uVar8 | _DAT_80206f58;
    *puVar4 = *puVar4 & DAT_802017c0 | _DAT_80206f5c;
    *puVar4 = *puVar4 & 0xffffe3ff | _DAT_80206f60;
    *DAT_802017a0 = 8;
    *DAT_802017c4 = 1;
    *DAT_802017a4 = _DAT_80206f6c >> 5 | 0x4004;
    *DAT_802017c8 = 0;
    *DAT_80201768 = *DAT_80201768 & 0xfffffc0f | _DAT_80206f70;
    puVar4 = DAT_8020176c;
    *DAT_8020176c = *DAT_8020176c & DAT_802017cc | _DAT_80206f78;
    *puVar4 = *puVar4 & 0xffff0fff | _DAT_80206f7c;
  }
  else {
    *DAT_802017d0 = *DAT_802017d0 | 4;
    *DAT_80201774 = *DAT_80201774 & DAT_8020179c | _DAT_80206f24;
    *DAT_80201778 = *DAT_80201778 & 0xfffffc0f | _DAT_80206f74;
    *DAT_8020177c = *DAT_8020177c & 0xffff0fff | _DAT_80206f80;
  }
  *DAT_802015e8 = *DAT_802015e8 & DAT_802015ec | DAT_802015f0;
  *DAT_80201780 = _DAT_80206f84;
  puVar2 = DAT_80201784;
  *DAT_80201784 = DAT_80201788;
  puVar3 = DAT_8020178c;
  *DAT_8020178c = _DAT_80206f88;
  *puVar2 = DAT_80201790;
  uVar8 = DAT_8020141c;
  *puVar3 = _DAT_80206f8c;
  *DAT_802015f4 = *DAT_802015f4 | uVar8;
  param_1 = '\0';
LAB_800434ce:
  FUN_80042a6c(param_1,param_2,_DAT_80206f90,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
