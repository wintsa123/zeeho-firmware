// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f474a4，根据条件分支处理，返回处理结果。
// 名称：FUN_00f52d78
// 地址：0xf52d78
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f52d78(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  iVar1 = FUN_00f474a4(param_1,&local_18,0x10);
  if ((((iVar1 == 0x10) && (local_18 == 0x10)) && (local_14 == 0x5941ff53)) && (local_10 == 6)) {
    bVar2 = local_c == (param_2 != 0);
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
