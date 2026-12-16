// 功能：Jitterentropy 时间折叠：对采集的时间差取绝对值、按延迟循环混洗后折叠为更短位宽的无偏随机值，同时更新计时器状态/阈值。
// 名称：jent_fold_time
// 地址：0xc051194c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
jent_fold_time(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,
              undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_24;

  uStack_38 = 0;
  uVar3 = jent_loop_shuffle(param_1,4,0);
  if (param_8 != 0 || param_7 != 0) {
    uVar3 = CONCAT44(param_8,param_7);
  }
  uStack_3c = (uint)((ulonglong)uVar3 >> 0x20);
  uStack_40 = (uint)uVar3;
  uStack_30 = 0;
  uStack_2c = 0;
  while( true ) {
    bVar2 = uStack_3c <= uStack_2c;
    if (uStack_2c == uStack_3c) {
      bVar2 = uStack_40 <= uStack_30;
    }
    if (bVar2) break;
    uStack_38 = 0;
    for (uStack_24 = 1; uStack_24 < 0x41; uStack_24 = uStack_24 + 1) {
      uVar1 = -uStack_24 + 0x40;
      uStack_38 = uStack_38 ^
                  (param_4 << (uVar1 & 0xff) | param_3 << (-uStack_24 + 0x20 & 0xff) |
                  param_3 >> (0x20 - uVar1 & 0xff)) >> 0x1f;
    }
    bVar2 = 0xfffffffe < uStack_30;
    uStack_30 = uStack_30 + 1;
    uStack_2c = uStack_2c + bVar2;
  }
  *param_5 = uStack_38;
  param_5[1] = 0;
  return uVar3;
}
