// 功能：将 8 位数值截断转换为十进制字符写入缓冲区，返回写入位置
// 名称：put_dec_trunc8
// 地址：0xc0533cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int put_dec_trunc8(undefined2 *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (99 < param_2) {
    uVar4 = (uint)((ulonglong)param_2 * 0x28f5c29 >> 0x20);
    *param_1 = (&DAT_c06e3fb0)[param_2 + uVar4 * -100];
    if (uVar4 < 100) {
      param_1 = param_1 + 1;
      param_2 = uVar4;
    }
    else {
      sVar1 = (short)((ulonglong)param_2 * 0x28f5c29 >> 0x20) * 0x5c29;
      uVar3 = uVar4 / 100;
      param_2 = uVar3;
      if (99 < uVar3) {
        param_2 = uVar3 * 0x147b;
      }
      if (99 < uVar3) {
        param_2 = param_2 >> 0x13;
      }
      param_1[1] = (&DAT_c06e3fb0)[uVar4 % 100];
      if (uVar3 < 100) {
        param_1 = param_1 + 2;
      }
      else {
        sVar1 = (&DAT_c06e3fb0)[uVar3 + param_2 * -100];
      }
      if (99 < uVar3) {
        param_1[2] = sVar1;
        param_1 = param_1 + 3;
      }
    }
  }
  if (param_2 < 10) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  *param_1 = (&DAT_c06e3fb0)[param_2];
  return iVar2 + (int)param_1;
}
