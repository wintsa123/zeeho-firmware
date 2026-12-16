// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80037bb4、LAB_80037bea，根据条件分支处理，使用常量 0x80037ac4，返回处理结果。
// 名称：FUN_80107ac4
// 地址：0x80107ac4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037ac4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80107ac4(uint param_1,char param_2,char param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  puVar2 = puRam8003e75c;
  *puRam8003e75c = *puRam8003e75c & uRam8003e760;
  puVar1 = puRam8003e724;
  puVar4 = puRam8003e720;
  if ((param_1 & 0xff) < 8) {
    if (param_2 == -0x50) {
      if (param_3 == -0x4e) {
        uVar3 = 1 << (param_1 & 0x1f);
        *puRam8003e720 = uVar3 << 0x18 | *puRam8003e720;
        *puVar4 = ~(uVar3 << 0x10) & *puVar4;
        uVar7 = *puVar2;
LAB_80037bb4:
        uVar7 = uVar7 | uVar3;
LAB_80037bea:
        *puVar2 = uVar7;
      }
      else {
        if (param_3 != -0x4f) goto LAB_80037c44;
        uVar3 = 1 << (param_1 & 0x1f);
        *puRam8003e720 = uVar3 << 0x18 | *puRam8003e720;
        *puVar4 = ~(uVar3 << 0x10) & *puVar4;
        *puVar2 = ~uVar3 & *puVar2;
      }
    }
    else {
      if (param_2 != -0x60) {
        return 0xe1;
      }
      uVar3 = param_1;
      if (param_3 == -0x5f) {
        uVar7 = *puRam8003e720;
LAB_80037c04:
        iVar6 = 1 << (uVar3 & 0x1f);
        *puVar4 = ~(iVar6 << 0x18) & uVar7;
        uVar3 = iVar6 << 0x10 | *puVar4;
      }
      else {
        if (param_3 != -0x5e) goto LAB_80037c44;
        uVar7 = *puRam8003e720;
LAB_80037c2a:
        iVar6 = 1 << (uVar3 & 0x1f);
        *puVar4 = ~(iVar6 << 0x18) & uVar7;
        uVar3 = ~(iVar6 << 0x10) & *puVar4;
      }
      *puVar4 = uVar3;
    }
    uVar5 = 0xf0;
  }
  else {
    uVar3 = (param_1 & 0xff) - 8;
    if (7 < (uVar3 & 0xff)) {
      return 0xe0;
    }
    if (param_2 == -0x50) {
      if (param_3 == -0x4e) {
        iVar6 = 1 << (uVar3 & 0x1f);
        *puRam8003e724 = iVar6 << 0x18 | *puRam8003e724;
        *puVar1 = ~(iVar6 << 0x10) & *puVar1;
        uVar3 = *puVar2;
        uVar7 = 1 << (param_1 & 0x1f);
        goto LAB_80037bb4;
      }
      if (param_3 == -0x4f) {
        iVar6 = 1 << (uVar3 & 0x1f);
        *puRam8003e724 = iVar6 << 0x18 | *puRam8003e724;
        *puVar1 = ~(iVar6 << 0x10) & *puVar1;
        uVar7 = ~(1 << (param_1 & 0x1f)) & *puVar2;
        goto LAB_80037bea;
      }
    }
    else {
      if (param_2 != -0x60) {
        return 0xe1;
      }
      puVar4 = puRam8003e724;
      if (param_3 == -0x5f) {
        uVar7 = *puRam8003e724;
        goto LAB_80037c04;
      }
      if (param_3 == -0x5e) {
        uVar7 = *puRam8003e724;
        goto LAB_80037c2a;
      }
    }
LAB_80037c44:
    uVar5 = 0xe2;
  }
  return uVar5;
}
