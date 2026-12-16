// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f08a60、FUN_00f08a94、FUN_00f08bd4，使用字符串 "bootargs"，并访问全局量 DAT_00f77624，根据条件分支处理。
// 名称：FUN_00f08bd8
// 地址：0xf08bd8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08bd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  int iVar3;
  int *unaff_r9;
  undefined8 uVar4;

  uVar4 = FUN_00f19658("bootargs");
  FUN_00f08a60(*(undefined4 *)(*unaff_r9 + 8),(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,*unaff_r9,
               param_4);
  FUN_00f08a94(extraout_r2);
  iVar3 = *(int *)(param_1 + 100);
  if ((iVar3 != 0) && (iVar2 = *(int *)(param_1 + 0x68), iVar2 != 0)) {
    DAT_00f77624[2] = iVar3;
    *DAT_00f77624 = 4;
    DAT_00f77624[1] = 0x54420005;
    DAT_00f77624[3] = iVar2 - iVar3;
    DAT_00f77624 = DAT_00f77624 + 4;
  }
  FUN_00f08bd4(&DAT_00f77624);
  puVar1 = DAT_00f77624;
  DAT_00f77624[1] = 0;
  *puVar1 = 0;
  return;
}
