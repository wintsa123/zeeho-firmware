// 功能：计算长文件名的 dcache 哈希：按 4 字节一组处理输入（末尾不足补齐），组合异或与乘法 0x61c88647，并混入长度种子产生 32 位哈希。
// 名称：full_name_hash
// 地址：0xc04985cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int full_name_hash(uint param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_3 == 0) {
    return param_1 * 0x61c88647;
  }
  uVar2 = *param_2;
  if (param_3 < 4) {
    uVar3 = 0;
  }
  else {
    iVar4 = param_3 + 4;
    uVar3 = 0;
    do {
      uVar2 = uVar2 ^ uVar3;
      iVar1 = iVar4 - param_3;
      param_1 = param_1 ^ uVar2;
      param_3 = param_3 - 4;
      uVar3 = param_1 + (uVar2 >> 0x19 | uVar2 << 7);
      param_1 = (param_1 >> 0xc | param_1 << 0x14) * 9;
      if (param_3 == 0) {
        param_1 = param_1 ^ uVar3 * 0x61c88647;
        goto LAB_c049860a;
      }
      uVar2 = *(uint *)((int)param_2 + iVar1);
    } while (3 < param_3);
  }
  param_1 = param_1 ^ (uVar2 & ~(-1 << ((param_3 & 0x1f) << 3)) ^ uVar3) * 0x61c88647;
LAB_c049860a:
  return param_1 * 0x61c88647;
}
