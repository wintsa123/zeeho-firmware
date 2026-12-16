// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a22a，操作全局量 LAB_ram_02e01844、LAB_ram_02e018d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e01804
// 地址：0x2e01804
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e01804(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;

  iVar4 = param_1[3];
  iVar7 = *(int *)(iVar4 + 0x650);
  uVar2 = param_1[2] - param_1[1];
  uVar6 = *(uint *)(iVar4 + 0xb34);
  if (uVar2 <= uVar6) {
    *(uint *)(iVar4 + 0xb34) = uVar6 - uVar2;
    return;
  }
  uVar2 = iVar7 * (uint)(iVar7 < (int)uVar2) | uVar2 * ((int)uVar2 <= iVar7);
  pbVar5 = (byte *)(param_1[1] + uVar6 + *param_1);
  *(undefined4 *)(iVar4 + 0xb34) = 0;
LAB_ram_02e01844:
  while( true ) {
    if ((int)uVar2 <= (int)uVar6) {
      return;
    }
    iVar7 = uVar2 - uVar6;
    if (iVar7 < 3) break;
    cVar1 = *(char *)(iVar4 + 0xb38);
    if (cVar1 == '\x01') {
      piVar3 = (int *)(iVar4 + 0xb34);
      *piVar3 = ((uint)*(byte *)(iVar4 + 0xb3a) << 0x10 | (uint)*(byte *)(iVar4 + 0xb3b) << 8 |
                (uint)*pbVar5) + *piVar3;
      *pbVar5 = 1;
      iVar7 = *piVar3 + 1;
LAB_ram_02e018d8:
      *(int *)(iVar4 + 0xb34) = iVar7;
    }
    else {
      if (cVar1 == '\0') {
        piVar3 = (int *)(iVar4 + 0xb34);
        *piVar3 = ((uint)pbVar5[1] << 8 | (uint)*pbVar5 << 0x10 | (uint)pbVar5[2]) + *piVar3;
        *pbVar5 = 0;
        pbVar5[1] = 0;
        pbVar5[2] = 1;
        iVar7 = *piVar3 + 3;
        goto LAB_ram_02e018d8;
      }
      if (cVar1 == '\x02') {
        piVar3 = (int *)(iVar4 + 0xb34);
        *piVar3 = ((uint)pbVar5[1] | (uint)*(byte *)(iVar4 + 0xb3a) << 0x10 | (uint)*pbVar5 << 8) +
                  *piVar3;
        *pbVar5 = 0;
        pbVar5[1] = 1;
        iVar7 = *piVar3 + 2;
        goto LAB_ram_02e018d8;
      }
    }
    FUN_ram_02d1a22a((uint)pbVar5 & 0xffffffe0,0x40);
    iVar7 = *(int *)(iVar4 + 0xb34);
    if ((int)uVar2 < (int)(uVar6 + iVar7)) {
      *(uint *)(iVar4 + 0xb34) = (iVar7 - uVar2) + uVar6;
    }
    else {
      pbVar5 = pbVar5 + iVar7;
      *(undefined4 *)(iVar4 + 0xb34) = 0;
    }
    *(undefined1 *)(iVar4 + 0xb38) = 0;
    uVar6 = uVar6 + iVar7;
  }
  if (iVar7 != 2) goto LAB_ram_02e0192e;
  *(undefined4 *)(iVar4 + 0xb34) = 0;
  *(undefined1 *)(iVar4 + 0xb38) = 1;
  uVar6 = uVar6 + 2;
  *(byte *)(iVar4 + 0xb3a) = *pbVar5;
  *(byte *)(iVar4 + 0xb3b) = pbVar5[1];
  *pbVar5 = 0;
  pbVar5[1] = 0;
  goto LAB_ram_02e01946;
LAB_ram_02e0192e:
  if (iVar7 == 1) {
    *(undefined4 *)(iVar4 + 0xb34) = 0;
    *(undefined1 *)(iVar4 + 0xb38) = 2;
    uVar6 = uVar6 + 1;
    *(byte *)(iVar4 + 0xb3a) = *pbVar5;
    *pbVar5 = 0;
LAB_ram_02e01946:
    FUN_ram_02d1a22a((uint)pbVar5 & 0xffffffe0,0x40);
  }
  goto LAB_ram_02e01844;
}
