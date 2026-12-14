// 功能：功能未能确认。向 0x802046d0 写入字，运算见 0x80046484 lbu a1,0(a0)。
// 名称：FUN_80046468
// 地址：0x80046468
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046468(void)

{
  undefined4 *puVar1;

  puVar1 = puRam80201a08;
  uRam802046d0 = *puRam80201a08;
  *pbRam80201a0c = *pbRam80201a0c & 0xfc;
  *puRam80201a10 = 0xd;
  *puVar1 = uRam80201a14;
  return;
}
