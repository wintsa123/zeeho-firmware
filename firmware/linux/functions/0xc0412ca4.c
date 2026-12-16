// 功能：转换表遍历缺页处理：低地址转 do_page_fault；内核高地址时复制一级页表项并写 TTBR1 建立静态映射
// 名称：do_translation_fault
// 地址：0xc0412ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_translation_fault(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr10;

  if (param_1 < 0xbf000000) {
    uVar3 = do_page_fault();
    return uVar3;
  }
  if ((*(uint *)(param_3 + 0x40) & 0xf) != 0) {
    uVar4 = param_1 >> 0x15;
    iVar5 = uVar4 * 8;
    uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr2,in_cr0);
    iVar2 = (uVar1 & 0xffffc000) + 0x7f000000;
    if (*(int *)(&DAT_c0404000 + ((int)(param_1 << 0xb) >> 0x1f) * -4 + iVar5) != 0) {
      iVar6 = iVar5 + iVar2;
      *(undefined4 *)(iVar2 + uVar4 * 8) = *(undefined4 *)(&DAT_c0404000 + uVar4 * 8);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + -0x3fbfbffc);
      coprocessor_moveto(0xf,0,1,iVar6,in_cr7,in_cr10);
      DataSynchronizationBarrier(10);
      return 0;
    }
  }
  do_bad_area(param_1,param_2,param_3,param_1,param_4);
  return 0;
}
