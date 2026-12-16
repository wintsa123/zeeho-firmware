// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e06e16，操作全局量 LAB_ram_02e070ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e07052
// 地址：0x2e07052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07052(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int local_28 [2];

  iVar2 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  do {
    uVar1 = FUN_ram_02e06e16(param_1,local_28 + 1,local_28);
    if (uVar1 < 0x14) {
      if (((0x11 < uVar1) || (uVar1 == 0)) || (uVar1 - 0xe < 2)) goto LAB_ram_02e070ae;
    }
    else if (uVar1 < 0x3e) {
      if (((0x3b < uVar1) || (uVar1 == 0x27)) || (uVar1 == 0x2d)) goto LAB_ram_02e070ae;
    }
    else if (uVar1 == 0x59) {
LAB_ram_02e070ae:
      *param_2 = iVar2;
      return 0;
    }
    param_1 = param_1 + local_28[0];
    iVar2 = iVar2 + local_28[0];
  } while( true );
}
