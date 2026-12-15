// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0771a、FUN_ram_02d10ba6，操作全局量 LAB_ram_02e078cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e07892
// 地址：0x2e07892
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e07892(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = 0;
  iVar4 = *(int *)(param_3 + 0x18);
  iVar3 = *(int *)(param_3 + 0x10);
  do {
    iVar1 = iVar3 - iVar2;
    iVar5 = param_2 - iVar2;
    if (iVar2 == iVar3) {
      iVar1 = 0;
LAB_ram_02e078cc:
      *(int *)(param_3 + 0x10) = iVar1;
      for (; 0 < iVar5; iVar5 = iVar5 - uVar6) {
        if (iVar4 == 0) {
          FUN_ram_02e0771a(param_3,*(int *)(param_3 + 0x2c) + *(int *)(param_3 + 0x14));
          iVar4 = *(int *)(param_3 + 0x18);
        }
        uVar6 = iVar4 * (uint)(iVar4 < iVar5) | iVar5 * (uint)(iVar5 <= iVar4);
        FUN_ram_02d10ba6(param_1 + iVar3,*(int *)(param_3 + 0x14) + *(int *)(param_3 + 4),uVar6);
        iVar4 = iVar4 - uVar6;
        *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar6;
        iVar3 = iVar3 + uVar6;
      }
      *(int *)(param_3 + 0x18) = iVar4;
      return iVar3;
    }
    if (iVar2 == param_2) {
      iVar5 = 0;
      iVar3 = iVar2;
      goto LAB_ram_02e078cc;
    }
    *(undefined1 *)(param_1 + iVar2) =
         *(undefined1 *)(*(int *)(param_3 + 8) + *(int *)(param_3 + 0xc));
    iVar2 = iVar2 + 1;
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  } while( true );
}
