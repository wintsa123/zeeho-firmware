// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02da3130、FUN_ram_02d7caf6，操作全局量 DAT_ram_02e9b270，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7ced2
// 地址：0x2d7ced2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ced2(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    iVar1 = FUN_ram_02d7cbbe(param_1,5000);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0x10c);
      FUN_ram_02d1a41a(*(undefined4 *)(iVar1 + 0xb0));
      if (0 < *(int *)(iVar1 + 0xac)) {
        *(int *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xac) + -1;
      }
      if (*(int *)(iVar1 + 0xa8) != 0) {
        *(undefined4 *)(iVar1 + 0xa8) = 0;
      }
      FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xb0));
      FUN_ram_02da3130(1,0,*(undefined4 *)(param_1 + 0xbc));
      FUN_ram_02d7caf6(param_1,&DAT_ram_02e9b270,2,0x10002);
      FUN_ram_02d7cc1c(param_1,1);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff3;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
