// 功能：沿诊断配置表取得状态记录，记录为空时返回 1，否则取偏移 0x5f 的字节。
// 名称：FUN_0801741c
// 地址：0x801741c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0801741c(void)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(_DAT_20000874 + 8) + 0xc) + 0xc) + 0x1c);
  if (iVar1 == 0) {
    return 1;
  }
  return *(undefined1 *)(iVar1 + 0x5f);
}
