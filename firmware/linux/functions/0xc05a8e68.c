// 功能：拼接 MTD 同步封装：遍历每个子设备，调用其 _sync 回调（如有）将缓存刷回。
// 名称：concat_sync
// 地址：0xc05a8e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void concat_sync(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x238);
  if (iVar2 < 1) {
    return;
  }
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0x23c) + iVar1) + 0x98);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
      iVar2 = *(int *)(param_1 + 0x238);
    }
  } while (iVar4 < iVar2);
  return;
}
