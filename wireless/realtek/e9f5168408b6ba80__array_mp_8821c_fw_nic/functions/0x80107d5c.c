// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80037da8，根据条件分支处理，使用常量 0x80037d5c，返回处理结果。
// 名称：FUN_80107d5c
// 地址：0x80107d5c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037d5c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80107d5c(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1 & 0xff;
  if (uVar2 < 8) {
    if (((int)(uint)*pbRam8003e764 >> (param_1 & 0x1f) & 1U) == 0) {
      pbVar1 = pbRam8003e768;
LAB_80037da8:
      return ((int)(uint)*pbVar1 >> (uVar2 & 0x1f) ^ 1U) & 1;
    }
  }
  else {
    uVar3 = uVar2 - 8;
    uVar2 = uVar3 & 0xff;
    if (7 < uVar2) {
      return 0xe0;
    }
    if (((int)(uint)*pbRam8003e770 >> (uVar3 & 0x1f) & 1U) == 0) {
      pbVar1 = pbRam8003e774;
      goto LAB_80037da8;
    }
  }
  return 0;
}
