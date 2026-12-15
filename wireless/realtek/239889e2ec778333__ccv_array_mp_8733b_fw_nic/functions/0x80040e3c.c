// 功能：向六项指针表注册回调。索引达到或超过 6 时只递增越界计数器。
// 名称：FUN_80040e3c
// 地址：0x80040e3c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040e3c(uint param_1,undefined4 param_2)

{
  if (param_1 < 6) {
    *(undefined4 *)(param_1 * 4 + -0x7fdfd300) = param_2;
    return;
  }
  iRam80202d40 = iRam80202d40 + 1;
  return;
}
