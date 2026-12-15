// 功能：64 位无符号迭代除法：通过重复减法/移位返回商与余数
// 名称：iter_div_u64_rem
// 地址：0xc05363b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int iter_div_u64_rem(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = 0;
  if (param_2 != 0 || param_3 <= param_1) {
    do {
      bVar2 = param_1 < param_3;
      param_1 = param_1 - param_3;
      iVar1 = iVar1 + 1;
      param_2 = param_2 - bVar2;
    } while (param_2 != 0 || param_3 <= param_1);
  }
  *param_4 = param_1;
  param_4[1] = param_2;
  return iVar1;
}
