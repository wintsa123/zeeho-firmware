// 功能：读取显示设备监控命令：调用 _device_info 输出全部设备信息后返回 0。
// 名称：_get_mon_cmd
// 地址：0xc0580ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _get_mon_cmd(void)

{
  _device_info();
  return 0;
}
