// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47b28、FUN_00f47b84、FUN_00f50034、FUN_00f4fe94、FUN_00f4fed0，操作全局量 DAT_00f5d55b，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f500ec
// 地址：0xf500ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f500ec(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;

  piStack_1c = param_2;
  iStack_18 = param_3;
  uStack_14 = param_4;
  if ((*param_2 == -1) || (param_3 == 0)) {
    uVar2 = 1;
  }
  else {
    FUN_00f47b28(param_2,0x10,&piStack_1c,*param_2,param_1);
    iVar1 = FUN_00f47b84(param_2,0x10,param_2 + 4,&piStack_1c);
    if (iVar1 + 1U < 3) {
      uVar2 = (uint)(byte)(&DAT_00f5d55b)[iVar1];
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_00f50034(param_1,param_2);
  *(uint *)(param_1 + 0x10) = uVar2;
  FUN_00f4fe94(param_2);
  FUN_00f4fed0(param_1);
  return;
}
