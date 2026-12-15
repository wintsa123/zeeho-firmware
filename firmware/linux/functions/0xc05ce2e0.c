// 功能：仅当 INQUIRY 分配长度不小于 0x24 时调用内部填充逻辑生成标准 INQUIRY 数据。
// 名称：fill_inquiry_response
// 地址：0xc05ce2e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fill_inquiry_response(undefined4 param_1,undefined4 param_2,uint param_3)

{
  if (param_3 < 0x24) {
    return;
  }
  fill_inquiry_response_part_0();
  return;
}
