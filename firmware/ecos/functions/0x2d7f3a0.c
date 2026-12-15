// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x30f、0x30c。
// 名称：FUN_ram_02d7f3a0
// 地址：0x2d7f3a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f3a0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;

  if ((param_1 == 0) || (param_1 == -1)) {
    uVar1 = 0;
    *param_2 = 0;
  }
  else {
    *param_2 = (uint)*(byte *)(param_1 + 0x30f);
    uVar1 = (uint)*(ushort *)(param_1 + 0x30c);
  }
  *param_3 = uVar1;
  return;
}
