// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f56bdc、FUN_00f57ed8、FUN_00f0de34，操作全局量 DAT_00f727e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0dee0
// 地址：0xf0dee0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0dee0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_14 = 0;
  local_18 = param_1;
  FUN_00f56bdc(param_1,0,uStack_10,uStack_c,0,&local_1c,&DAT_00f727e8,0);
  if (local_1c != 0) {
    if ((param_2 == 0) || (iVar1 = FUN_00f57ed8(param_2), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_00f0de34(param_2);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = *(undefined4 *)(iVar1 + 4);
    }
    *(undefined4 *)(local_1c + 8) = uVar2;
  }
  return 0;
}
