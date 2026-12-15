// 功能：检查四项环形描述符并清除有效位，再按对象 +0x9e 和 +0xae 选择十字节硬件记录。必要时填入半字参数，最后翻转 +0xae。
// 名称：FUN_001002cc
// 地址：0x1002cc
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

void FUN_001002cc(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;

  iVar2 = *(int *)(&DAT_00102754 + param_1 * 4);
  puVar3 = (ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe);
  if ((short)*puVar3 < 0) {
    *puVar3 = *puVar3 & 0x7fff;
    DAT_0016a4be = DAT_0016a4be + 1 & 3;
  }
  iVar4 = (uint)(byte)(*(char *)(iVar2 + 0x9e) * '\x02' + *(char *)(iVar2 + 0xae)) * 10;
  if (*(short *)(iVar4 + 0x406169ce) == 0) {
    uVar1 = (ushort)*(byte *)(iVar2 + 0x9c);
    if (uVar1 == 0) {
      uVar1 = (ushort)*(byte *)(iVar2 + 0x9d);
    }
    *(ushort *)(iVar4 + 0x406169ca) = *(ushort *)(iVar4 + 0x406169ca) & 0xff87 | uVar1 << 3;
    *(ushort *)(iVar4 + 0x406169cc) = *(short *)(iVar2 + 0x96) << 3 | 6;
    *(short *)(iVar4 + 0x406169ce) = *(short *)(iVar2 + 0x94);
  }
  *(ushort *)(iVar4 + 0x406169c8) = *(ushort *)(iVar4 + 0x406169c8) & 0x7fff;
  *(bool *)(iVar2 + 0xae) = *(char *)(iVar2 + 0xae) == '\0';
  return;
}
