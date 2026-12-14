// 功能：功能未能确认。按顺序调用 0x80054e64、0x80054e64、0x80054e64，随后返回。
// 名称：FUN_80054ed8
// 地址：0x80054ed8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054ed8(void)

{
  undefined4 uVar1;

  uVar1 = uRam80201424;
  FUN_80054e64(0x80207230,0,0xbc,uRam80201424,0);
  FUN_80054e64(0x80207230,0,0xbc,uVar1,1);
  FUN_80054e64(0x80207230,0,0xbc,uVar1,0);
  return;
}
