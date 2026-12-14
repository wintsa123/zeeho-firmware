// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800343e0。
// 名称：FUN_801043e0
// 地址：0x801043e0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800343e0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801043e0(short param_1)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;

  pbVar2 = pbRam8003745c;
  bVar1 = *pbRam8003745c;
  sVar3 = 0;
  *pbRam8003745c = bVar1 & 0x8e;
  *pbVar2 = bVar1 | 0x71;
  *pbRam80037460 = *pbRam80037460 | 1;
  while( true ) {
    if ((*pbRam80037460 & 1) == 0) {
      *psRam80037464 = param_1 + 1;
      return 1;
    }
    if (sVar3 == 100) break;
    sVar3 = sVar3 + 1;
    (*pcRam802074dc)(10);
  }
  *puRam80037268 = *puRam80037268 | uRam800372f4;
  return 0;
}
