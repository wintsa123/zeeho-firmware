// 功能：功能未能确认。读取 0x8003e804 的字，写入 a0+0x0 指向的字节，比较 s0 与 100，经 0x802074dc 回调。
// 名称：FUN_801088e4
// 地址：0x801088e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800388e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801088e4(short param_1)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;

  pbVar2 = pbRam8003e804;
  bVar1 = *pbRam8003e804;
  sVar3 = 0;
  *pbRam8003e804 = bVar1 & 0x8e;
  *pbVar2 = bVar1 | 0x71;
  *pbRam8003e808 = *pbRam8003e808 | 1;
  while( true ) {
    if ((*pbRam8003e808 & 1) == 0) {
      *psRam8003e408 = param_1 + 1;
      return 1;
    }
    if (sVar3 == 100) break;
    sVar3 = sVar3 + 1;
    (*pcRam802074dc)(10);
  }
  *puRam8003e36c = *puRam8003e36c | uRam8003e358;
  return 0;
}
