// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010612c、FUN_8010677c，根据条件分支处理。
// 名称：FUN_801065f0
// 地址：0x801065f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800365f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801065f0(void)

{
  int iVar1;

  *puRam8003e2b0 = 0x800365f1;
  if ((bRam80207d95 != bRam80207d94) && ((*puRam8003e6d0 & uRam8003e358) == 0)) {
    iVar1 = FUN_8010612c((uint)bRam80207d94 * 0x10 + -0x7fdf830c);
    if (iVar1 == 0) {
      uRam80200254 = uRam80200254 | 4;
      return;
    }
    bRam80207d94 = bRam80207d94 + 1;
    if (bRam80207d95 != bRam80207d94) {
      uRam80200254 = uRam80200254 | 4;
    }
    if (bRam80207d94 == 10) {
      bRam80207d94 = 0;
    }
  }
  FUN_8010677c();
  return;
}
