// 功能：返回 v7 控制寄存器掩码并把参数写入输出：供 CPU 启动代码配置 CR 位
// 名称：v7_crval
// 地址：0xc0414f00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 v7_crval(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = param_2;
  return CONCAT44(0x20,param_1 >> 3);
}
