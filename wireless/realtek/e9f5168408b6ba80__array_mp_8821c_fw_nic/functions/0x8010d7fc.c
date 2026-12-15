// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8003d822，根据条件分支处理，读写参数对象字段，使用常量 0x8003d7fc、0x6ca0、0x260。
// 名称：FUN_8010d7fc
// 地址：0x8010d7fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003d7fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010d7fc(ushort *param_1,char param_2)

{
  ushort uVar1;
  short sVar2;

  if (cRam802042fc == '\x01') {
    sVar2 = 0x6ca0;
  }
  else {
    if (cRam802042fc != '\x03') {
      uVar1 = 0x260;
      goto LAB_8003d822;
    }
    sVar2 = 0x29a0;
  }
  uVar1 = -sVar2;
LAB_8003d822:
  *param_1 = uVar1;
  if (cRam802042fc == '\x02') {
    *puRam8003e994 = 0x74;
    *param_1 = *param_1 | 0x80;
  }
  if (param_2 == '\0') {
    uVar1 = *param_1 | 0x240;
  }
  else {
    uVar1 = *param_1 & 0xfdbf;
  }
  *param_1 = uVar1;
  return;
}
