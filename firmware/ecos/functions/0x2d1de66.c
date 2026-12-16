// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02e6a0cc、FUN_ram_02e6c0e8、FUN_ram_02db6dc6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1de66
// 地址：0x2d1de66
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1de66(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  iVar6 = 0;
  for (iVar3 = 0; iVar3 < *(char *)(param_1 + 0x14); iVar3 = iVar3 + 1) {
    iVar4 = param_1 + iVar3 * 0x20;
    iVar7 = 0;
    while( true ) {
      if ((*(uint *)(param_1 + 0x21c) & 1 << (iVar7 + iVar3 * 2 & 0x1fU)) != 0) {
        iVar5 = iVar6 + 0x220 + param_1;
        *(int *)(unaff_gp + -0x6bc8) = iVar5;
        iVar1 = FUN_ram_02e6c108(iVar5);
        *(int *)(unaff_gp + -0x6bcc) = iVar1;
        uVar2 = FUN_ram_02e6a0cc(iVar1 + 1);
        *(undefined4 *)(iVar4 + 0x34) = uVar2;
        FUN_ram_02e6c0e8(uVar2,iVar5);
        iVar6 = iVar6 + iVar1 + 1;
      }
      iVar4 = iVar4 + 4;
      if (iVar7 == 1) break;
      iVar7 = 1;
    }
  }
  uVar2 = FUN_ram_02db6dc6(*(undefined4 *)(param_1 + 8),param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}
