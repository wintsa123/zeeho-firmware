// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d34a06，使用字符串 "assertion failed: _k>0"，并访问全局量 LAB_ram_02d45d0c，根据条件分支处理。
// 名称：FUN_ram_02d45cc8
// 地址：0x2d45cc8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d45cc8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_a2;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;

  uVar10 = CONCAT44(param_2,param_1);
  if (param_3 < 1) {
    pcVar1 = "assertion failed: _k>0";
    uVar3 = 0x1cb;
  }
  else {
    if (1 < param_2) goto LAB_ram_02d45d0c;
    pcVar1 = "assertion failed: _n>=2";
    uVar3 = 0x1bc;
  }
  uVar10 = FUN_ram_02d31168(pcVar1,"celt/cwrs.c",uVar3);
  param_3 = extraout_a2;
LAB_ram_02d45d0c:
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  iVar5 = iVar2 + -1;
  uVar4 = *(uint *)((int)uVar10 + iVar5 * 4);
  uVar6 = uVar4 >> 0x1f;
  uVar4 = uVar4 * (-1 < (int)uVar4) | -uVar4 * (uint)((int)uVar4 < 0);
  do {
    iVar5 = iVar5 + -1;
    iVar7 = iVar2 - iVar5;
    uVar6 = uVar6 + *(int *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)
                             [uVar4 * ((int)uVar4 < iVar7) | iVar7 * (uint)(iVar7 <= (int)uVar4)] +
                            (uVar4 * (iVar7 <= (int)uVar4) | iVar7 * (uint)((int)uVar4 < iVar7)) * 4
                            );
    iVar8 = *(int *)((int)uVar10 + iVar5 * 4);
    uVar4 = uVar4 + (iVar8 * (uint)(-1 < iVar8) | -iVar8 * (uint)(iVar8 < 0));
    if (iVar8 < 0) {
      iVar9 = uVar4 + 1;
      iVar8 = iVar9;
      if (iVar7 <= (int)uVar4) {
        iVar8 = iVar7;
      }
      uVar6 = uVar6 + *(int *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[iVar8] +
                              (iVar9 * (uint)(iVar7 <= iVar9) | iVar7 * (uint)(iVar9 < iVar7)) * 4);
    }
  } while (iVar5 != 0);
  iVar7 = param_3 + 1;
  iVar5 = iVar7;
  if (iVar2 <= param_3) {
    iVar5 = iVar2;
  }
  FUN_ram_02d34a06(param_4,uVar6,
                   *(int *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)[iVar5] +
                           (iVar7 * (uint)(iVar2 <= iVar7) | iVar2 * (uint)(iVar7 < iVar2)) * 4) +
                   *(int *)((&PTR_DAT_ram_02e8c0a4_ram_02e8c068)
                            [param_3 * (uint)(param_3 < iVar2) | iVar2 * (uint)(iVar2 <= param_3)] +
                           (param_3 * (uint)(iVar2 <= param_3) | iVar2 * (uint)(param_3 < iVar2)) *
                           4));
  return;
}
