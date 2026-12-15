// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e89572、DAT_ram_02e89570，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d3aa8c
// 地址：0x2d3aa8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3aa8c(int *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;

  bVar1 = false;
  piVar9 = param_1;
  iVar10 = 0;
  do {
    uVar5 = 0x7fffffff;
    iVar7 = 0;
    do {
      iVar8 = iVar7 + 1;
      uVar3 = (int)(short)(&DAT_ram_02e89572)[iVar7] - (int)(short)(&DAT_ram_02e89570)[iVar7];
      iVar2 = ((int)((uVar3 & 0xffff) * 0x199a) >> 0x10) + ((int)uVar3 >> 0x10) * 0x199a;
      iVar4 = 0;
      iVar6 = iVar2 + (short)(&DAT_ram_02e89570)[iVar7];
      iVar11 = iVar10;
      uVar3 = uVar5;
      do {
        iVar10 = iVar6;
        iVar6 = *piVar9 - iVar10;
        uVar5 = iVar6 * (uint)(-1 < iVar6) | -iVar6 * (uint)(iVar6 < 0);
        if ((int)uVar3 <= (int)uVar5) goto LAB_ram_02d3ab06;
        param_2[1] = (char)iVar4;
        iVar4 = iVar4 + 1;
        *param_2 = (char)iVar7;
        iVar6 = iVar10 + iVar2 * 2;
        iVar11 = iVar10;
        uVar3 = uVar5;
      } while (iVar4 != 5);
      iVar7 = iVar8;
    } while (iVar8 != 0xf);
LAB_ram_02d3ab06:
    param_2[2] = *param_2 / '\x03';
    *param_2 = *param_2 % '\x03';
    param_2 = param_2 + 3;
    *piVar9 = iVar11;
    piVar9 = piVar9 + 1;
    if (bVar1) {
      *param_1 = *param_1 - param_1[1];
      return;
    }
    bVar1 = true;
    iVar10 = iVar11;
  } while( true );
}
