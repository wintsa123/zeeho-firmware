// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4ac30、FUN_00f4aa24、FUN_00f4a300，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4aca8
// 地址：0xf4aca8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4aca8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [76];

  uVar3 = *(undefined4 *)(param_1 + 8);
  if (param_3 == (undefined1 *)0x0) {
    param_3 = auStack_60;
  }
  iVar1 = FUN_00f4ac30(uVar3,param_1 + 0x68,param_2);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = FUN_00f4aa24(uVar3,iVar1,param_2);
    uVar3 = FUN_00f4a300(uVar3,uVar2,param_3,*(undefined4 *)(param_1 + 0x30),param_2);
  }
  return uVar3;
}
