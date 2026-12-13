// 功能：功能未能确认；函数体调用了 FUN_00f19ce4、FUN_00f19c9c。
// 名称：FUN_00f08d30
// 地址：0xf08d30
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f08d30(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x24) == 0x16f2818) {
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *param_3 = uVar1;
    FUN_00f19ce4("Kernel image @ %#08lx [ %#08lx - %#08lx ]\n",param_1,*param_2,uVar1,param_4);
    return 0;
  }
  FUN_00f19c9c("Bad Linux ARM zImage magic!\n");
  return 1;
}
