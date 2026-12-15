// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e689d4
// 地址：0x2e689d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e689d4(int *param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_ram_02e687b2();
  uVar1 = *(ushort *)(param_1 + 0x17);
  if (uVar1 == param_2) {
    if (param_3 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      iVar3 = param_1[0x12];
      param_3[2] = param_1[0x13];
      iVar2 = param_1[0x3c];
      *param_3 = (int)param_1;
      param_3[3] = iVar2;
      *(ushort *)(param_3 + 1) = uVar1;
      iVar2 = param_1[9];
      if (iVar3 == 0) {
        iVar3 = iVar2;
      }
      else {
        iVar3 = param_1[0x11];
      }
      param_3[4] = iVar3;
      param_3[5] = iVar2;
      param_3[6] = *param_1;
      param_3[7] = param_1[1];
      param_3[8] = 0;
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_02e687c4();
  return uVar4;
}
