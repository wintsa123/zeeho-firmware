// 功能：功能未能确认。向 0x80205170 写入字，向 0x80205178 写入字。
// 名称：FUN_8004ce74
// 地址：0x8004ce74
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ce74(void)

{
  undefined4 uVar1;

  uVar1 = uRam80201b88;
  uRam80205170 = uRam80201b84;
  uRam80205174 = uRam80201b88;
  uRam80205178 = 0xffff03ff;
  *puRam80201470 = uRam80201b84;
  *puRam80201474 = uVar1;
  *puRam80201478 = 0xffff03ff;
  return;
}
