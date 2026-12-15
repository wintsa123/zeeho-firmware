// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d2c408、LAB_ram_02d2c434，根据条件分支处理，读写参数对象字段，使用常量 0x7338、0x118、0x79d0。
// 名称：FUN_ram_02d2c3ce
// 地址：0x2d2c3ce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c3ce(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int unaff_gp;

  iVar1 = unaff_gp + 0x7338;
  iVar3 = iVar1 + param_1 * 0x118;
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(unaff_gp + 0x79d0);
  iVar4 = *(int *)(unaff_gp + 0x79d8);
  iVar2 = *(int *)(unaff_gp + 0x79d4);
  if (iVar4 == 0) {
    iVar2 = iVar2 << 1;
LAB_ram_02d2c408:
    *(int *)(iVar3 + 0xc) = iVar2;
  }
  else {
    *(int *)(iVar3 + 0xc) = iVar2;
    if (*(int *)(unaff_gp + 0x79c8) == 6) {
      iVar2 = iVar2 + -2;
      goto LAB_ram_02d2c408;
    }
  }
  if (*(int *)(unaff_gp + 0x79e8) == 5) {
    uVar5 = 1;
  }
  else {
    if (*(int *)(unaff_gp + 0x79e8) != 1) goto LAB_ram_02d2c434;
    uVar5 = 2;
  }
  *(undefined1 *)(iVar1 + param_1 * 0x118 + 0x10d) = uVar5;
LAB_ram_02d2c434:
  iVar1 = iVar1 + param_1 * 0x118;
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(unaff_gp + 0x79dc);
  *(uint *)(iVar1 + 0x68) = iVar4 << 1 | 4;
  iVar2 = *(int *)(unaff_gp + -0x2948 + param_1 * 4);
  *(int *)(iVar1 + 0xb4) = iVar2;
  *(int *)(iVar1 + 0xb8) = *(int *)(unaff_gp + -0x1e260) + iVar2;
  uVar5 = 0;
  if (iVar4 != 1) {
    uVar5 = (undefined1)*(undefined4 *)(unaff_gp + -0x2980);
  }
  *(undefined1 *)(iVar1 + 0xc4) = uVar5;
  return;
}
