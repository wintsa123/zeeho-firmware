// 功能：无符号 32 位整数软件取模，返回余数；除数为零时转入 __div0
// 名称：__umodsi3
// 地址：0xc052d630
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __umodsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;

  bVar6 = param_2 != 0;
  uVar1 = param_2 - 1;
  bVar4 = uVar1 == 0;
  if (!bVar6) {
    __div0();
    return 0;
  }
  if (!bVar4) {
    bVar6 = param_2 <= param_1;
  }
  bVar5 = param_1 == param_2;
  bVar3 = bVar4 || bVar5;
  if (bVar4 || bVar5) {
    param_1 = 0;
  }
  if (bVar6 && (!bVar4 && !bVar5)) {
    bVar3 = (param_2 & uVar1) == 0;
  }
  if (bVar3) {
    param_1 = param_1 & uVar1;
  }
  if (bVar6 && !bVar3) {
    uVar1 = LZCOUNT(param_2) - LZCOUNT(param_1);
    param_2 = param_2 << (uVar1 & 0xff);
    uVar2 = uVar1 - 3;
    if (2 < (int)uVar1) {
      do {
        if (param_2 <= param_1) {
          param_1 = param_1 - param_2;
        }
        if (param_2 >> 1 <= param_1) {
          param_1 = param_1 - (param_2 >> 1);
        }
        if (param_2 >> 2 <= param_1) {
          param_1 = param_1 - (param_2 >> 2);
        }
        if (param_2 >> 3 <= param_1) {
          param_1 = param_1 - (param_2 >> 3);
        }
        bVar6 = SBORROW4(param_1,1);
        param_2 = param_2 >> 4;
        uVar1 = param_1 - 1;
        if (0 < (int)param_1) {
          bVar6 = SBORROW4(uVar2,4);
          uVar2 = uVar2 - 4;
          uVar1 = uVar2;
        }
      } while ((int)uVar1 < 0 == bVar6);
      if ((uVar2 & 3) == 0 || param_1 == 0) {
        return param_1;
      }
    }
    if (-3 < (int)uVar2) {
      if (uVar2 != 0xfffffffe) {
        if (param_2 <= param_1) {
          param_1 = param_1 - param_2;
        }
        param_2 = param_2 >> 1;
      }
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
      }
      param_2 = param_2 >> 1;
    }
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
    }
    return param_1;
  }
  return param_1;
}
