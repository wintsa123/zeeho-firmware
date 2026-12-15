// 功能：提交并等待一个 super_block 的指定数量 inode 写回：由 sb->s_bdi(0x70) 取 bdi/wb；若 bdi 无回写线程返回；在栈上构造 writeback_work(nr_to_write=param_2、sb=param_1、older_than_this=param_3、sync_mode WB_SYNC_NONE) 并校验 sb 的 wb 错误计数(0x44，为 0 时 warn)；满足条件时清除 WB_SYNC_ALL 位并 wb_queue_work(wb+0x30,&work) 提交；随后 wb_wait_for_completion 等待完成。
// 名称：__writeback_inodes_sb_nr
// 地址：0xc04ab7dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __writeback_inodes_sb_nr(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;

  puStack_1c = (undefined1 *)&uStack_40;
  puVar3 = *(undefined **)(param_1 + 0x70);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_40 = 1;
  uStack_2c = 1;
  if (*(int *)(puVar3 + 0x28) == 0 || puVar3 == &DAT_c0818a00) {
    return;
  }
  puVar1 = puVar3;
  uStack_3c = param_2;
  iStack_38 = param_1;
  uStack_28 = param_3;
  puVar2 = &uStack_40;
  if (*(int *)(param_1 + 0x44) == 0) {
    warn_slowpath_null("fs/fs-writeback.c",0x932);
    puVar1 = *(undefined **)(param_1 + 0x70);
    puVar2 = (undefined4 *)puStack_1c;
  }
  puStack_1c = (undefined1 *)puVar2;
  if ((param_4 == 0) || (-1 < *(int *)(puVar1 + 0x34) << 0x1e)) {
    uStack_2c = uStack_2c & 0xffffffdf;
    wb_queue_work(puVar1 + 0x30,&uStack_3c);
  }
  wb_wait_for_completion(puVar3,&uStack_40);
  return;
}
