// 功能：检查通道所有控制器的当前与请求模式，索引无效、模式不一致或仍在等待时返回 1。
// 名称：FUN_0802f9a0
// 地址：0x802f9a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0802f9a0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  byte local_19 [5];

  piVar4 = (int *)(*(int *)(_DAT_20006c00 + 8) + param_1 * 0x1c);
  uVar2 = 0;
  if ((char)piVar4[1] != '\0') {
    bVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = FUN_0802f58c(*(undefined1 *)(*piVar4 + (uint)bVar3),local_19);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = _DAT_2000022c + (uint)local_19[0] * 4;
      if (*(char *)(iVar1 + 3) != *(char *)(iVar1 + 2)) {
        uVar2 = 1;
      }
      if (*(char *)(iVar1 + 1) != '\0') {
        uVar2 = 1;
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < *(byte *)(piVar4 + 1));
  }
  return uVar2;
}
