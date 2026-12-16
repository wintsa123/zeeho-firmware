// 功能：求下一个合法 divider 值：power-of-two 模式取不小于给定值的最小 2 的幂，table 模式遍历取下一个可用表项，普通模式 val+1
// 名称：_next_div
// 地址：0xc054f758
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _next_div(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_3 << 0x1e < 0) {
    return 1 << (0x20U - LZCOUNT(param_2) & 0xff);
  }
  uVar1 = param_2 + 1;
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + 4);
    if (uVar3 == 0) {
      uVar1 = 0x7fffffff;
    }
    else {
      uVar2 = 0x7fffffff;
      while( true ) {
        if (uVar3 == uVar1) break;
        if ((uVar1 <= uVar3) && (uVar3 - uVar1 < uVar2 - uVar1)) {
          uVar2 = uVar3;
        }
        uVar3 = *(uint *)(param_1 + 0xc);
        param_1 = param_1 + 8;
        if (uVar3 == 0) {
          return uVar2;
        }
      }
    }
  }
  return uVar1;
}
