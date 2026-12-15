// 功能：在内存映射切换后整理启动数据，将控制权交给 start_kernel。
// 名称：__mmap_switched
// 地址：0xc07de2e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __mmap_switched(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r9;
  bool bVar4;

  puVar3 = (undefined4 *)&DAT_c0836000;
  bVar4 = true;
  puVar1 = &DAT_c07fe000;
  puVar2 = &DAT_c07fe000;
  while( true ) {
    if (!bVar4) {
      bVar4 = puVar2 == (undefined4 *)&DAT_c0836000;
    }
    if (bVar4) break;
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  for (; puVar3 < (undefined4 *)0xc084f4ec; puVar3 = puVar3 + 1) {
    *puVar3 = 0;
  }
  DAT_c07f60b8 = param_3;
  DAT_c080081c = param_2;
  DAT_c0804fe4 = param_1;
  _DAT_c08361d4 = unaff_r9;
  start_kernel();
  return;
}
