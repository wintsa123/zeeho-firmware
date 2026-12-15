// 功能：调用所选文件系统 +0x14 的读取回调，按返回值和请求长度判断是否记录读取失败，随后清理状态。
// 名称：FUN_00f410d4
// 地址：0xf410d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f410d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_4;
  iVar1 = FUN_00f40f64(*DAT_00f4114c);
  uVar2 = (**(code **)(iVar1 + 0x14))(param_1,param_2,param_3,param_4,uVar3);
  uVar3 = ~uVar2 >> 0x1f;
  if (param_4 == 0) {
    uVar3 = 0;
  }
  if ((uVar3 != 0) && (uVar2 != param_4)) {
    uVar2 = 0xffffffff;
    FUN_00f19ce4(DAT_00f41150,param_1);
  }
  FUN_00f40f84();
  return uVar2;
}
