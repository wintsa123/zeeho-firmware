// 功能：不带 mm 参数的向量页门区判断，供无 mm 上下文路径使用
// 名称：in_gate_area_no_mm
// 地址：0xc040e7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool in_gate_area_no_mm(uint param_1)

{
  if (param_1 < 0xffff0000) {
    return false;
  }
  return param_1 < 0xffff1000;
}
