// 功能：功能未能确认；可见对 HintPreloadData、__free_pages 的调用。
// 名称：__free_pages_bootmem
// 地址：0xc07e4d5a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __free_pages_bootmem(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  iVar3 = 1 << (param_3 & 0xff);
  HintPreloadData(param_1);
  uVar2 = iVar3 - 1;
  uVar1 = 0;
  puVar4 = param_1;
  while (uVar1 < uVar2) {
    uVar1 = uVar1 + 1;
    HintPreloadData(puVar4 + 8);
    *puVar4 = *puVar4 & 0xfffffbff;
    puVar4[4] = 0;
    puVar4 = puVar4 + 8;
  }
  param_1[uVar2 * 8] = param_1[uVar2 * 8] & 0xfffffbff;
  param_1[uVar2 * 8 + 4] = 0;
  (&DAT_c0833ee0)[((int)*param_1 >> 0x1f) * -0xb8] =
       iVar3 + (&DAT_c0833ee0)[((int)*param_1 >> 0x1f) * -0xb8];
  param_1[4] = 1;
  __free_pages(param_1,param_3);
  return;
}
