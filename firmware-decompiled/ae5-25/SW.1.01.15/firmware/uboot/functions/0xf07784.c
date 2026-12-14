// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f075ec、FUN_00f19ce4，使用字符串 "%s %s %d Error: value is NULL "，根据条件分支处理，返回处理结果。
// 名称：FUN_00f07784
// 地址：0xf07784
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f07784(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_3 == 0) {
    pcVar1 = "%s %s %d Error: value is NULL\n";
    uVar3 = 0x2d3;
  }
  else {
    iVar2 = FUN_00f075ec(param_1,param_2,param_3,param_4,param_4);
    if (iVar2 != 0) {
      return 0;
    }
    pcVar1 = "%s %s %d Error: update position failed\n";
    uVar3 = 0x2d9;
  }
  FUN_00f19ce4(pcVar1,"[vendordata]","sp_vd_write_raw",uVar3);
  return 0xffffffff;
}
