// 功能：功能未能确认。读取 0x80201a04 的字，写入 v1+0x0 指向的字节，按 v1 是否为零选择路径。
// 名称：FUN_800561d0
// 地址：0x800561d0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800561d0(void)

{
  *pbRam80201a04 = *pbRam80201a04 & 0xfc;
  *puRam80201a08 = 0xd;
  if (iRam802046b8 != 0) {
    *piRam80201a00 = iRam802046b8;
    iRam802046b8 = 0;
  }
  return;
}
