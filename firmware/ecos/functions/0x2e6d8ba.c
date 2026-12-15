// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "disable "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6d8ba
// 地址：0x2e6d8ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d8ba(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int unaff_gp;

  piVar4 = (int *)(unaff_gp + 0x5e74);
  for (uVar5 = 0; uVar5 < *(uint *)(unaff_gp + 0x5f14); uVar5 = uVar5 + 1) {
    FUN_ram_02e6869e(unaff_gp + -0x23650,uVar5);
    if (*piVar4 == 0) {
      FUN_ram_02e6869e("disable\n");
    }
    else {
      uVar1 = piVar4[4];
      if (4 < uVar1) {
        uVar1 = 0;
      }
      uVar3 = piVar4[3];
      uVar2 = piVar4[1];
      FUN_ram_02e6869e(unaff_gp + -0x23640,*(undefined4 *)(unaff_gp + -0x235ec + uVar1 * 4),uVar2,
                       uVar3,uVar2 & ~uVar3,uVar3 | uVar2,piVar4[2],*piVar4 == 2);
    }
    piVar4 = piVar4 + 5;
  }
  return;
}
