// 功能：ARM EABI 无符号 64 位比较入口，返回与 C 比较一致的结果
// 名称：__aeabi_ulcmp
// 地址：0xc052e184
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __aeabi_ulcmp(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;

  bVar3 = param_4 <= param_2;
  bVar1 = param_2 == param_4;
  if (bVar1) {
    bVar3 = param_3 <= param_1;
  }
  bVar2 = param_1 == param_3;
  if (!bVar3) {
    param_1 = 0xffffffff;
  }
  if (bVar1 && bVar2) {
    param_1 = 0;
  }
  if (bVar3 && (!bVar1 || !bVar2)) {
    param_1 = 1;
  }
  return param_1;
}
