// 功能：功能未能确认。读取 0x802074d8 的字，比较 v0 与 1，在 0x80107eec 经 v0 转交处理。
// 名称：FUN_80107ec8
// 地址：0x80107ec8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037ec8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107ec8(char param_1,undefined2 param_2)

{
  code *pcVar1;

  if (param_1 == '\x01') {
    pcVar1 = pcRam802074d8;
  }
  else {
    pcVar1 = pcRam802074dc;
  }
  (*pcVar1)(param_2);
  return;
}
