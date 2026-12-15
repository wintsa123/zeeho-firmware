// 功能：不可中断等待页上的指定位清除：若位已置位则取 bit_waitqueue 并调用 __wait_on_bit 睡眠等待。
// 名称：wait_on_page_bit
// 地址：0xc04615b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void wait_on_page_bit(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char in_CY;
  int iStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  uVar2 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = param_2;
  }
  pppuStack_18 = &pppuStack_18;
  uStack_20 = *(undefined4 *)(((uint)&iStack_30 & 0xffffe000) + 0xc);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_1c = 0xc043a269;
  if ((int)((*(uint *)(param_1 + ((int)uVar2 >> 5) * 4) >> (param_2 & 0x1f)) << 0x1f) < 0) {
    iStack_30 = param_1;
    uStack_2c = param_2;
    pppuStack_14 = pppuStack_18;
    uVar1 = bit_waitqueue();
    __wait_on_bit(uVar1,&iStack_30,0xc06cd525,2);
    return;
  }
  return;
}
