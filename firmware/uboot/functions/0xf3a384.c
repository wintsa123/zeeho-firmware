// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400、0xffffffff，返回处理结果。
// 名称：FUN_00f3a384
// 地址：0xf3a384
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f3a384(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa4);
  if ((*(uint *)(iVar2 + 0x58) & 0x400) == 0) {
    (**(code **)(iVar2 + 0x34))(param_1,0x70,0xffffffff,0xffffffff,param_4);
    cVar1 = (**(code **)(iVar2 + 8))(param_1);
    return (uint)~(int)cVar1 >> 0x1f;
  }
  return 0;
}
