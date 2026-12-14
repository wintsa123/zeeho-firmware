// 功能：慢路径等待并获取位锁：调用 bit_waitqueue 取等待队列，在栈上构造 wait_bit_queue 描述，再调用 __wait_on_bit_lock 使用指定 action/模式等待并从位锁获取对应位。
// 名称：out_of_line_wait_on_bit_lock
// 地址：0xc06cd498
// 组件：Linux
// 反编译器：Ghidra 12.2

void out_of_line_wait_on_bit_lock
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  uVar1 = bit_waitqueue();
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0xc043a269;
  pppuStack_20 = &pppuStack_20;
  uStack_28 = *(undefined4 *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
  uStack_38 = param_1;
  uStack_34 = param_2;
  pppuStack_1c = pppuStack_20;
  __wait_on_bit_lock(uVar1,&uStack_38,param_3,param_4);
  return;
}
