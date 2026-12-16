// 功能：Jitterentropy 时间打乱：以当前纳秒时间与上下文状态异或后，按给定位宽计算掩码并返回混洗后的计时值，用于加入不可预测延迟。
// 名称：jent_loop_shuffle
// 地址：0xc0511860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 jent_loop_shuffle(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;

  uStack_40 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_34 = 0;
  uStack_38 = (1 << (param_2 & 0xff)) - 1;
  jent_get_nstime(&uStack_40);
  if (param_1 != (uint *)0x0) {
    uStack_40 = *param_1 ^ uStack_40;
    uStack_3c = param_1[1] ^ uStack_3c;
  }
  uStack_34 = 0;
  while (uVar1 = __udivsi3(0x40,param_2), uStack_34 < uVar1) {
    uStack_30 = uStack_30 ^ uStack_38 & uStack_40;
    uStack_40 = uStack_40 >> (param_2 & 0xff) | uStack_3c << (0x20 - param_2 & 0xff) |
                uStack_3c >> (param_2 - 0x20 & 0xff);
    uStack_3c = uStack_3c >> (param_2 & 0xff);
    uStack_34 = uStack_34 + 1;
  }
  uVar1 = 1 << (param_3 & 0xff);
  return CONCAT44(((int)uVar1 >> 0x1f) + iStack_2c + (uint)CARRY4(uVar1,uStack_30),uVar1 + uStack_30
                 );
}
