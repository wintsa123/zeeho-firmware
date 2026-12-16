// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ea、0x44e。
// 名称：FUN_ram_02d2e7cc
// 地址：0x2d2e7cc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2e7cc(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;

  cVar3 = '\0';
  for (; param_2 < 400; param_2 = param_2 << 1) {
    cVar3 = cVar3 + '\x01';
  }
  if (param_1 == 1000) {
    bVar2 = ((char)param_3 + -0x4d) * ' ' | (cVar3 + -2) * '\b';
  }
  else {
    if (param_1 == 0x3ea) {
      bVar2 = (char)(param_3 + -0x44e) * (-1 < param_3 + -0x44e) * ' ' | 0x80;
    }
    else {
      bVar2 = (char)param_3 * '\x10' | 0x60;
      cVar3 = cVar3 + -2;
    }
    bVar2 = bVar2 | cVar3 << 3;
  }
  uVar1 = 0;
  if (param_4 == 2) {
    uVar1 = 4;
  }
  return uVar1 | (int)(char)bVar2 & 0xfcU;
}
