// 功能：功能未能确认。读取 0x80100fd1 的字节，写入 a0+0x0 指向的字节，比较 a0 与 15，调用 0x8003a9fc。
// 名称：FUN_8003aac0
// 地址：0x8003aac0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010aac0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003aac0(byte param_1)

{
  byte bVar1;
  undefined4 uVar2;

  bVar1 = bRam80100fd1 & 1;
  if (param_1 < 0xf) {
    *pbRam8003e67c = *pbRam8003e67c & 0xfc;
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (0x23 < param_1) {
      *pbRam8003e67c = *pbRam8003e67c | 3;
      uVar2 = 1;
    }
  }
  if (bVar1 != 0) {
    FUN_8003a9fc(uVar2);
  }
  return;
}
