// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2ec4、0x1e590、0x1e530。
// 名称：FUN_ram_02e67e2c
// 地址：0x2e67e2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e67e2c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2ec4) != 0) {
    return;
  }
  for (iVar3 = unaff_gp + -0x1e590; iVar3 != unaff_gp + -0x1e530; iVar3 = iVar3 + 0x20) {
    iVar1 = (**(code **)(iVar3 + 0xc))(iVar3,*(code **)(iVar3 + 0xc));
    if (iVar1 == 0) {
      uVar2 = *(uint *)(iVar3 + 0x18) & 0xfffffffe;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0x18) | 1;
    }
    *(uint *)(iVar3 + 0x18) = uVar2;
  }
  *(undefined4 *)(unaff_gp + 0x2ec4) = 1;
  return;
}
