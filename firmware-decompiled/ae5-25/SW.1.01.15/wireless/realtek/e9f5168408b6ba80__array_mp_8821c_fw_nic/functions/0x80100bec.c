// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 v1+0x0 指向的字，比较 s0 与 16，调用 0x80108cc8。
// 名称：FUN_80100bec
// 地址：0x80100bec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030bec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80100bec(void)

{
  uint uVar1;

  *puRam8003e2b0 = 0x80030bed;
  FUN_80108cc8();
  if (uRam802001fc != 0) {
    uVar1 = 0;
    do {
      if ((0x1000 << (uVar1 & 0x1f) & uRam802001fc) != 0) {
        FUN_80109a18(uVar1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x10);
    if ((uRam802001fc & 0x80) != 0) {
      FUN_80109b1c();
    }
    *puRam8003e2b0 = 0x80030bee;
  }
  return;
}
