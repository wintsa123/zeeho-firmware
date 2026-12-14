// 功能：功能未能确认。读取 0x8003e590 的字，写入 s0+0x0 指向的字节，按 v0 是否为零选择路径，经 0x8020724c 回调。
// 名称：FUN_80031a78
// 地址：0x80031a78
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101a78。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031a78(void)

{
  undefined1 *puVar1;

  puVar1 = puRam8003e590;
  (*pcRam8020724c)(puRam8003e590,0,0x1000);
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 0x20;
  } while (puRam8003e7a4 != puVar1);
  (*pcRam8020724c)(uRam8003e598,0,0x400);
  return;
}
