// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80033320、0x41d。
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
