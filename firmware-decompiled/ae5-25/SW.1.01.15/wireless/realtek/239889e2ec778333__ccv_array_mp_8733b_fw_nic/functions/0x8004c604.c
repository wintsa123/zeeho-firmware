// 功能：依次更新 7 个字段，首项 0x80200930 取值 0x80045fd5，末项 0x80200948 取值 0x80045f21。
// 名称：FUN_8004c604
// 地址：0x8004c604
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c604(void)

{
  uRam80200930 = 0x80045fd5;
  uRam80200934 = 0x80045fc5;
  uRam80200938 = 0x80045fb5;
  uRam8020093c = 0x80045fa5;
  uRam80200940 = 0x80045f95;
  uRam80200944 = 0x80045f85;
  uRam80200948 = 0x80045f21;
  return;
}
