// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f005d0、FUN_00f19ce4，使用字符串 "Timeout!"，并访问全局量 LAB_00f3b484，根据条件分支处理。
// 名称：FUN_00f3b450
// 地址：0xf3b450
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3b450(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_2 + 0x1a0) == 3) {
    if ((*(uint *)(param_2 + 0x58) & 0x20) != 0) {
      uVar4 = 400;
      (**(code **)(param_2 + 0x34))(param_1,0x71,0xffffffff,0xffffffff,param_4);
      goto LAB_00f3b484;
    }
    uVar4 = 400;
  }
  else {
    uVar4 = 0x14;
  }
  (**(code **)(param_2 + 0x34))(param_1,0x70,0xffffffff,0xffffffff,param_4);
LAB_00f3b484:
  uVar1 = FUN_00f005d0(0);
  do {
    while( true ) {
      uVar2 = FUN_00f005d0(uVar1);
      if (uVar4 < uVar2) {
        FUN_00f19ce4("Timeout!");
        return 1;
      }
      if (*(code **)(param_2 + 0x30) == (code *)0x0) break;
      iVar3 = (**(code **)(param_2 + 0x30))(param_1);
      if (iVar3 != 0) goto LAB_00f3b4cc;
    }
    uVar2 = (**(code **)(param_2 + 8))(param_1);
  } while ((uVar2 & 0x40) == 0);
LAB_00f3b4cc:
  uVar1 = (**(code **)(param_2 + 8))(param_1);
  return uVar1;
}
