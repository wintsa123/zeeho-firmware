// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1883c、0x1a30、0x1ff。
// 名称：FUN_ram_02da04e2
// 地址：0x2da04e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da04e2(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;

  iVar8 = *(int *)(unaff_gp + 0x1883c + param_1 * 4);
  iVar4 = *(int *)(unaff_gp + -0x1a30) + (param_2 >> 8 & 0x1ff) * 0x54;
  uVar7 = (uint)*(ushort *)(iVar4 + 0x9e);
  uVar1 = *(ushort *)(iVar4 + 0x5c);
  uVar2 = *(ushort *)(iVar4 + 0x5e);
  *(undefined2 *)(unaff_gp + -0x1e108 + param_1 * 2) = *(undefined2 *)(iVar4 + 0xa0);
  for (uVar6 = 0; uVar6 < uVar1 >> 4; uVar6 = uVar6 + 1) {
    for (uVar5 = 0; uVar5 < uVar2 >> 4; uVar5 = uVar5 + 1) {
      *(undefined4 *)
       (*(int *)(unaff_gp + 0x1841c + param_1 * 4) * 0x400 + 0x40000000 + uVar6 * 0x100 + uVar5 * 4)
           = *(undefined4 *)(iVar8 + uVar7 * 4);
      uVar3 = uVar7 + 1;
      if (0x17ff < uVar7 + 1) {
        uVar3 = uVar7 - 0x17ff;
      }
      uVar7 = uVar3;
    }
  }
  return;
}
