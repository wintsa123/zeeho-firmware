// 功能：功能未能确认。读写 0x80200254 的字，按 v0 是否为零选择路径，调用 0x80102f18。
// 名称：FUN_80102f94
// 地址：0x80102f94
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032f94。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102f94(void)

{
  int iVar1;

  *puRam800371f8 = 0x80032f95;
  if ((bRam80100ec3 != bRam80100ec2) && ((*puRam80037390 & uRam800372f4) == 0)) {
    iVar1 = FUN_80102f18((uint)bRam80100ec2 * 0xe8 + -0x7fefffbe);
    if (iVar1 != 0) {
      bRam80100ec2 = bRam80100ec2 + 1;
      if (bRam80100ec2 == 0x10) {
        bRam80100ec2 = 0;
      }
      if (bRam80100ec3 == bRam80100ec2) {
        bRam80100ec4 = bRam80100ec2;
        uRam80100ec5 = 0;
        return;
      }
    }
    uRam80200254 = uRam80200254 | 4;
  }
  return;
}
