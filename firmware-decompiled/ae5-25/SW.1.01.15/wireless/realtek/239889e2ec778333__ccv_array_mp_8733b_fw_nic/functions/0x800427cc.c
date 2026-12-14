// 功能：功能未能确认。读取 0x80206ea7 的字节，按 v0 是否为零选择路径，调用 0x800427a4。
// 名称：FUN_800427cc
// 地址：0x800427cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_800427cc(void)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_800427a4();
  bVar2 = 0;
  if (iVar1 != 0) {
    bVar2 = bRam80206ea7 & 1;
  }
  return bVar2;
}
