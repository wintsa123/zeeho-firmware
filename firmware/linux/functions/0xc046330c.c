// 功能：可中断等待页上指定位清除：等待队列中按 TASK_KILLABLE 睡眠，返回剩余错误或 0。
// 名称：wait_on_page_bit_killable
// 地址：0xc046330c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wait_on_page_bit_killable(int param_1,uint param_2)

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
  uVar1 = 0;
  if ((*(uint *)(param_1 + ((int)uVar2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0) {
    iStack_30 = param_1;
    uStack_2c = param_2;
    pppuStack_14 = pppuStack_18;
    uVar1 = bit_waitqueue();
    uVar1 = __wait_on_bit(uVar1,&iStack_30,0xc06cd525,0x82);
  }
  return uVar1;
}
