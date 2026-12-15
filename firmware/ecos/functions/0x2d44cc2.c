// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: K > 0"，并访问全局量 LAB_ram_02d44d00，根据条件分支处理。
// 名称：FUN_ram_02d44cc2
// 地址：0x2d44cc2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44cc2(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_a2;
  int extraout_a3;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;

  uVar13 = CONCAT44(param_2,param_1);
  if (param_4 < 1) {
    pcVar1 = "assertion failed: K > 0";
    uVar4 = 0x33;
  }
  else {
    if (0 < param_3) goto LAB_ram_02d44d00;
    pcVar1 = "assertion failed: L > 0";
    uVar4 = 0x34;
  }
  while( true ) {
    uVar13 = FUN_ram_02d31168(pcVar1,"silk/sort.c",uVar4);
    param_3 = extraout_a2;
    param_4 = extraout_a3;
LAB_ram_02d44d00:
    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    piVar2 = (int *)uVar13;
    iVar7 = 0;
    if (param_4 <= param_3) break;
    pcVar1 = "assertion failed: L >= K";
    uVar4 = 0x35;
  }
  do {
    *(int *)(iVar3 + iVar7 * 4) = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar7 != param_4);
  iVar7 = 1;
  piVar8 = piVar2;
  do {
    piVar8 = piVar8 + 1;
    if (iVar7 == param_4) {
      iVar5 = iVar7;
      do {
        if (iVar5 == param_3) {
          return;
        }
        iVar12 = piVar2[iVar5];
        if (iVar12 < piVar2[iVar7 + -1]) {
          iVar9 = 0;
          for (iVar6 = iVar7 + -2; iVar6 != -1; iVar6 = iVar6 + -1) {
            iVar9 = iVar9 + -1;
            if (piVar2[iVar6] <= iVar12) break;
            piVar2[iVar7 + iVar9] = piVar2[iVar6];
            *(undefined4 *)(iVar7 * 4 + iVar3 + iVar9 * 4) = *(undefined4 *)(iVar3 + iVar6 * 4);
          }
          piVar2[iVar6 + 1] = iVar12;
          *(int *)(iVar3 + (iVar6 + 1) * 4) = iVar5;
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
    iVar12 = *piVar8;
    iVar5 = iVar7 + -1;
    puVar11 = (undefined4 *)(iVar3 + iVar7 * 4);
    piVar10 = piVar8;
    do {
      if (piVar10[-1] <= iVar12) break;
      *piVar10 = piVar10[-1];
      piVar10 = piVar10 + -1;
      iVar5 = iVar5 + -1;
      *puVar11 = puVar11[-1];
      puVar11 = puVar11 + -1;
    } while (iVar5 != -1);
    piVar2[iVar5 + 1] = iVar12;
    *(int *)(iVar3 + (iVar5 + 1) * 4) = iVar7;
    iVar7 = iVar7 + 1;
  } while( true );
}
