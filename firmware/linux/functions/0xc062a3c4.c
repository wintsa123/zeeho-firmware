// 功能：从设备的 features 位提取旧式 ethtool 私有 flags（GSO、TSO、SG、CSUM 等），供 ETHTOOL_GFLAGS 使用。
// 名称：__ethtool_get_flags
// 地址：0xc062a3c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __ethtool_get_flags(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x88);
  if ((uVar2 & 0x8000) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000;
  }
  if ((uVar2 & 0x100) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  if ((uVar2 & 0x80) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  if ((*(uint *)(param_1 + 0x8c) & 8) != 0) {
    uVar1 = uVar1 | 0x8000000;
  }
  if ((*(uint *)(param_1 + 0x8c) & 0x10) != 0) {
    uVar1 = uVar1 | 0x10000000;
  }
  return uVar1;
}
