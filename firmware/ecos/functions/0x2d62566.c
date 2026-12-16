// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d61b46，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d62566
// 地址：0x2d62566
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d62566(int param_1,uint param_2)

{
  int iVar1;

  if (*(ushort *)(param_1 + 0x16) == param_2) {
    return 0;
  }
  iVar1 = FUN_ram_02d61b46(param_1,param_2,0);
  if (iVar1 < 0) {
    iVar1 = FUN_ram_02d61b46(param_1,param_2,1);
    return iVar1 >> 0x1f;
  }
  return 0;
}
