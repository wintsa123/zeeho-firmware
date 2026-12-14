// 功能：功能未能确认。读取 0x80204538 的字节，写入 v1+0x4311 指向的字节，按 v0 是否为零选择路径，调用 0x8010a7f0。
// 名称：FUN_80032e30
// 地址：0x80032e30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102e30。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032e30(void)

{
  byte bVar1;

  if ((bRam80204538 & 1) != 0) {
    if ((bRam802044d9 & 0x1f) != 0) {
      bVar1 = (bRam802044d9 & 0x1f) + 0x1f & 0x1f;
      bRam802044d9 = bRam802044d9 & 0xe0 | bVar1;
      if (bVar1 == 0) {
        FUN_8010a7f0(uRam80207620,0,0x14,1,0);
      }
    }
  }
  return;
}
