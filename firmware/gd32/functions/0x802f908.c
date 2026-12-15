// 功能：遍历通道所属控制器，对目标模式不同的项设置等待位并请求切换，请求失败时撤销等待并报告失败。
// 名称：FUN_0802f908
// 地址：0x802f908
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0802f908(int param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined1 uVar4;
  byte local_21;

  piVar3 = (int *)(*(int *)(_DAT_20006c00 + 8) + param_1 * 0x1c);
  uVar4 = 0;
  if ((char)piVar3[1] != '\0') {
    bVar2 = 0;
    uVar4 = 0;
    do {
      iVar1 = FUN_0802f58c(*(undefined1 *)(*piVar3 + (uint)bVar2),&local_21);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = _DAT_2000022c + (uint)local_21 * 4;
      if (*(byte *)(iVar1 + 3) != param_2) {
        *(undefined1 *)(iVar1 + 1) = 1;
        *(char *)(iVar1 + 2) = (char)param_2;
        iVar1 = FUN_0802f1e8(*(undefined1 *)(*piVar3 + (uint)bVar2),param_2);
        if (iVar1 != 0) {
          *(undefined1 *)(_DAT_2000022c + (uint)local_21 * 4 + 1) = 0;
          uVar4 = 1;
        }
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(piVar3 + 1));
  }
  return uVar4;
}
