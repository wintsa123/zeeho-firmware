// 功能：将第二参数的低字节重复写入首参数指向的区域，按第三参数计数递减至零，返回 0。
// 名称：FUN_80102af8
// 地址：0x80102af8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032af8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80102af8(undefined1 *param_1,undefined1 param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return 0;
}
