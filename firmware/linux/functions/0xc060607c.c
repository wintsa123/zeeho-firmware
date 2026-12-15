// 功能：把指定位宽的无符号整数符号扩展为 32 位有符号整数：8/16 位直接强转，其余位宽按符号位填充高位。
// 名称：snto32
// 地址：0xc060607c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint snto32(uint param_1,uint param_2)

{
  if (param_2 == 0x10) {
    return (int)(short)param_1;
  }
  if (param_2 != 0x20) {
    if (param_2 == 8) {
      return (int)(char)param_1;
    }
    if ((1 << (param_2 - 1 & 0xff) & param_1) != 0) {
      param_1 = param_1 | -1 << (param_2 & 0xff);
    }
  }
  return param_1;
}
