// 功能：功能未能确认。读取 0x80200178 的字，写入 a0+0x0 指向的字节，经 0x80200178 回调。
// 名称：FUN_80041168
// 地址：0x80041168
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041168(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  (*pcRam80200178)(param_1 + 2,param_4);
  return;
}
