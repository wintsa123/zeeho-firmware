// 功能：计算 USB 总线传输时间：按设备速度、传输类型与数据长度换算微帧/帧时间。
// 名称：usb_calc_bus_time
// 地址：0xc05bea04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 usb_calc_bus_time(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 == 2) {
    if (param_3 == 0) {
      iVar1 = ((param_4 * 0x38) / 6) * 0x14654 + 0x3f39e;
      return CONCAT44(iVar1 * 0x10624dd3,iVar1 / 1000 + 0x277b);
    }
    iVar1 = 0x1c61;
    if (param_2 != 0) {
      iVar1 = 0x204c;
    }
    return CONCAT44(param_4 * 0x55555568,iVar1 + (((param_4 * 0x38) / 6) * 0x14654 + 0x3f39e) / 1000
                   );
  }
  if (param_1 == 3) {
    if (param_3 == 0) {
      return CONCAT44(0x10624dd3,(((param_4 * 0x38) / 6) * 0x823 + 0xe1491U) / 1000 + 5);
    }
    return CONCAT44(0x10624dd3,(((param_4 * 0x38) / 6) * 0x823 + 0x9c1f9U) / 1000 + 5);
  }
  if (param_1 != 1) {
    return CONCAT44(param_2,0xffffffff);
  }
  if (param_2 == 0) {
    iVar1 = ((param_4 * 0x38) / 6) * 0xa2d78 + 0x1f8cf4;
    return CONCAT44(iVar1 * 0x10624dd3,iVar1 / 1000 + 0x100ed);
  }
  iVar1 = ((param_4 * 0x38) / 6) * 0xa533e + 0x20020d;
  return CONCAT44(iVar1 * 0x10624dd3,iVar1 / 1000 + 0x100be);
}
