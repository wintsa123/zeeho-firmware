// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80103e30，返回处理结果。
// 名称：FUN_80033e30
// 地址：0x80033e30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103e30。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80033e30(byte param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;

  if ((param_1 & 3) == 0) {
    *pbRam8003e96c = param_1;
    uVar2 = param_3 & 0xf;
    if (uVar2 != 0) {
      if ((param_3 & 1) != 0) {
        *puRam8003e970 = (char)param_2;
      }
      if ((param_3 & 2) != 0) {
        *puRam8003e974 = (char)((uint)param_2 >> 8);
      }
      if ((param_3 & 4) != 0) {
        *puRam8003e978 = (char)((uint)param_2 >> 0x10);
      }
      if (uVar2 >> 3 != 0) {
        *puRam8003e97c = (char)((uint)param_2 >> 0x18);
      }
      pbVar1 = pbRam8003e980;
      *pbRam8003e980 = (byte)uVar2 | 0x20;
      *pbVar1 = 0;
      return 1;
    }
  }
  return 0;
}
