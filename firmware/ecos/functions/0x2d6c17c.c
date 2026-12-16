// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d6c17c
// 地址：0x2d6c17c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c17c(int param_1,uint param_2,uint *param_3)

{
  byte *pbVar1;

  if ((param_1 == 0) ||
     ((uint)((int)((uint)*(ushort *)(param_1 + 0xc) * (uint)*(byte *)(param_1 + 0xe)) >> 1) <
      param_2)) {
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + ((param_2 << 1) / (uint)*(byte *)(param_1 + 0xe)) * 3
                   );
  *param_3 = (uint)pbVar1[1] << 8 | (uint)*pbVar1 << 0x10 | (uint)pbVar1[2];
  return 0;
}
