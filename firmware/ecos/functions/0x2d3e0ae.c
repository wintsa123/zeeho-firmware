// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d10ba6，使用字符串 "assertion failed: stride>0"，并访问全局量 DAT_ram_02e8a964，根据条件分支处理。
// 名称：FUN_ram_02d3e0ae
// 地址：0x2d3e0ae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3e0ae(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int extraout_a3;
  int iVar5;
  int iVar6;
  int extraout_a4;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  undefined2 auStack_120 [128];

  uVar10 = CONCAT44(param_2,param_1);
  iVar2 = -(param_2 * param_3 * 2 + 8U & 0xfffffff8);
  puVar7 = (undefined1 *)((int)auStack_120 + iVar2 + 0x100);
  if (param_3 < 1) {
    uVar10 = FUN_ram_02d31168("assertion failed: stride>0","celt/bands.c",0x24f);
    param_4 = extraout_a3;
    param_3 = extraout_a4;
  }
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  puVar3 = (undefined2 *)uVar10;
  if (param_4 == 0) {
    puVar8 = puVar3;
    do {
      puVar9 = puVar8;
      for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
        uVar1 = *puVar9;
        puVar9 = puVar9 + param_3;
        *(undefined2 *)(puVar7 + iVar6 * 2) = uVar1;
      }
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + iVar4 * 2;
    } while (puVar8 != puVar3 + param_3);
  }
  else {
    iVar6 = 0;
    do {
      puVar8 = puVar3 + iVar6;
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        uVar1 = *puVar8;
        puVar8 = puVar8 + param_3;
        *(undefined2 *)
         ((int)auStack_120 +
         (iVar5 + iVar4 * *(int *)(&DAT_ram_02e8a964 + iVar6 * 4 + param_3 * 4)) * 2 + iVar2 + 0x100
         ) = uVar1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_3);
  }
  FUN_ram_02d10ba6(puVar3,(int)auStack_120 + iVar2 + 0x100);
  return;
}
