// 功能：按 scsi_device_state 枚举值遍历状态表，返回对应的可读状态名字符串，未知状态返回 NULL。
// 名称：scsi_device_state_name
// 地址：0xc059dcfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_device_state_name(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 1;
  iVar2 = 0;
  while( true ) {
    if (iVar1 == param_1) {
      return *(undefined4 *)(&UNK_c06ef05c + iVar2 * 8);
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 9) break;
    iVar1 = (&DAT_c06ef058)[iVar2 * 2];
  }
  return 0;
}
