// 功能：seqlock 保护的 mount 引用确认：mount_lock 序号已变返回 1 重试，指针为空返回 0；递增引用后复查序号，失败时按 MNT_SYNC_UMOUNT/MNT_RCU_EXPIRED 等标志回退计数并返回 1 或 -1
// 名称：__legitimize_mnt
// 地址：0xc04a6110
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __legitimize_mnt(int param_1,int param_2)

{
  if (param_2 != _DAT_c08448ac) {
    return 1;
  }
  if ((param_1 == 0) ||
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, param_2 == _DAT_c08448ac)) {
    return 0;
  }
  if (*(int *)(param_1 + 8) << 6 < 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    return 1;
  }
  if (*(int *)(param_1 + 8) << 7 < 0) {
    _DAT_c08448ac = _DAT_c08448ac + 1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    _DAT_c08448ac = _DAT_c08448ac + 1;
    return 1;
  }
  _DAT_c08448ac = _DAT_c08448ac + 2;
  return 0xffffffff;
}
