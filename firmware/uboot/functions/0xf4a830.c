// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5305c，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4a830
// 地址：0xf4a830
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f4a830(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_00f5305c();
  return *(int *)(param_1 + 0xc) * (iVar2 + iVar1) + param_2 < *(int *)(param_1 + 0xd4c);
}
