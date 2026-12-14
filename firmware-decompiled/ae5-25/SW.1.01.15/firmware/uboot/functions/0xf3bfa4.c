// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "%d page write fail,status:0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f3bfa4
// 地址：0xf3bfa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3bfa4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  (**(code **)(param_2 + 0x34))(param_1,0x80,0,param_5,param_1,param_2);
  if (param_7 == 0) {
    pcVar3 = *(code **)(param_2 + 500);
  }
  else {
    pcVar3 = *(code **)(param_2 + 0x1e8);
  }
  iVar1 = (*pcVar3)(param_1,param_2,param_3,param_4);
  if (-1 < iVar1) {
    (**(code **)(param_2 + 0x34))(param_1,0x10,0xffffffff,0xffffffff);
    uVar2 = (**(code **)(param_2 + 0x38))(param_1,param_2);
    if (((uVar2 & 1) != 0) && (*(code **)(param_2 + 0x44) != (code *)0x0)) {
      uVar2 = (**(code **)(param_2 + 0x44))(param_1,param_2,2,uVar2,param_5);
    }
    iVar1 = 0;
    if ((uVar2 & 1) != 0) {
      FUN_00f19ce4("%d page write fail,status:0x%x\n",param_5,uVar2);
      iVar1 = -5;
    }
  }
  return iVar1;
}
