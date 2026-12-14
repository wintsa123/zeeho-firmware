// 功能：功能未能确认。向 0x80205158 写入字，向 0x80205160 写入字。
// 名称：FUN_8004ce74
// 地址：0x8004ce74
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ce74(void)

{
  undefined4 uVar1;

  uVar1 = uRam80201b80;
  uRam80205158 = uRam80201b7c;
  uRam8020515c = uRam80201b80;
  uRam80205160 = 0xffff03ff;
  *puRam80201468 = uRam80201b7c;
  *puRam8020146c = uVar1;
  *puRam80201470 = 0xffff03ff;
  return;
}
