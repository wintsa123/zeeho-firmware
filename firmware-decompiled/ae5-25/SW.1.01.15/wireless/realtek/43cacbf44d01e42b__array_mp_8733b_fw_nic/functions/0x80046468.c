// 功能：功能未能确认。向 0x802046b8 写入字，运算见 0x80046484 lbu a1,0(a0)。
// 名称：FUN_80046468
// 地址：0x80046468
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046468(void)

{
  undefined4 *puVar1;

  puVar1 = puRam80201a00;
  uRam802046b8 = *puRam80201a00;
  *pbRam80201a04 = *pbRam80201a04 & 0xfc;
  *puRam80201a08 = 0xd;
  *puVar1 = uRam80201a0c;
  return;
}
