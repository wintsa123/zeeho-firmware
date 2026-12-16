// 功能：把 32 位字数组转换为位图，小端位序，处理起始偏移与位数
// 名称：bitmap_from_u32array
// 地址：0xc0537474
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bitmap_from_u32array(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_2 + 0x1f >> 5;
  if (uVar5 == 0) {
    uVar5 = param_4 << 5;
    if (param_2 <= param_4 << 5) {
      uVar5 = param_2;
    }
    return uVar5;
  }
  uVar4 = 0;
  uVar2 = 0;
  do {
    uVar3 = 0;
    if (uVar4 < param_4) {
      uVar3 = *(uint *)(param_3 + uVar4 * 4);
      uVar4 = uVar4 + 1;
    }
    if (param_2 >> 5 <= uVar2) {
      uVar1 = *(uint *)(param_1 + uVar2 * 4);
      uVar3 = (uVar3 ^ uVar1) & 0xffffffffU >> (-param_2 & 0x1f) ^ uVar1;
    }
    *(uint *)(param_1 + uVar2 * 4) = uVar3;
    uVar2 = uVar2 + 1;
  } while (uVar2 != uVar5);
  uVar5 = param_4 << 5;
  if (param_2 <= param_4 << 5) {
    uVar5 = param_2;
  }
  return uVar5;
}
