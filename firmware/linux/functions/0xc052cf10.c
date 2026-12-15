// 功能：在小端位图中查找第一个为 0 的位，全部为 1 时返回 size。
// 名称：_find_first_zero_bit_le
// 地址：0xc052cf10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _find_first_zero_bit_le(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0) {
    uVar1 = 0;
    do {
      uVar2 = *(byte *)(param_1 + (uVar1 >> 3)) ^ 0xff;
      if (uVar2 != 0) {
        uVar1 = uVar1 + (0x1f - LZCOUNT(uVar2 & -uVar2));
        if (param_2 < uVar1) {
          uVar1 = param_2;
        }
        return uVar1;
      }
      uVar1 = uVar1 + 8;
    } while (uVar1 < param_2);
  }
  return param_2;
}
