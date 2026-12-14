// 功能：检查目录枚举参数并调用 0xf40fac 选择文件系统，再将路径交给 0xf41064 并把结果转换为命令状态。
// 名称：FUN_00f41494
// 地址：0xf41494
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f41494(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (2 < param_3 - 2U) {
    return 0xffffffff;
  }
  if (param_3 == 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_4 + 8);
  }
  iVar1 = FUN_00f40fac(*(undefined4 *)(param_4 + 4),uVar2,param_5,param_3 - 2U,param_4);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_3 == 4) {
    uVar2 = *(undefined4 *)(param_4 + 0xc);
  }
  else {
    uVar2 = DAT_00f414f8;
  }
  iVar1 = FUN_00f41064(uVar2);
  return (uint)(iVar1 != 0);
}
