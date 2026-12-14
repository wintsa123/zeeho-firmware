// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f481b4、FUN_00f4874c、FUN_00f492ac、FUN_00f1a278、FUN_00f466bc，根据条件分支处理，返回处理结果。
// 名称：FUN_00f4985c
// 地址：0xf4985c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4985c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  local_c = param_2;
  if (param_1 == 0) {
    uVar1 = 0xfffffff2;
  }
  else {
    iVar2 = FUN_00f481b4(param_1);
    if (iVar2 < 0) {
      uVar1 = 0xffffffdc;
    }
    else {
      iVar2 = FUN_00f4874c(param_1,&local_c);
      if (-1 < iVar2) {
        iVar2 = local_c;
        if (local_c == 0) {
          iVar2 = param_1;
        }
        uVar1 = FUN_00f492ac(iVar2,1);
        FUN_00f1a278(local_c);
        return uVar1;
      }
      uVar1 = 0xfffffff4;
    }
  }
  FUN_00f466bc(uVar1);
  return 0xffffffff;
}
