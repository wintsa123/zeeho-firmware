// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80106028、FUN_8010607c、FUN_801060d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_8010612c
// 地址：0x8010612c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003612c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_8010612c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_80106028();
  if (iVar1 != 0) {
    uVar3 = *puRam8003e6c4 & uRam8003e454;
    iVar2 = uVar3 + 1;
    *puRam8003e6c8 = (short)iVar2;
    *pbRam8003e6cc = (byte)((uint)iVar2 >> 0x10) | *pbRam8003e6cc & 0xf0;
    FUN_8010607c(*(short *)(param_1 + 0xe) + 2);
    FUN_801060d8(uVar3 + 0x19,param_1);
    *puRam8003e364 = 1;
  }
  return iVar1 != 0;
}
