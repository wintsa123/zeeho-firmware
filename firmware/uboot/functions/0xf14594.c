// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58b4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f14594
// 地址：0xf14594
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f14594(char *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  if (*param_1 != '*') {
    uVar2 = FUN_00f58b4c(param_1,0,0x10);
    return uVar2;
  }
  puVar1 = (uint *)FUN_00f58b4c(param_1 + 1,0,0x10);
  if (param_2 == 1) {
    return (uint)(byte)*puVar1;
  }
  if (param_2 == 2) {
    return (uint)(ushort)*puVar1;
  }
  return *puVar1;
}
