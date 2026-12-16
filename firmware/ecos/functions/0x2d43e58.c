// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d39980、FUN_ram_02d4401e、FUN_ram_02d39948、FUN_ram_02d10ba6，操作全局量 PTR_DAT_ram_02e89444_ram_02e893fc、PTR_DAT_ram_02e893d4_ram_02e892d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d43e58
// 地址：0x2d43e58
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d43e58(int param_1,int param_2,char *param_3,int *param_4,int *param_5,int param_6,
                     int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  short sVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;

  iVar9 = 0;
  iVar12 = 0x7fffffff;
  iVar13 = 0;
  do {
    iVar10 = 0;
    puVar3 = (&PTR_DAT_ram_02e89444_ram_02e893fc)[iVar13];
    iVar7 = 0;
    iVar11 = 0;
    puVar4 = (&PTR_DAT_ram_02e893d4_ram_02e892d8)[iVar13];
    puVar5 = (&PTR_DAT_ram_02e892d0_ram_02e89294)[iVar13];
    cVar1 = (&DAT_ram_02e89290)[iVar13];
    iVar8 = *param_4;
    while( true ) {
      if (param_9 <= iVar11) break;
      iVar6 = FUN_ram_02d39980(0x1855 - iVar8);
      FUN_ram_02d4401e(auStack_40 + iVar11,&local_3c,&local_38,&local_34,param_6 + iVar11 * 100,
                       param_7 + iVar11 * 0x14,puVar4,puVar5,puVar3,param_8,iVar6 + -0x33,(int)cVar1
                      );
      iVar7 = iVar7 + local_3c;
      if (iVar7 < 0) {
        iVar7 = 0x7fffffff;
      }
      iVar10 = iVar10 + local_38;
      if (iVar10 < 0) {
        iVar10 = 0x7fffffff;
      }
      iVar6 = FUN_ram_02d39948(local_34 + 0x33);
      if (iVar6 + iVar8 < 0x380) {
        iVar8 = 0;
      }
      else {
        iVar6 = FUN_ram_02d39948(local_34 + 0x33);
        iVar8 = iVar6 + iVar8 + -0x380;
      }
      iVar11 = iVar11 + 1;
    }
    if (iVar10 <= iVar12) {
      *param_3 = (char)iVar13;
      FUN_ram_02d10ba6(param_2,auStack_40,param_9);
      iVar9 = iVar8;
      iVar12 = iVar10;
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 3);
  puVar3 = (&PTR_DAT_ram_02e893d4_ram_02e892d8)[*param_3];
  for (iVar12 = 0; iVar12 < param_9; iVar12 = iVar12 + 1) {
    iVar13 = 0;
    do {
      *(short *)(param_1 + iVar12 * 10 + iVar13 * 2) =
           (short)(char)puVar3[iVar13 + *(char *)(param_2 + iVar12) * 5] << 7;
      iVar13 = iVar13 + 1;
    } while (iVar13 != 5);
  }
  if (param_9 == 2) {
    iVar7 = iVar7 >> 1;
  }
  else {
    iVar7 = iVar7 >> 2;
  }
  *param_4 = iVar9;
  sVar2 = FUN_ram_02d39948(iVar7);
  *param_5 = (short)(sVar2 + -0x780) * -3;
  return;
}
