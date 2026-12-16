// 功能：修改网络设备标志：保存旧 flags/priv_flags，调用 __dev_change_flags 应用新标志，成功后用 __dev_notify_flags 通知发生变化的标志位。
// 名称：change_flags
// 地址：0xc063b128
// 组件：Linux
// 反编译器：Ghidra 12.2

int change_flags(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x140);
  uVar1 = *(ushort *)(param_1 + 0x148);
  iVar2 = __dev_change_flags();
  if (-1 < iVar2) {
    __dev_notify_flags(param_1,uVar3,
                       (uint)(*(ushort *)(param_1 + 0x148) ^ uVar1) |
                       uVar3 ^ *(uint *)(param_1 + 0x140),*(uint *)(param_1 + 0x140),param_4);
  }
  return iVar2;
}
