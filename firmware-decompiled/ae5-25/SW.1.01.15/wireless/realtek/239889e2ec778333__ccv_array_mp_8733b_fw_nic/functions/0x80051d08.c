// 功能：功能未能确认。写入 a2+0x0 指向的字节，按比较结果决定是否转到 0x80051d2a。
// 名称：FUN_80051d08
// 地址：0x80051d08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80051d08(uint param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;

  bVar1 = *(byte *)((param_1 & 0xff) * 0x30 + -0x7fdf89e1) & 3;
  if (bVar1 < *param_3) {
    *param_3 = bVar1;
  }
  return 0;
}
