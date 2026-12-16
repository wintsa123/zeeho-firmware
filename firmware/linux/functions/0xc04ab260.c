// 功能：对单个 inode 执行写回：断言持有 I_SYNC 锁（否则 warn）；调 do_writepages 写回页缓存；若 WB_SYNC_ALL 且要求等待则 filemap_fdatawait；依据 i_state 与 writeback_control 计算需清除/保留的脏标志，仍有待写数据时重新 __mark_inode_dirty(I_DIRTY_SYNC)；若需同步元数据且 inode 非坏，则调用 sb->s_op->write_inode 回调；返回写回过程中的错误码。
// 名称：__writeback_single_inode
// 地址：0xc04ab260
// 组件：Linux
// 反编译器：Ghidra 12.2

int __writeback_single_inode(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;

  uVar6 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x60) << 0x18;
  if (-1 < iVar3) {
    warn_slowpath_null("fs/fs-writeback.c",0x553,iVar3,*(int *)(param_1 + 0x60),param_4);
  }
  iVar3 = do_writepages(uVar6,param_2);
  if (((*(int *)(param_2 + 0x18) == 1) && (-1 < (int)((uint)*(byte *)(param_2 + 0x1c) << 0x1a))) &&
     (iVar2 = filemap_fdatawait(uVar6), iVar3 == 0)) {
    iVar3 = iVar2;
  }
  uVar5 = *(uint *)(param_1 + 0x60);
  uVar4 = uVar5 & 7;
  if ((uVar5 & 0x800) == 0) {
    uVar7 = uVar5 & 3;
    uVar5 = uVar5 & 0xffffefff;
    bVar1 = false;
  }
  else if ((((uVar5 & 3) == 0) && (*(int *)(param_2 + 0x18) != 1)) &&
          (((uVar5 & 0x1000) == 0 && (-1 < *(int *)(param_1 + 0x74) + 0x426030)))) {
    uVar7 = 0;
    bVar1 = false;
  }
  else {
    uVar4 = uVar4 | 0x1800;
    uVar7 = uVar5 & 3 | 0x1800;
    bVar1 = true;
  }
  *(uint *)(param_1 + 0x60) = uVar5 & ~uVar4;
  iVar2 = mapping_tagged(uVar6,0);
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 4;
  }
  if (bVar1) {
    __mark_inode_dirty(param_1,1);
  }
  if (uVar7 == 0) {
    return iVar3;
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x24) + 0xc) == 0) ||
     (iVar2 = is_bad_inode(param_1), iVar2 != 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x24) + 0xc))(param_1,param_2);
  }
  if (iVar3 == 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}
