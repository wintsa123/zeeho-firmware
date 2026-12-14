// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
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
