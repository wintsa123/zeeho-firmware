// 功能：功能未能确认。向 0x80204670 写入字节，向 0x80204680 写入字节，调用 0x80047728。
// 名称：FUN_800466f0
// 地址：0x800466f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800466f0(void)

{
  uRam80204670 = 1;
  uRam80204694 = 1;
  uRam8020469c = 1;
  uRam802046a8 = 1;
  uRam80204680 = 1;
  FUN_80047728();
  FUN_80040e3c(3,0x80046f21);
  return;
}
