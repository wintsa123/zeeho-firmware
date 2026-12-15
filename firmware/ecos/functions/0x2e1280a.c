// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e114d8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1280a
// 地址：0x2e1280a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1280a(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;

  iVar7 = *(int *)(param_3 + 0x37ac);
  pbVar8 = *(byte **)(iVar7 + 0x14);
  FUN_ram_02d10b6c(param_3 + 0x2f30,0,0x410);
  *(undefined1 *)(param_3 + 0x2f37) = 1;
  bVar1 = *pbVar8;
  iVar4 = 0;
  *(byte *)(param_3 + 0x2f3b) = bVar1 + 1;
  piVar10 = (int *)(param_3 + 0x2f44);
  pbVar3 = (byte *)0x1;
  for (iVar9 = 0; iVar9 < (int)(uint)bVar1; iVar9 = iVar9 + 1) {
    pbVar2 = pbVar8 + (int)pbVar3;
    do {
      pbVar5 = pbVar2;
      pbVar2 = pbVar5 + 1;
    } while (*pbVar5 == 0xff);
    iVar6 = (uint)*pbVar5 + (int)pbVar8 * -0xff + (int)pbVar3 * -0xff + (int)pbVar5 * 0xff;
    *piVar10 = iVar6;
    piVar10 = piVar10 + 1;
    pbVar3 = pbVar5 + (1 - (int)pbVar8);
    iVar4 = iVar4 + iVar6;
  }
  iVar9 = *(int *)(iVar7 + 0x1c);
  *(int *)(param_3 + (uint)bVar1 * 4 + 0x2f44) = (iVar9 - iVar4) - (int)pbVar3;
  iVar9 = iVar9 - (int)pbVar3;
  *(byte **)(iVar7 + 0x18) = pbVar3 + *(int *)(iVar7 + 0x18);
  *(int *)(iVar7 + 0x1c) = iVar9;
  *(int *)(param_3 + 0x2f40) = iVar9;
  *(undefined4 *)(param_3 + 0x2f30) = *(undefined4 *)(param_3 + 0x2b18);
  *(undefined2 *)(param_3 + 0x2f34) = *(undefined2 *)(param_3 + 0x2b1c);
  *(undefined1 *)(param_3 + 0x2f38) = *(undefined1 *)(param_3 + 0x2b20);
  *(undefined1 *)(param_3 + 0x2f39) = *(undefined1 *)(param_3 + 0x2b21);
  *(undefined1 *)(param_3 + 0x2f3a) = *(undefined1 *)(param_3 + 0x2b22);
  FUN_ram_02e114d8(param_1,param_2,param_3);
  return 1;
}
