// 功能：功能未能确认。读写 0x80200254 的字，按 v0 是否为零选择路径，调用 0x80102dac。
// 名称：FUN_80103270
// 地址：0x80103270
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033270。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103270(void)

{
  int iVar1;

  *puRam800371f8 = 0x80033271;
  if ((bRam80207d59 != bRam80207d58) && ((*puRam80037390 & uRam800372f4) == 0)) {
    iVar1 = FUN_80102dac((uint)bRam80207d58 * 0x10 + -0x7fdf8348);
    if (iVar1 == 0) {
      uRam80200254 = uRam80200254 | 4;
      return;
    }
    bRam80207d58 = bRam80207d58 + 1;
    if (bRam80207d59 != bRam80207d58) {
      uRam80200254 = uRam80200254 | 4;
    }
    if (bRam80207d58 == 10) {
      bRam80207d58 = 0;
    }
  }
  FUN_801033a4();
  return;
}
