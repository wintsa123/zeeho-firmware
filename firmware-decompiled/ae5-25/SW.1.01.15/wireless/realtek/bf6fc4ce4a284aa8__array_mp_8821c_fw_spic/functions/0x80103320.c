// 功能：功能未能确认。读取 0x80037394 的字，写入 v1+0x0 指向的字，按 v0 是否为零选择路径，经 0x802074b4 回调。
// 名称：FUN_80103320
// 地址：0x80103320
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033320。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103320(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_10 [8];

  uVar1 = uRam8003727c;
  *puRam80037394 = *puRam80037394 | uRam8003727c;
  iVar2 = (*pcRam802074b4)(0x41d,0x10,0,5000,auStack_10);
  if (iVar2 == 0) {
    *puRam80037268 = *puRam80037268 | uVar1;
  }
  return;
}
