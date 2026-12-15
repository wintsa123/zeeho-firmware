// 功能：zsmalloc shrinker 扫描：调用 zs_compact 压缩池并返回释放页数，若为 0 返回 -1 让上层继续扫描
// 名称：zs_shrinker_scan
// 地址：0xc048f158
// 组件：Linux
// 反编译器：Ghidra 12.2

int zs_shrinker_scan(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + -4);
  iVar1 = zs_compact(param_1 + -0x18);
  iVar1 = iVar1 - iVar2;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  return iVar1;
}
