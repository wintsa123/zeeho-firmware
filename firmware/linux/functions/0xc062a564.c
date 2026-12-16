// 功能：设置旧式 ethtool flags：校验保留位、把 flags 映射为 wanted_features 并检查设备是否支持，可行则更新并刷新 netdev 特性，否则返回 -EINVAL。
// 名称：__ethtool_set_flags
// 地址：0xc062a564
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ethtool_set_flags(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_2 & 0xe7ff7e7f) != 0) {
    return 0xffffffea;
  }
  if ((param_2 & 0x8000) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x8000;
  }
  uVar3 = 0;
  if ((int)(param_2 << 0x17) < 0) {
    uVar4 = uVar4 | 0x100;
  }
  if ((int)(param_2 << 0x18) < 0) {
    uVar4 = uVar4 | 0x80;
  }
  if ((param_2 & 0x8000000) != 0) {
    uVar3 = 8;
  }
  if ((int)(param_2 << 3) < 0) {
    uVar3 = uVar3 | 0x10;
  }
  uVar5 = (*(uint *)(param_1 + 0x88) ^ uVar4) & 0x8180;
  uVar2 = (*(uint *)(param_1 + 0x8c) ^ uVar3) & 0x18;
  if ((uVar5 & ~*(uint *)(param_1 + 0x90)) == 0 && (uVar2 & ~*(uint *)(param_1 + 0x94)) == 0) {
    *(uint *)(param_1 + 0x98) =
         (uVar4 ^ *(uint *)(param_1 + 0x98)) & uVar5 ^ *(uint *)(param_1 + 0x98);
    *(uint *)(param_1 + 0x9c) =
         (uVar3 ^ *(uint *)(param_1 + 0x9c)) & uVar2 ^ *(uint *)(param_1 + 0x9c);
    __netdev_update_features();
    return 0;
  }
  if ((*(uint *)(param_1 + 0x94) & uVar2) == 0 && (*(uint *)(param_1 + 0x90) & uVar5) == 0) {
    uVar1 = 0xffffffa1;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
