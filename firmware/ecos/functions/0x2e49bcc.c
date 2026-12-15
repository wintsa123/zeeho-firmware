// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x600、0x6000，返回处理结果。
// 名称：FUN_ram_02e49bcc
// 地址：0x2e49bcc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e49bcc(uint param_1,uint param_2)

{
  switch(param_1 >> 8) {
  case 2:
    param_2 = param_2 & 7;
    break;
  case 3:
  case 10:
    return param_2 >> 4 & 1;
  case 4:
    return param_2 >> 8 & 1;
  case 5:
    param_2 = param_2 & 0xe0;
    break;
  case 6:
    param_2 = param_2 & 0x600;
    break;
  case 7:
    param_2 = param_2 & 0x6000;
    break;
  case 8:
    return param_2 >> 0xb & 1;
  case 9:
    return param_2 >> 0xf & 1;
  default:
    return 0;
  case 0xc:
    return param_2 >> 0xc & 1;
  case 0x10:
    return param_2 >> 0x14 & 1;
  case 0x11:
    return param_2 >> 0x12 & 1;
  case 0x12:
    return param_2 >> 0x13 & 1;
  }
  return (uint)(param_2 != 0);
}
