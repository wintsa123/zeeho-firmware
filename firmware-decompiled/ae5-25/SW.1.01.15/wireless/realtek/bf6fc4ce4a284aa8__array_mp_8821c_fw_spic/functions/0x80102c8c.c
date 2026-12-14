// 功能：保留目标指针并把长度限制为低八位，调用 0x80102b0c 正序复制字节，返回原目标指针。
// 名称：FUN_80102c8c
// 地址：0x80102c8c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032c8c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80102c8c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_80102b0c(param_1,param_2,param_3);
  return param_1;
}
