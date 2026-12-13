// 功能：功能未能确认；可见对 *DAT_8020178c 执行掩码为 0xfffffdff 的按位与操作。
// 名称：FUN_80042f0c
// 地址：0x80042f0c
// 组件：array_mp_8733b_fw_nic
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

  puVar4 = DAT_8020178c;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      _DAT_80206efc = *DAT_80201734 & DAT_80201738;
      _DAT_80206f00 = *DAT_8020173c & DAT_80201740;
      _DAT_80206f08 = *DAT_80201744 & 0x1f;
      *DAT_80201748 = *DAT_80201748 | DAT_8020141c;
      puVar4 = (uint *)&DAT_80206f10;
      iVar6 = 3;
      do {
        puVar1 = DAT_80201748;
        *DAT_80201748 = iVar6 << 0xb | *DAT_80201748 & DAT_8020174c;
        iVar6 = iVar6 + 6;
        *puVar4 = *puVar1 & 0xffffffc0;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0x45);
      _DAT_80206f3c = *DAT_80201750 & DAT_80201418;
      _DAT_80206f40 = *DAT_80201754 & DAT_80201418;
      _DAT_80206f44 = *DAT_80201754 & DAT_80201758;
      _DAT_80206f48 = *DAT_80201754 & 0x1c00;
      DAT_80206ed7 = *DAT_802014a4;
      _DAT_80206edc = *DAT_802014b8;
      _DAT_80206ee0 = *DAT_8020158c;
      _DAT_80206ee4 = *DAT_802014c8;
      _DAT_80206ee8 = *DAT_802015a8;
      _DAT_80206f54 = *DAT_8020175c & 0x3f00;
      _DAT_80206f58 = *DAT_80201760 & 0x3f0;
      _DAT_80206f60 = *DAT_80201764 & DAT_80201768;
      _DAT_80206f64 = *DAT_80201764 & 0xf000;
    }
    else {
      _DAT_80206f0c = *DAT_8020176c & DAT_80201740;
      DAT_80206ed7 = *DAT_802014a4;
      _DAT_80206eec = *DAT_802014bc;
      _DAT_80206ef0 = *DAT_80201588;
      _DAT_80206ef4 = *DAT_802014cc;
      _DAT_80206ef8 = *DAT_802015a4;
      _DAT_80206f5c = *DAT_80201770 & 0x3f0;
      _DAT_80206f68 = *DAT_80201774 & 0xf000;
    }
    *DAT_802015e0 = *DAT_802015e0 & DAT_802015e4 | DAT_802015e8;
    puVar2 = DAT_8020177c;
    _DAT_80206f6c = *DAT_80201778;
    *DAT_8020177c = DAT_80201780;
    puVar3 = DAT_80201784;
    _DAT_80206f70 = *DAT_80201784;
    *puVar2 = DAT_80201788;
    _DAT_80206f74 = *puVar3;
    goto LAB_800434ce;
  }
  if (param_2 == '\0') {
    *DAT_8020178c = *DAT_8020178c & 0xfffffdff;
    *puVar4 = _DAT_80206efc >> 0xf | *puVar4 & 0xffffffe0;
    *DAT_80201790 = *DAT_80201790 | 4;
    *DAT_8020173c = *DAT_8020173c & DAT_80201794 | _DAT_80206f00;
    iVar6 = 3;
    *DAT_80201748 = *DAT_80201748 | DAT_8020141c;
    *DAT_80201798 = *DAT_80201798 | 0x8000;
    puVar4 = (uint *)&DAT_80206f10;
    do {
      puVar1 = DAT_80201748;
      *DAT_80201748 = iVar6 << 0xb | *DAT_80201748 & DAT_8020174c;
      iVar6 = iVar6 + 6;
      uVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      *DAT_8020179c = *DAT_8020179c & 0xffffffc0 | uVar8;
      uVar8 = DAT_802017a0;
    } while (iVar6 != 0x45);
    *puVar1 = *puVar1 & DAT_802017a0;
    *DAT_80201798 = *DAT_80201798 & 0xffff7fff;
    puVar4 = DAT_802017a4;
    *DAT_802017a4 = *DAT_802017a4 | 0x1000;
    *puVar4 = *puVar4 & uVar8;
    uVar8 = DAT_802017a8;
    *puVar4 = *puVar4 & DAT_802017a8;
    if ((*DAT_802017ac & 0x30) == 0x20) {
      uVar7 = *DAT_802017b0;
      uVar5 = _DAT_80206f08 << 0xe;
LAB_800432f6:
      *DAT_802017b0 = uVar5 | uVar7 & uVar8;
    }
    else if ((*DAT_802017ac & 0x30) == 0x10) {
      uVar7 = *DAT_802017b0;
      uVar5 = _DAT_80206f08 << 9;
      uVar8 = 0xffffc1ff;
      goto LAB_800432f6;
    }
    uVar8 = DAT_802017b4;
    puVar4 = DAT_80201750;
    *DAT_80201750 = *DAT_80201750 & DAT_802017b4 | _DAT_80206f3c;
    *puVar4 = *puVar4 | 0x4000;
    puVar4 = DAT_80201754;
    *DAT_80201754 = *DAT_80201754 & uVar8 | _DAT_80206f40;
    *puVar4 = *puVar4 & DAT_802017b8 | _DAT_80206f44;
    *puVar4 = *puVar4 & 0xffffe3ff | _DAT_80206f48;
    *DAT_80201798 = 8;
    *DAT_802017bc = 1;
    *DAT_8020179c = _DAT_80206f54 >> 5 | 0x4004;
    *DAT_802017c0 = 0;
    *DAT_80201760 = *DAT_80201760 & 0xfffffc0f | _DAT_80206f58;
    puVar4 = DAT_80201764;
    *DAT_80201764 = *DAT_80201764 & DAT_802017c4 | _DAT_80206f60;
    *puVar4 = *puVar4 & 0xffff0fff | _DAT_80206f64;
  }
  else {
    *DAT_802017c8 = *DAT_802017c8 | 4;
    *DAT_8020176c = *DAT_8020176c & DAT_80201794 | _DAT_80206f0c;
    *DAT_80201770 = *DAT_80201770 & 0xfffffc0f | _DAT_80206f5c;
    *DAT_80201774 = *DAT_80201774 & 0xffff0fff | _DAT_80206f68;
  }
  *DAT_802015e0 = *DAT_802015e0 & DAT_802015e4 | DAT_802015e8;
  *DAT_80201778 = _DAT_80206f6c;
  puVar2 = DAT_8020177c;
  *DAT_8020177c = DAT_80201780;
  puVar3 = DAT_80201784;
  *DAT_80201784 = _DAT_80206f70;
  *puVar2 = DAT_80201788;
  uVar8 = DAT_80201414;
  *puVar3 = _DAT_80206f74;
  *DAT_802015ec = *DAT_802015ec | uVar8;
  param_1 = '\0';
LAB_800434ce:
  FUN_80042a6c(param_1,param_2,_DAT_80206f78,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
