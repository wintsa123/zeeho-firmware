// 功能：创建 mapping。
// 名称：create_mapping
// 地址：0xc07e0d58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_mapping(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr1;

  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  uVar3 = *param_1;
  uVar2 = 0;
  if ((uVar1 & 0x2000) != 0) {
    uVar2 = 0xffff0000;
  }
  if ((uVar3 != uVar2) && (uVar3 < 0xbf000000)) {
    printk(&DAT_c0749e38,param_2,param_1[1] << 0xc,0,uVar3);
    return;
  }
  if (((param_1[3] == 0xb || param_1[3] == 0) && (uVar3 + 0x40000000 < 0x3fc00000)) &&
     ((uVar3 < (_DAT_c0842508 + 0x800000U & 0xff800000) || (0xff7fffff < uVar3)))) {
    printk(&DAT_c0749e7c,param_2,param_1[1] << 0xc,0,uVar3);
  }
  __create_mapping(&DAT_c0818cb0,param_1,0xc07e0f1b,0);
  return;
}
