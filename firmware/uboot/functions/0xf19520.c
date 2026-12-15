// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19778，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f19520
// 地址：0xf19520
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f19520(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (byte *)0x0) {
    while( true ) {
      bVar1 = *param_1;
      uVar2 = FUN_00f19778(param_2);
      iVar4 = param_2 + 1;
      if (bVar1 != uVar2) break;
      if (*param_1 == 0x3d) {
        return iVar4;
      }
      param_2 = iVar4;
      param_1 = param_1 + 1;
    }
    if ((*param_1 == 0) && (iVar3 = FUN_00f19778(param_2), iVar3 == 0x3d)) {
      return iVar4;
    }
  }
  return -1;
}
