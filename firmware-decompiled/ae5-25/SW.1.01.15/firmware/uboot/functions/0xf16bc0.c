// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f169c0、FUN_00f5825c、FUN_00f16a0c、FUN_00f16a58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f16bc0
// 地址：0xf16bc0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f16bc0(undefined4 param_1,int param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  ushort local_80;
  ushort local_7e;

  iVar2 = 5;
  param_2 = param_2 + 1;
  while( true ) {
    FUN_00f169c0(param_1,param_2,4);
    FUN_00f5825c(200);
    iVar1 = FUN_00f16a0c(param_1,param_2,&local_80);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if ((local_7e & 1) != 0) {
      return 0xffffffff;
    }
    if ((local_80 & 1) == 0) {
      return 0xffffffff;
    }
    if ((local_80 & 2) != 0) break;
    FUN_00f5825c(200);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  FUN_00f16a58(param_1,param_2,0x14);
  *param_3 = local_80;
  return local_7e & 1;
}
