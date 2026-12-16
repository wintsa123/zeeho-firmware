// 功能：尝试消费 completion：关中断检查 completion->done 计数，大于 0 则递减并返回 true，否则返回 false 不等待。
// 名称：try_wait_for_completion
// 地址：0xc043a500
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 try_wait_for_completion(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  uVar2 = 0;
  if (*param_1 != 0) {
    param_2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *param_1 = iVar1 + -1;
    }
    uVar2 = (uint)(iVar1 != 0);
  }
  return CONCAT44(param_2,uVar2);
}
