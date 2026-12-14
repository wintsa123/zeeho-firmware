// 功能：功能未能确认。读写 0x80200254 的字，按 v1 是否为零选择路径，调用 0x80103bc8。
// 名称：FUN_80103c20
// 地址：0x80103c20
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033c20。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103c20(void)

{
  *puRam800371f8 = 0x80033c21;
  if (bRam80100041 != bRam80100040) {
    FUN_80103bc8(*(undefined1 *)((uint)bRam80100040 * 8 + -0x7ff00000),
                 (uint)bRam80100040 * 8 + -0x7fefffff);
    bRam80100040 = bRam80100040 + 1;
    if (bRam80100041 != bRam80100040) {
      uRam80200254 = uRam80200254 | 2;
    }
    if (bRam80100040 == 8) {
      bRam80100040 = 0;
    }
    FUN_80103558();
  }
  return;
}
