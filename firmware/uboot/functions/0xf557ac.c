// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f083a8、FUN_00f55358、FUN_00f55718，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f557ac
// 地址：0xf557ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f557ac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  iVar2 = 0;
  FUN_00f57fa0(auStack_30,0,0x10);
  while( true ) {
    iVar1 = iVar2 * 0x10;
    iVar3 = param_2 + iVar1;
    if (iVar2 == param_4) break;
    iVar2 = iVar2 + 1;
    FUN_00f083a8(auStack_40,iVar3,0x10);
    FUN_00f55358(iVar3,param_1,auStack_50);
    FUN_00f55718(auStack_30,auStack_50,param_3 + iVar1);
    FUN_00f083a8(auStack_30,auStack_40,0x10);
  }
  return;
}
