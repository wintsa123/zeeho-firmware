// 功能：功能未能确认。读取 0x8003e864 的字，写入 v0+0x0 指向的字节。
// 名称：FUN_8010a20c
// 地址：0x8010a20c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a20c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a20c(char param_1,char param_2)

{
  char *pcVar1;

  pcVar1 = pcRam8003e864;
  *pcRam8003e864 = param_1 << 5;
  *pcVar1 = param_2;
  return;
}
