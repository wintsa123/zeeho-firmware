// 功能：按标识选择发送项并设置单流发送参数。
// 名称：FUN_80050694
// 地址：0x80050694
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050694(undefined1 *param_1)

{
  uRam8020725b = param_1[1];
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x80201d58,*param_1,uRam8020725b);
  }
  return;
}
