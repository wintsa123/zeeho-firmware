// 功能：功能未能确认。读取 0x802070a4 的字，写入 v0+0x0 指向的字，比较 v1 与 5。
// 名称：FUN_800464e0
// 地址：0x800464e0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800464e0(void)

{
  int iVar1;

  iVar1 = iRam802070a4;
  if (((iRam802070a4 != 0) || (iVar1 = iRam8020708c, iRam8020708c != 0)) && (iVar1 != 0)) {
    *piRam80201a00 = iVar1;
  }
  if ((bRam802051ef & 5) != 5) {
    iRam802070a4 = 0;
    iRam8020708c = 0;
  }
  return;
}
