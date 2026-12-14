// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80042a6c，操作全局量 LAB_800434ce、LAB_800432f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_80042f0c
// 地址：0x80042f0c
// 组件：ccv_array_mp_8733b_fw_nic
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

  puVar4 = puRam80201794;
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      uRam80206f14 = *puRam8020173c & uRam80201740;
      uRam80206f18 = *puRam80201744 & uRam80201748;
      uRam80206f20 = *puRam8020174c & 0x1f;
      *puRam80201750 = *puRam80201750 | uRam80201424;
      puVar4 = (uint *)0x80206f28;
      iVar6 = 3;
      do {
        puVar1 = puRam80201750;
        *puRam80201750 = iVar6 << 0xb | *puRam80201750 & uRam80201754;
        iVar6 = iVar6 + 6;
        *puVar4 = *puVar1 & 0xffffffc0;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0x45);
      uRam80206f54 = *puRam80201758 & uRam80201420;
      uRam80206f58 = *puRam8020175c & uRam80201420;
      uRam80206f5c = *puRam8020175c & uRam80201760;
      uRam80206f60 = *puRam8020175c & 0x1c00;
      uRam80206eef = *puRam802014ac;
      uRam80206ef4 = *puRam802014c0;
      uRam80206ef8 = *puRam80201594;
      uRam80206efc = *puRam802014d0;
      uRam80206f00 = *puRam802015b0;
      uRam80206f6c = *puRam80201764 & 0x3f00;
      uRam80206f70 = *puRam80201768 & 0x3f0;
      uRam80206f78 = *puRam8020176c & uRam80201770;
      uRam80206f7c = *puRam8020176c & 0xf000;
    }
    else {
      uRam80206f24 = *puRam80201774 & uRam80201748;
      uRam80206eef = *puRam802014ac;
      uRam80206f04 = *puRam802014c4;
      uRam80206f08 = *puRam80201590;
      uRam80206f0c = *puRam802014d4;
      uRam80206f10 = *puRam802015ac;
      uRam80206f74 = *puRam80201778 & 0x3f0;
      uRam80206f80 = *puRam8020177c & 0xf000;
    }
    *puRam802015e8 = *puRam802015e8 & uRam802015ec | uRam802015f0;
    puVar2 = puRam80201784;
    uRam80206f84 = *puRam80201780;
    *puRam80201784 = uRam80201788;
    puVar3 = puRam8020178c;
    uRam80206f88 = *puRam8020178c;
    *puVar2 = uRam80201790;
    uRam80206f8c = *puVar3;
    goto LAB_800434ce;
  }
  if (param_2 == '\0') {
    *puRam80201794 = *puRam80201794 & 0xfffffdff;
    *puVar4 = uRam80206f14 >> 0xf | *puVar4 & 0xffffffe0;
    *puRam80201798 = *puRam80201798 | 4;
    *puRam80201744 = *puRam80201744 & uRam8020179c | uRam80206f18;
    iVar6 = 3;
    *puRam80201750 = *puRam80201750 | uRam80201424;
    *puRam802017a0 = *puRam802017a0 | 0x8000;
    puVar4 = (uint *)0x80206f28;
    do {
      puVar1 = puRam80201750;
      *puRam80201750 = iVar6 << 0xb | *puRam80201750 & uRam80201754;
      iVar6 = iVar6 + 6;
      uVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      *puRam802017a4 = *puRam802017a4 & 0xffffffc0 | uVar8;
      uVar8 = uRam802017a8;
    } while (iVar6 != 0x45);
    *puVar1 = *puVar1 & uRam802017a8;
    *puRam802017a0 = *puRam802017a0 & 0xffff7fff;
    puVar4 = puRam802017ac;
    *puRam802017ac = *puRam802017ac | 0x1000;
    *puVar4 = *puVar4 & uVar8;
    uVar8 = uRam802017b0;
    *puVar4 = *puVar4 & uRam802017b0;
    if ((*puRam802017b4 & 0x30) == 0x20) {
      uVar7 = *puRam802017b8;
      uVar5 = uRam80206f20 << 0xe;
LAB_800432f6:
      *puRam802017b8 = uVar5 | uVar7 & uVar8;
    }
    else if ((*puRam802017b4 & 0x30) == 0x10) {
      uVar7 = *puRam802017b8;
      uVar5 = uRam80206f20 << 9;
      uVar8 = 0xffffc1ff;
      goto LAB_800432f6;
    }
    uVar8 = uRam802017bc;
    puVar4 = puRam80201758;
    *puRam80201758 = *puRam80201758 & uRam802017bc | uRam80206f54;
    *puVar4 = *puVar4 | 0x4000;
    puVar4 = puRam8020175c;
    *puRam8020175c = *puRam8020175c & uVar8 | uRam80206f58;
    *puVar4 = *puVar4 & uRam802017c0 | uRam80206f5c;
    *puVar4 = *puVar4 & 0xffffe3ff | uRam80206f60;
    *puRam802017a0 = 8;
    *puRam802017c4 = 1;
    *puRam802017a4 = uRam80206f6c >> 5 | 0x4004;
    *puRam802017c8 = 0;
    *puRam80201768 = *puRam80201768 & 0xfffffc0f | uRam80206f70;
    puVar4 = puRam8020176c;
    *puRam8020176c = *puRam8020176c & uRam802017cc | uRam80206f78;
    *puVar4 = *puVar4 & 0xffff0fff | uRam80206f7c;
  }
  else {
    *puRam802017d0 = *puRam802017d0 | 4;
    *puRam80201774 = *puRam80201774 & uRam8020179c | uRam80206f24;
    *puRam80201778 = *puRam80201778 & 0xfffffc0f | uRam80206f74;
    *puRam8020177c = *puRam8020177c & 0xffff0fff | uRam80206f80;
  }
  *puRam802015e8 = *puRam802015e8 & uRam802015ec | uRam802015f0;
  *puRam80201780 = uRam80206f84;
  puVar2 = puRam80201784;
  *puRam80201784 = uRam80201788;
  puVar3 = puRam8020178c;
  *puRam8020178c = uRam80206f88;
  *puVar2 = uRam80201790;
  uVar8 = uRam8020141c;
  *puVar3 = uRam80206f8c;
  *puRam802015f4 = *puRam802015f4 | uVar8;
  param_1 = '\0';
LAB_800434ce:
  FUN_80042a6c(param_1,param_2,uRam80206f90);
  return;
}
