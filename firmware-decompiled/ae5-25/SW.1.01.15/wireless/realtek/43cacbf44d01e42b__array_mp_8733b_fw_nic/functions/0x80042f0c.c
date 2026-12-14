// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80042a6c，操作全局量 LAB_800434ce、LAB_800432f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_80042f0c
// 地址：0x80042f0c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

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

  puVar4 = puRam8020178c;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      uRam80206efc = *puRam80201734 & uRam80201738;
      uRam80206f00 = *puRam8020173c & uRam80201740;
      uRam80206f08 = *puRam80201744 & 0x1f;
      *puRam80201748 = *puRam80201748 | uRam8020141c;
      puVar4 = (uint *)0x80206f10;
      iVar6 = 3;
      do {
        puVar1 = puRam80201748;
        *puRam80201748 = iVar6 << 0xb | *puRam80201748 & uRam8020174c;
        iVar6 = iVar6 + 6;
        *puVar4 = *puVar1 & 0xffffffc0;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0x45);
      uRam80206f3c = *puRam80201750 & uRam80201418;
      uRam80206f40 = *puRam80201754 & uRam80201418;
      uRam80206f44 = *puRam80201754 & uRam80201758;
      uRam80206f48 = *puRam80201754 & 0x1c00;
      uRam80206ed7 = *puRam802014a4;
      uRam80206edc = *puRam802014b8;
      uRam80206ee0 = *puRam8020158c;
      uRam80206ee4 = *puRam802014c8;
      uRam80206ee8 = *puRam802015a8;
      uRam80206f54 = *puRam8020175c & 0x3f00;
      uRam80206f58 = *puRam80201760 & 0x3f0;
      uRam80206f60 = *puRam80201764 & uRam80201768;
      uRam80206f64 = *puRam80201764 & 0xf000;
    }
    else {
      uRam80206f0c = *puRam8020176c & uRam80201740;
      uRam80206ed7 = *puRam802014a4;
      uRam80206eec = *puRam802014bc;
      uRam80206ef0 = *puRam80201588;
      uRam80206ef4 = *puRam802014cc;
      uRam80206ef8 = *puRam802015a4;
      uRam80206f5c = *puRam80201770 & 0x3f0;
      uRam80206f68 = *puRam80201774 & 0xf000;
    }
    *puRam802015e0 = *puRam802015e0 & uRam802015e4 | uRam802015e8;
    puVar2 = puRam8020177c;
    uRam80206f6c = *puRam80201778;
    *puRam8020177c = uRam80201780;
    puVar3 = puRam80201784;
    uRam80206f70 = *puRam80201784;
    *puVar2 = uRam80201788;
    uRam80206f74 = *puVar3;
    goto LAB_800434ce;
  }
  if (param_2 == '\0') {
    *puRam8020178c = *puRam8020178c & 0xfffffdff;
    *puVar4 = uRam80206efc >> 0xf | *puVar4 & 0xffffffe0;
    *puRam80201790 = *puRam80201790 | 4;
    *puRam8020173c = *puRam8020173c & uRam80201794 | uRam80206f00;
    iVar6 = 3;
    *puRam80201748 = *puRam80201748 | uRam8020141c;
    *puRam80201798 = *puRam80201798 | 0x8000;
    puVar4 = (uint *)0x80206f10;
    do {
      puVar1 = puRam80201748;
      *puRam80201748 = iVar6 << 0xb | *puRam80201748 & uRam8020174c;
      iVar6 = iVar6 + 6;
      uVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      *puRam8020179c = *puRam8020179c & 0xffffffc0 | uVar8;
      uVar8 = uRam802017a0;
    } while (iVar6 != 0x45);
    *puVar1 = *puVar1 & uRam802017a0;
    *puRam80201798 = *puRam80201798 & 0xffff7fff;
    puVar4 = puRam802017a4;
    *puRam802017a4 = *puRam802017a4 | 0x1000;
    *puVar4 = *puVar4 & uVar8;
    uVar8 = uRam802017a8;
    *puVar4 = *puVar4 & uRam802017a8;
    if ((*puRam802017ac & 0x30) == 0x20) {
      uVar7 = *puRam802017b0;
      uVar5 = uRam80206f08 << 0xe;
LAB_800432f6:
      *puRam802017b0 = uVar5 | uVar7 & uVar8;
    }
    else if ((*puRam802017ac & 0x30) == 0x10) {
      uVar7 = *puRam802017b0;
      uVar5 = uRam80206f08 << 9;
      uVar8 = 0xffffc1ff;
      goto LAB_800432f6;
    }
    uVar8 = uRam802017b4;
    puVar4 = puRam80201750;
    *puRam80201750 = *puRam80201750 & uRam802017b4 | uRam80206f3c;
    *puVar4 = *puVar4 | 0x4000;
    puVar4 = puRam80201754;
    *puRam80201754 = *puRam80201754 & uVar8 | uRam80206f40;
    *puVar4 = *puVar4 & uRam802017b8 | uRam80206f44;
    *puVar4 = *puVar4 & 0xffffe3ff | uRam80206f48;
    *puRam80201798 = 8;
    *puRam802017bc = 1;
    *puRam8020179c = uRam80206f54 >> 5 | 0x4004;
    *puRam802017c0 = 0;
    *puRam80201760 = *puRam80201760 & 0xfffffc0f | uRam80206f58;
    puVar4 = puRam80201764;
    *puRam80201764 = *puRam80201764 & uRam802017c4 | uRam80206f60;
    *puVar4 = *puVar4 & 0xffff0fff | uRam80206f64;
  }
  else {
    *puRam802017c8 = *puRam802017c8 | 4;
    *puRam8020176c = *puRam8020176c & uRam80201794 | uRam80206f0c;
    *puRam80201770 = *puRam80201770 & 0xfffffc0f | uRam80206f5c;
    *puRam80201774 = *puRam80201774 & 0xffff0fff | uRam80206f68;
  }
  *puRam802015e0 = *puRam802015e0 & uRam802015e4 | uRam802015e8;
  *puRam80201778 = uRam80206f6c;
  puVar2 = puRam8020177c;
  *puRam8020177c = uRam80201780;
  puVar3 = puRam80201784;
  *puRam80201784 = uRam80206f70;
  *puVar2 = uRam80201788;
  uVar8 = uRam80201414;
  *puVar3 = uRam80206f74;
  *puRam802015ec = *puRam802015ec | uVar8;
  param_1 = '\0';
LAB_800434ce:
  FUN_80042a6c(param_1,param_2,uRam80206f78);
  return;
}
