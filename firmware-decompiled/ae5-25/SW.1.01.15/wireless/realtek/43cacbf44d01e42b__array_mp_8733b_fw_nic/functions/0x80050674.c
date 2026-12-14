// 功能：按标识选择发送项并设置单流发送参数。
// 名称：FUN_80050674
// 地址：0x80050674
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050674(undefined1 *param_1)

{
  uRam80207243 = param_1[1];
  if ((uRam80207228 & 0x20) != 0) {
    FUN_8005062c(0x80201d3c,*param_1,uRam80207243);
  }
  return;
}
