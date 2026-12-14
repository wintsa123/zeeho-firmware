// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f3feac、FUN_00f005d0、FUN_00f19ce4、FUN_00f3fef4、FUN_00f1a278，使用字符串 "Timeout destroying interrupt endpoint queue "，并访问全局量 LAB_00f40bb4，根据条件分支处理。
// 名称：FUN_00f40b08
// 地址：0xf40b08
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f40b08(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;

  iVar4 = *(int *)(param_1 + 0x988);
  iVar1 = FUN_00f3feac(*(undefined4 *)(iVar4 + 4));
  if (iVar1 < 0) {
LAB_00f40bb4:
    uVar3 = 0xffffffff;
  }
  else {
    _DAT_00f984a0 = _DAT_00f984a0 + -1;
    iVar1 = FUN_00f005d0(0);
    puVar5 = (uint *)(iVar4 + 0xc0);
    while( true ) {
      if ((*puVar5 & 1) != 0) break;
      puVar6 = (uint *)(*puVar5 & 0xffffffe0);
      if (puVar6 == (uint *)*param_2) {
        *puVar5 = *(uint *)param_2[2];
        uVar3 = 0;
        goto LAB_00f40b98;
      }
      uVar2 = FUN_00f005d0();
      if (iVar1 + 500U < uVar2) {
        FUN_00f19ce4("Timeout destroying interrupt endpoint queue\n");
        goto LAB_00f40bb4;
      }
      puVar5 = puVar6;
    }
    uVar3 = 0xffffffff;
LAB_00f40b98:
    if (0 < _DAT_00f984a0) {
      uVar3 = FUN_00f3fef4(*(undefined4 *)(iVar4 + 4));
    }
  }
  FUN_00f1a278(param_2[3]);
  FUN_00f1a278(*param_2);
  FUN_00f1a278(param_2);
  return uVar3;
}
