// 功能：功能未能确认。读取 0x80201814 的字，写入 a1+0x0 指向的字节，比较 a0 与 1。
// 名称：FUN_80045120
// 地址：0x80045120
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045120(char param_1,int param_2)

{
  if (param_1 == '\x01') {
    *(byte *)(param_2 + iRam80201814) = *(byte *)(param_2 + iRam80201814) | 0x10;
    return;
  }
  if (param_1 == '\0') {
    *(byte *)(param_2 + iRam80201814) = *(byte *)(param_2 + iRam80201814) & 0xef;
  }
  return;
}
