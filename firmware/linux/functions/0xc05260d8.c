// 功能：根据 dev_t 格式化块设备名：能查到 gendisk 时使用 disk_name，否则输出 "unknown-block(%u,%u)"。
// 名称：__bdevname
// 地址：0xc05260d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __bdevname(uint param_1,undefined4 param_2)

{
  scnprintf(param_2,0x20,"unknown-block(%u,%u)",param_1 >> 0x14,param_1 & 0xfffff);
  return param_2;
}
