// 功能：功能未能确认。读取 0x8003e420 的字，写入 v1+0x0 指向的字，按 v0 是否为零选择路径，经 0x802074b4 回调。
// 名称：FUN_801066a4
// 地址：0x801066a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800366a4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801066a4(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_10 [8];

  uVar1 = uRam8003e310;
  *puRam8003e420 = *puRam8003e420 | uRam8003e310;
  iVar2 = (*pcRam802074b4)(0x41d,0x10,0,5000,auStack_10);
  if (iVar2 == 0) {
    *puRam8003e36c = *puRam8003e36c | uVar1;
  }
  return;
}
