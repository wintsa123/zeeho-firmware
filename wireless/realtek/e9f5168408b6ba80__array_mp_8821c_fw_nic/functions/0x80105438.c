// 功能：保留 a2 的长度，将填充值限制到低字节，调用 0x801052b8 填充目标缓冲区并返回 0。
// 名称：FUN_80105438
// 地址：0x80105438
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035438。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80105438(undefined1 *param_1,undefined1 param_2,int param_3)

{
  FUN_801052b8(param_1,param_2,param_3);
  return 0;
}
