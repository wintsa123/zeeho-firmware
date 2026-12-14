// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_80113eb8
// 地址：0x80113eb8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113eb8(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;

  pbVar2 = pbRam80113fec;
  bVar4 = *(byte *)(param_1 + 2);
  pbVar2[0xc] = 0xff;
  pbVar2[0xd] = 0xff;
  pbVar2[1] = 0;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  bVar1 = *(byte *)(param_1 + 3);
  pbVar2[2] = 0;
  pbVar2[6] = 0xff;
  pbVar2[7] = 0xff;
  pbVar2[8] = bVar1;
  iVar7 = iRam80113ff0;
  *(undefined2 *)(iRam80113ff0 + 10) = 0xffff;
  *(undefined2 *)(iVar7 + 0xc) = 0xffff;
  *(undefined2 *)(iVar7 + 8) = 0xffff;
  bVar1 = *(byte *)(param_1 + (uint)bVar4 + 2);
  for (uVar3 = 0; pbVar2 = pbRam80113fec, (int)uVar3 < (int)(bVar4 - 2); uVar3 = uVar3 + 3 & 0xff) {
    iVar7 = param_1 + uVar3;
    bVar5 = *(byte *)(iVar7 + 6);
    uVar6 = (*(byte *)(iVar7 + 5) & 0xf) << 8 | (ushort)*(byte *)(iVar7 + 4);
    pbRam80113fec[2] = (bVar5 >> 1 & 1) + pbRam80113fec[2];
    pbVar2[1] = (bVar5 >> 4 & 1) + pbVar2[1];
    uVar8 = uVar6;
    if ((bVar5 & 1) == 0) {
      uVar8 = *(ushort *)(pbVar2 + 6);
    }
    *(ushort *)(pbRam80113fec + 6) = uVar8;
    iVar7 = iRam80113ff0;
    uVar8 = uVar6;
    if ((bVar5 >> 1 & 1) == 0) {
      uVar8 = *(ushort *)(iRam80113ff0 + 8);
    }
    *(ushort *)(iRam80113ff0 + 8) = uVar8;
    uVar8 = uVar6;
    if ((bVar5 >> 3 & 1) == 0) {
      uVar8 = *(ushort *)(iVar7 + 0xc);
    }
    *(ushort *)(iRam80113ff0 + 0xc) = uVar8;
    if (((bVar5 >> 2 & 1) == 0) || (uVar8 = uVar6, (char)bVar5 < '\0')) {
      uVar8 = *(ushort *)(iRam80113ff0 + 10);
    }
    *(ushort *)(iRam80113ff0 + 10) = uVar8;
    if ((bVar5 & 0x84) == 0x84) {
      pbRam80113fec[9] = 1;
    }
    if (((bVar5 >> 2 & 1) == 0) || (-1 < (char)bVar5)) {
      uVar6 = *(ushort *)(pbRam80113fec + 0xc);
    }
    *(ushort *)(pbRam80113fec + 0xc) = uVar6;
  }
  pbRam80113fec[3] = bVar1 & 1;
  iVar7 = iRam80113ff0;
  *(byte *)(iRam80113ff0 + 0x10) = bVar1 >> 2 & 1;
  *(byte *)(iVar7 + 0xe) = bVar1 >> 3 & 1;
  bVar5 = bVar1 >> 5 & 1;
  bVar4 = bVar1 >> 6 & 1;
  *(byte *)(iVar7 + 0xf) = bVar1 >> 1 & 1 | bVar5 | bVar4;
  pbVar2[4] = bVar5;
  *pbVar2 = bVar4;
  if (pbVar2[2] == 0) {
    *(undefined1 *)(iVar7 + 0x40) = 0;
  }
  if (*(char *)(iRam80113ff0 + 0x10) == '\0') {
    *puRam80113ff4 = 0;
  }
  return 0;
}
