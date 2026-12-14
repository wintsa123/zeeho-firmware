// 功能：功能未能确认。读取 0x802070bc 的字，写入 v0+0x0 指向的字，比较 v1 与 5。
// 名称：FUN_800464e0
// 地址：0x800464e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800464e0(void)

{
  int iVar1;

  iVar1 = iRam802070bc;
  if (((iRam802070bc != 0) || (iVar1 = iRam802070a4, iRam802070a4 != 0)) && (iVar1 != 0)) {
    *piRam80201a08 = iVar1;
  }
  if ((bRam80205207 & 5) != 5) {
    iRam802070bc = 0;
    iRam802070a4 = 0;
  }
  return;
}
