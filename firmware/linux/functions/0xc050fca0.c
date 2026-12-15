// 功能：T10 DIF CRC 通用计算函数：输入长度非 0 时逐字节遍历计算 CRC 校验值（反编译体中 CRC 移位/查表运算未保留，仅剩指针推进循环）。
// 名称：crc_t10dif_generic
// 地址：0xc050fca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc_t10dif_generic(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_2 = param_2 + -1;
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_3 != param_2);
  return;
}
