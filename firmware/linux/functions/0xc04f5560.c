// 功能：遍历块状态统计空闲 chunk 数：按块状态（free/collecting/bad 等）累计空闲 chunk，使用块内已用/总 chunk 计数计算，越界安全返回当前累计值。
// 名称：yaffs_count_free_chunks
// 地址：0xc04f5560
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_count_free_chunks(int param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;

  uVar5 = *(uint *)(param_1 + 0xf4);
  uVar7 = *(uint *)(param_1 + 0xf8);
  puVar6 = *(ushort **)(param_1 + 0x13c);
  if (uVar7 < uVar5) {
    return 0;
  }
  iVar3 = 0;
  do {
    while (bVar2 = (byte)puVar6[1] >> 4, (byte)puVar6[1] < 0x60) {
      if (2 < bVar2) goto LAB_c04f558e;
LAB_c04f5578:
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 4;
      if (uVar7 < uVar5) {
        return iVar3;
      }
    }
    if (bVar2 != 8) goto LAB_c04f5578;
LAB_c04f558e:
    uVar1 = *puVar6;
    uVar5 = uVar5 + 1;
    iVar4 = *(int *)puVar6;
    puVar6 = puVar6 + 4;
    iVar3 = (iVar3 + *(int *)(param_1 + 0xc) + ((int)((uint)uVar1 << 0x16) >> 0x16)) -
            ((iVar4 << 0xc) >> 0x16);
    if (uVar7 < uVar5) {
      return iVar3;
    }
  } while( true );
}
