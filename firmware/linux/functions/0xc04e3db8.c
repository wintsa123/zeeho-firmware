// 功能：FUSE 的 page_mkwrite 回调：更新文件时间，锁住页并等待旧写回结束，确认页缓存可用后返回已锁状态以便可写映射。
// 名称：fuse_page_mkwrite
// 地址：0xc04e3db8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_page_mkwrite(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  char in_OV;
  byte in_Q;

  puVar5 = *(uint **)(param_2 + 0x14);
  iVar6 = *(int *)(*(int *)(param_1 + 0x50) + 0x10);
  file_update_time();
  uVar3 = puVar5[5];
  iVar1 = uVar3 << 0x1f;
  if (iVar1 < 0) {
    puVar4 = (uint *)(uVar3 - 1);
  }
  else {
    puVar4 = puVar5;
  }
  disableIRQinterrupts();
  uVar2 = *puVar4;
  *puVar4 = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    __lock_page(puVar5,(uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar3 & 2) != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b,uVar2,uVar2 << 0x1f,param_4);
  }
  if (puVar5[1] == *(uint *)(iVar6 + 0x20)) {
    fuse_wait_on_page_writeback(iVar6,puVar5[2]);
    return 0x200;
  }
  unlock_page(puVar5);
  return 0x100;
}
