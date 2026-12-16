// 功能：设置 freezable。
// 名称：set_freezable
// 地址：0xc0443228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_freezable(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_8;

  disableIRQinterrupts();
  iVar2 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc);
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffff7fff;
  enableIRQinterrupts();
  if ((_DAT_c083fdc0 == 0) ||
     (uStack_8 = in_r3,
     iVar2 = freezing_slow_path(*(undefined4 *)(((uint)&uStack_8 & 0xffffe000) + 0xc)), iVar2 == 0))
  {
    return 0;
  }
  uVar1 = __refrigerator(0);
  return uVar1;
}
