// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xf 处的操作。
// 名称：FUN_80113ed4
// 地址：0x80113ed4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80113ed4(int param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  byte bVar4;

  puVar2 = DAT_80113f7c;
  bVar4 = *param_2;
  if (*(short *)(param_1 + 3) == -0x369) {
    uVar1 = DAT_80113f7c[7];
    iVar3 = param_1 + (uint)bVar4;
    bVar4 = bVar4 + 0x10;
    *(char *)(iVar3 + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 3) = (char)uVar1;
    uVar1 = puVar2[6];
    *(char *)(iVar3 + 4) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 5) = (char)uVar1;
    uVar1 = puVar2[5];
    *(char *)(iVar3 + 6) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 7) = (char)uVar1;
    uVar1 = puVar2[4];
    *(char *)(iVar3 + 8) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 9) = (char)uVar1;
    uVar1 = puVar2[3];
    *(char *)(iVar3 + 10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xb) = (char)uVar1;
    uVar1 = puVar2[2];
    *(char *)(iVar3 + 0xc) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xd) = (char)uVar1;
    uVar1 = puVar2[1];
    *(char *)(iVar3 + 0xf) = (char)uVar1;
    *(char *)(iVar3 + 0xe) = (char)((ushort)uVar1 >> 8);
    uVar1 = *puVar2;
    *(char *)(iVar3 + 0x10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0x11) = (char)uVar1;
  }
  else {
    if (*(short *)(param_1 + 3) != -0x2ad) {
      return 0;
    }
    (*DAT_80113f78)(param_1 + bVar4 + 2,0,0x18);
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
    bVar4 = bVar4 + 0x18;
  }
  *(byte *)(param_1 + 1) = bVar4;
  *param_2 = bVar4;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
