// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 s1+0x0 指向的字，经 0x802073c0 回调。
// 名称：FUN_801005ec
// 地址：0x801005ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800305ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801005ec(void)

{
  undefined4 *puVar1;

  puVar1 = puRam8003e2b0;
  *puRam8003e2b0 = 0x800305ed;
  (*pcRam802073c0)();
  *puVar1 = 0x800305ee;
  return;
}
