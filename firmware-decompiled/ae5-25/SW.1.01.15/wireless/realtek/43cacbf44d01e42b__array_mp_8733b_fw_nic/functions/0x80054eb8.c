// 功能：功能未能确认。按顺序调用 0x80054e44、0x80054e44、0x80054e44，随后返回。
// 名称：FUN_80054eb8
// 地址：0x80054eb8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054eb8(void)

{
  undefined4 uVar1;

  uVar1 = uRam8020141c;
  FUN_80054e44(0x80207218,0,0xbc,uRam8020141c,0);
  FUN_80054e44(0x80207218,0,0xbc,uVar1,1);
  FUN_80054e44(0x80207218,0,0xbc,uVar1,0);
  return;
}
