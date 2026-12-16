// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80108cc8、FUN_80109a18、FUN_80109b1c，根据条件分支处理，包含循环遍历。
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
