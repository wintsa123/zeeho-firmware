// 功能：处理单字节编号，零或保留区间使用默认值，其他分支返回编号加 99 的低八位。
// 名称：FUN_080301b4
// 地址：0x80301b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080301b4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (2 < (param_1 - 9U & 0xff))) {
    param_2 = param_1 + 99U & 0xff;
  }
  return param_2;
}
