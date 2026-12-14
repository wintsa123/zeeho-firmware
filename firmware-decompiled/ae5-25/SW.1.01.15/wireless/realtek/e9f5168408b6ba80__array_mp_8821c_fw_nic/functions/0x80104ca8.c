// 功能：功能未能确认。读取 0x8003e438 的字，写入 v1+0x0 指向的字，按 a2 是否为零选择路径。
// 名称：FUN_80104ca8
// 地址：0x80104ca8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034ca8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104ca8(char param_1,char param_2)

{
  if (*pcRam8003e438 != '\0') {
    *puRam8003e36c = *puRam8003e36c | uRam8003e43c;
    return;
  }
  *pcRam8003e438 = param_1;
  if (param_2 != '\0') {
    *pbRam8003e440 = *pbRam8003e440 ^ 0x80;
  }
  return;
}
