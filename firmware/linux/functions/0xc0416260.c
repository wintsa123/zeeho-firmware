// 功能：设置 page_attr。
// 名称：set_page_attr
// 地址：0xc0416260
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_page_attr(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (*(uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8) == 0) {
    return 1;
  }
  uVar1 = (param_1 & 0x1fffff) >> 0xc;
  iVar2 = (*(uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8) & 0xfffff000) + 0x7f000000;
  uVar3 = *(uint *)(iVar2 + uVar1 * 4);
  if ((int)(uVar3 << 0x1f) < 0) {
    (*DAT_c078d024)(iVar2 + uVar1 * 4,param_2 | uVar3 & 0xfffff000,0);
    return 0;
  }
  return 1;
}
