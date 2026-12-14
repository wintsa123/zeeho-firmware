// 功能：功能未能确认。读取 0x802013dc 的字，写入 v1+0x0 指向的字节。
// 名称：FUN_80049218
// 地址：0x80049218
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049218(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;

  uVar1 = 0xff >> (8 - (param_3 & 0xff) & 0x1f);
  *(byte *)(param_1 + iRam802013dc) =
       ~(byte)(uVar1 << (param_2 & 0x1f)) & *(byte *)(param_1 + iRam802013dc) |
       (byte)((param_4 & 0xff & uVar1) << (param_2 & 0x1f));
  return;
}
