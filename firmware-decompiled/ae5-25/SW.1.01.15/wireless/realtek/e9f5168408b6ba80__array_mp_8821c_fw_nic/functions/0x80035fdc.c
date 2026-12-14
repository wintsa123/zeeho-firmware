// 功能：逐项清除 128 个 0x20 字节记录的低三位，随后执行四个本地初始化例程。
// 名称：FUN_80035fdc
// 地址：0x80035fdc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105fdc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80035fdc(void)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = 0;
  do {
    pbVar2 = (byte *)(uVar1 * 0x20 + iRam8003e58c);
    *pbVar2 = *pbVar2 & 0xf8;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 != 0x80);
  FUN_80033f30();
  FUN_80033f48();
  FUN_80039300();
  FUN_80036f54();
  return;
}
