// 功能：参考时间不等于全 1 且 28 位回绕差大于 0x7fffffe 时，将目标时点校正为参考时间加 4。
// 名称：FUN_00109214
// 地址：0x109214
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109214(void)

{
  int iVar1;

  iVar1 = *(int *)(*_DAT_0010923c + 0x6c);
  if ((iVar1 != -1) && (_DAT_00109244 < (*(int *)(*_DAT_00109240 + 4) - iVar1 & 0xfffffffU))) {
    *(uint *)(*_DAT_00109240 + 4) = iVar1 + 4U & 0xfffffff;
  }
  return;
}
