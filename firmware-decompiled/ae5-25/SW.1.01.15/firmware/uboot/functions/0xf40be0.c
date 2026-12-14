// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f15e58、FUN_00f19ce4、FUN_00f4079c、FUN_00f005d0、FUN_00f40ab8，使用字符串 "%s: Interrupt transfers requiring several tra…"，并访问全局量 LAB_00f40c84，根据条件分支处理。
// 名称：FUN_00f40be0
// 地址：0xf40be0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f40be0(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = param_2;
  iVar3 = param_3;
  iVar1 = FUN_00f15e58();
  if (iVar1 < param_4) {
    FUN_00f19ce4("%s: Interrupt transfers requiring several transactions are not supported.\n",
                 "submit_int_msg");
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_00f4079c(param_1,param_2,1,param_4,param_3,uVar5,iVar3);
    iVar3 = FUN_00f005d0(0);
    if (param_2 >> 0x1e == 3) {
      iVar1 = 5000;
    }
    else {
      iVar1 = 1000;
    }
    do {
      iVar4 = FUN_00f40ab8(param_1,uVar2);
      if (iVar4 != 0) {
        iVar3 = 0;
        goto LAB_00f40c84;
      }
      uVar5 = FUN_00f005d0();
    } while (uVar5 <= (uint)(iVar1 + iVar3));
    iVar3 = -0x6e;
    FUN_00f19ce4("Timeout poll on interrupt endpoint\n");
LAB_00f40c84:
    if (iVar4 == param_3) {
      FUN_00f05774(iVar4,iVar4 + (param_4 + 0x3fU & 0xffffffc0));
      iVar1 = FUN_00f40b08(param_1,uVar2);
      if (-1 < iVar1) {
        iVar1 = iVar3;
      }
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
