// 功能：功能未能确认。读取 0x8020143c 的字，比较 v0 与 255。
// 名称：FUN_80041688
// 地址：0x80041688
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80041688(void)

{
  bool bVar1;

  bVar1 = false;
  if (*pcRam8020143c == -1) {
    bVar1 = (*pbRam80201440 & 7) == 7;
  }
  return bVar1;
}
