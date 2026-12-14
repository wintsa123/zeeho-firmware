// 功能：功能未能确认。按 a2 是否为零选择路径，运算见 0x80106c74 divu zero,a0,a2。
// 名称：FUN_80106c74
// 地址：0x80106c74
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036c74。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80106c74(uint param_1,int param_2,uint param_3)

{
  uint in_hi;

  if (param_3 == 0) {
    trap(7);
  }
  else {
    in_hi = param_1 % param_3;
  }
  return param_3 - in_hi & -(uint)(param_3 < in_hi + param_2);
}
