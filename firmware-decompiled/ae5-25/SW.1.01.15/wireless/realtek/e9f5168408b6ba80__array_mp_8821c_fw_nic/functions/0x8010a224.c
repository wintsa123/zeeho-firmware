// 功能：功能未能确认。读取 0x8003e864 的字，写入 v1+0x0 指向的字节。
// 名称：FUN_8010a224
// 地址：0x8010a224
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a224。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
char FUN_8010a224(char param_1)

{
  char *pcVar1;

  pcVar1 = pcRam8003e864;
  *pcRam8003e864 = param_1 << 5;
  return *pcVar1;
}
