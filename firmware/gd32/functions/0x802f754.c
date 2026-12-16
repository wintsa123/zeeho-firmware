// 功能：安装 0x80548c4 的 CAN 通道描述表，重置通道运行记录及状态。
// 名称：FUN_0802f754
// 地址：0x802f754
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f754(void)

{
  undefined1 *puVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;

  pcVar2 = _DAT_2000022c;
  _DAT_20006c00 = &DAT_080548c4;
  *_DAT_2000022c = -1;
  pcVar2[3] = '\0';
  pcVar2[1] = '\0';
  puVar1 = _DAT_20000228;
  _DAT_20000228[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x15] = 0;
  *puVar1 = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 1;
  piVar3 = *(int **)(_DAT_20006c00 + 8);
  if ((char)piVar3[1] != '\0') {
    bVar4 = 0;
    do {
      if ((*(char *)(*piVar3 + (uint)bVar4) != *pcVar2) && (*pcVar2 == -1)) {
        *pcVar2 = *(char *)(*piVar3 + (uint)bVar4);
      }
      piVar3 = *(int **)(_DAT_20006c00 + 8);
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(piVar3 + 1));
  }
  DAT_20000224 = 1;
  return;
}
