// 功能：功能未能确认。读取 0x8003e34c 的字，写入 v0+0x0 指向的字节，经 0x802074d0 回调。
// 名称：FUN_80034320
// 地址：0x80034320
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104320。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034320(void)

{
  *puRam8003e34c = 0x7f;
  *puRam8003e2ec = 0x14;
  *puRam8003e2f0 = 0x10;
  *pbRam8003e4ac = *pbRam8003e4ac | 1;
  (*pcRam802074d0)(0x90c,0x8000,1);
  (*pcRam802074d0)(0xc94,1,1);
  (*pcRam802074d0)(0xc94,0xc00,1);
  (*pcRam802074d0)(0xc00,0xffffffff,4);
  (*pcRam802074d0)(0xb00,0x100,0);
  (*pcRam802074d0)(0x808,uRam8003e30c,0);
  (*pcRam802074d0)(0x838,0xe,7);
  return;
}
