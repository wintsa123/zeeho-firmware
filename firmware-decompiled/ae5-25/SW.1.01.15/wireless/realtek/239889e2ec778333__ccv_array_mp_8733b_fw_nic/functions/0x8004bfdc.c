// 功能：功能未能确认。读取 0x80201b30 的字，写入 v1+0x0 指向的字。
// 名称：FUN_8004bfdc
// 地址：0x8004bfdc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004bfdc(int param_1,uint param_2)

{
  *(uint *)(param_1 + iRam80201b30) = (param_2 & 0xff) << 0x15 | *(uint *)(param_1 + iRam80201b30);
  return;
}
