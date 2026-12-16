// 功能：RS485 接收回调（表项 0x805bf04）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001439、0x20001016、0x2000101a。
// 名称：FUN_0801b010
// 地址：0x801b010
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801b010(undefined1 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_20001439 = DAT_20001439 | 2;
    _DAT_20001016 = CONCAT11(*param_1,param_1[1]);
    _DAT_2000101a = CONCAT11(param_1[2],param_1[3]);
    _DAT_20001004 = CONCAT11(param_1[4],param_1[5]);
    DAT_20001024 = param_1[6] + -0x30;
    DAT_2000101f = param_1[7];
    DAT_2000101e = param_1[8];
    _DAT_2000101c = CONCAT11(param_1[9],param_1[10]);
    _DAT_20001020 =
         (uint)(byte)param_1[0xc] << 0x10 | (uint)(byte)param_1[0xb] << 0x18 |
         (uint)(byte)param_1[0xe] | (uint)(byte)param_1[0xd] << 8;
    _DAT_20001028 = *(undefined4 *)(param_1 + 0xf);
    _DAT_2000102c = *(undefined4 *)(param_1 + 0x13);
    _DAT_20001030 = *(undefined4 *)(param_1 + 0x17);
    _DAT_20001034 = *(undefined4 *)(param_1 + 0x1b);
    DAT_20001038 = param_1[0x1f];
    return;
  }
  DAT_20001439 = DAT_20001439 & 0xfd;
  _DAT_20001016 = 0;
  _DAT_2000101a = 0;
  _DAT_20001004 = 0;
  DAT_20001024 = 0;
  DAT_2000101f = 0;
  DAT_2000101e = 0;
  _DAT_2000101c = 0;
  _DAT_20001020 = 0;
  _DAT_20001028 = 0;
  _DAT_2000102c = 0;
  _DAT_20001030 = 0;
  _DAT_20001034 = 0;
  DAT_20001038 = 0;
  return;
}
