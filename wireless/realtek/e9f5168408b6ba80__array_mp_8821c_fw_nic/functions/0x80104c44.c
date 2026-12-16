// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80034c44。
// 名称：FUN_80104c44
// 地址：0x80104c44
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034c44。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104c44(void)

{
  byte *pbVar1;

  pbVar1 = pbRam8003e430;
  if ((char)*pbRam8003e430 < '\0') {
    *pbRam8003e430 = *pbRam8003e430 & 0x7f;
    *pbVar1 = *pbVar1 | 0x40;
    *pbVar1 = *pbVar1 | 0x3f;
    *pbVar1 = *pbVar1 & 0xbf;
  }
  return;
}
