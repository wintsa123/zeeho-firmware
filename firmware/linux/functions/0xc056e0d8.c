// 功能：图形驱动系统接口按信号编号查找记录并查询关联硬件。
// 名称：gckOS_SignalQueryHardware
// 地址：0xc056e0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_SignalQueryHardware(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;

  if (param_3 == (undefined4 *)0x0 || param_2 == 0) {
    return 0xffffffff;
  }
  puVar2 = *(uint **)(param_1 + 0x20);
  if ((puVar2 == (uint *)0x0) || ((param_2 & 0xffffff00) != *puVar2)) {
    uVar1 = idr_find_slowpath(param_1 + 0x20);
  }
  else {
    uVar1 = puVar2[(param_2 & 0xff) + 2];
  }
  if (uVar1 == 0) {
    return 0xffffffed;
  }
  *param_3 = *(undefined4 *)(uVar1 + 0x18);
  return 0;
}
