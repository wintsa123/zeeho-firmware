// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e69a7e、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e69e6a
// 地址：0x2e69e6a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e69e6a(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*param_1 == '\0') {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(unaff_gp + 0x3880);
    *param_1 = '\x01';
    *(int *)(param_1 + 4) = iVar1;
    if (iVar2 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      if (iVar2 == 2) {
        FUN_ram_02e69a7e(iVar1 + 0x1c,*(undefined4 *)(param_1 + 0x10));
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_ram_02e687c4();
  return uVar3;
}
