// 功能：功能未能确认；可见对 blk_flush_plug_list、__schedule 的调用。
// 名称：schedule
// 地址：0xc06cd028
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule(void)

{
  undefined4 in_r3;
  int *piVar1;
  undefined4 uStack_10;

  piVar1 = *(int **)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  uStack_10 = in_r3;
  if ((((*piVar1 != 0) && (piVar1[0xe4] == 0)) &&
      (piVar1 = (int *)piVar1[0xe7], piVar1 != (int *)0x0)) &&
     (((piVar1 != (int *)*piVar1 || (piVar1 + 2 != (int *)piVar1[2])) ||
      (piVar1 + 4 != (int *)piVar1[4])))) {
    blk_flush_plug_list(piVar1,1);
  }
  do {
    __schedule(0);
  } while (*(int *)((uint)&uStack_10 & 0xffffe000) << 0x1e < 0);
  return;
}
