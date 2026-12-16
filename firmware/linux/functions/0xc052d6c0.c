// 功能：有符号 32 位整数软件除法，取绝对值计算后恢复符号，除零走 __div0
// 名称：__divsi3
// 地址：0xc052d6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar5 = param_1 ^ param_2;
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar4 = param_1;
  if ((int)param_1 < 0) {
    uVar4 = -param_1;
  }
  if (uVar4 <= uVar1) {
    if (uVar4 < uVar1) {
      param_1 = 0;
    }
    if (uVar4 == uVar1) {
      param_1 = (int)uVar5 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar4 = uVar4 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar5 < 0) {
      uVar4 = -uVar4;
    }
    return uVar4;
  }
  uVar2 = uVar1 << (LZCOUNT(uVar1) - LZCOUNT(uVar4) & 0xffU);
  uVar3 = 1 << (LZCOUNT(uVar1) - LZCOUNT(uVar4) & 0xffU);
  uVar1 = 0;
  while( true ) {
    if (uVar2 <= uVar4) {
      uVar4 = uVar4 - uVar2;
      uVar1 = uVar1 | uVar3;
    }
    if (uVar2 >> 1 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 1);
      uVar1 = uVar1 | uVar3 >> 1;
    }
    if (uVar2 >> 2 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 2);
      uVar1 = uVar1 | uVar3 >> 2;
    }
    if (uVar2 >> 3 <= uVar4) {
      uVar4 = uVar4 - (uVar2 >> 3);
      uVar1 = uVar1 | uVar3 >> 3;
    }
    bVar6 = uVar4 == 0;
    if (!bVar6) {
      uVar3 = uVar3 >> 4;
      bVar6 = uVar3 == 0;
    }
    if (bVar6) break;
    uVar2 = uVar2 >> 4;
  }
  if ((int)uVar5 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}
