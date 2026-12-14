// 功能：功能未能确认。读写 0x80100fce 的字节，按 v0 是否为零选择路径，经 0x80207614 回调。
// 名称：FUN_80032b28
// 地址：0x80032b28
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102b28。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032b28(void)

{
  uint uVar1;

  if ((bRam802044d8 & 1) != 0) {
    bRam80100fce = bRam80100fce & 0x8f | ((bRam80100fce >> 4 & 7) + 1 & 7) << 4;
    (*pcRam80207614)();
    uVar1 = bRam802044d8 >> 1 & 0xf;
    if ((bRam80100fce >> 4 & 7) <= bRam8020453a) {
      (*pcRam802075f4)((uint)*(byte *)(uVar1 * 0x1e + -0x7fdfbb20) -
                       (*(byte *)((uVar1 + 0x7e8) * 2 + -0x7feffffd) & 0xf));
    }
  }
  return;
}
