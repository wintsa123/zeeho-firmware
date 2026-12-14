// 功能：功能未能确认。读取 0x80207ee5 的字节，写入 a0+0x0 指向的字节，按 v0 是否为零选择路径，经 0x80207578 回调。
// 名称：FUN_80108f64
// 地址：0x80108f64
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038f64。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108f64(void)

{
  int iVar1;

  iVar1 = (*pcRam80207578)(uRam80207ee5);
  if ((iVar1 == 1) && ((bRam8020453c & 0x7f) != 0)) {
    *puRam8003e3bc = 0;
    *puRam8003e348 = 2;
    (*pcRam802072b0)(0x154,0,uRam802045ad);
  }
  return;
}
